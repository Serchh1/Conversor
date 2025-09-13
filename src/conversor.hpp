#include <Arduino.h>
#pragma once

class Conversor
{
public:
    Conversor();

    // Conversiones
    String decimalBinario(int decimal);
    String decimalHexadecimal(int decimal);
    int hexadecimalDecimal(String hex);
    String hexadecimalBinario(String hex);
    int binarioDecimal(String binario);
    String binarioHexadecimal(String binario);

private:
    int charHexToDecimal(char c);
};
