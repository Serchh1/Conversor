#include <Arduino.h>
#include "Conversor.hpp"

Conversor conv;

void setup()
{
    Serial.begin(115200);
    // ===== DECIMAL A BINARIO =====
    int numDecimal = 25;
    String binario = conv.decimalBinario(numDecimal);
    Serial.print("Decimal "); Serial.print(numDecimal);
    Serial.print(" en binario es: "); Serial.println(binario);

    // ===== DECIMAL A HEXADECIMAL =====
    String hex = conv.decimalHexadecimal(numDecimal);
    Serial.print("Decimal "); Serial.print(numDecimal);
    Serial.print(" en hexadecimal es: "); Serial.println(hex);

    // ===== HEXADECIMAL A DECIMAL =====
    String hexInput = "1A";
    int decDeHex = conv.hexadecimalDecimal(hexInput);
    Serial.print("Hexadecimal "); Serial.print(hexInput);
    Serial.print(" en decimal es: "); Serial.println(decDeHex);

    // ===== HEXADECIMAL A BINARIO =====
    String binDeHex = conv.hexadecimalBinario(hexInput);
    Serial.print("Hexadecimal "); Serial.print(hexInput);
    Serial.print(" en binario es: "); Serial.println(binDeHex);

    // ===== BINARIO A DECIMAL =====
    String binInput = "11010";
    int decDeBin = conv.binarioDecimal(binInput);
    Serial.print("Binario "); Serial.print(binInput);
    Serial.print(" en decimal es: "); Serial.println(decDeBin);

    // ===== BINARIO A HEXADECIMAL =====
    String hexDeBin = conv.binarioHexadecimal(binInput);
    Serial.print("Binario "); Serial.print(binInput);
    Serial.print(" en hexadecimal es: "); Serial.println(hexDeBin);
}

void loop()
{

}