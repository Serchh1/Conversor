#include <Arduino.h>
#include <conversor.hpp>

#include "Conversor.hpp"

Conversor::Conversor()
{
}

String Conversor::decimalBinario(int decimal)
{
    String binario = "";
    if (decimal == 0) return "0";

    while (decimal > 0)
    {
        binario = String(decimal % 2) + binario;
        decimal /= 2;
    }
    return binario;
}

int Conversor::binarioDecimal(String binario)
{
    int decimal = 0;
    int potencia = 1;

    for (int i = binario.length() - 1; i >= 0; i--)
    {
        if (binario[i] == '1')
        {
            decimal += potencia;
        }
        potencia *= 2;
    }
    return decimal;
}

String Conversor::decimalHexadecimal(int decimal)
{
    String hex = "";
    char caracteres[] = "0123456789ABCDEF";

    if (decimal == 0) return "0";

    while (decimal > 0)
    {
        int residuo = decimal % 16;
        hex = String(caracteres[residuo]) + hex;
        decimal /= 16;
    }
    return hex;
}

int Conversor::hexadecimalDecimal(String hex)
{
    int decimal = 0;
    int potencia = 1;

    for (int i = hex.length() - 1; i >= 0; i--)
    {
        decimal += charHexToDecimal(hex[i]) * potencia;
        potencia *= 16;
    }
    return decimal;
}

String Conversor::hexadecimalBinario(String hex)
{
    int decimal = hexadecimalDecimal(hex);
    return decimalBinario(decimal);
}

String Conversor::binarioHexadecimal(String binario)
{
    int decimal = binarioDecimal(binario);
    return decimalHexadecimal(decimal);
}

int Conversor::charHexToDecimal(char c)
{
    if (c >= '0' && c <= '9')
        return c - '0';
    else if (c >= 'A' && c <= 'F')
        return c - 'A' + 10;
    else if (c >= 'a' && c <= 'f')
        return c - 'a' + 10;
    else
        return 0; // por seguridad
}
