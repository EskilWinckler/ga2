#include <stdio.h>
int Temp_Bin = 0;

void decimalToBinary(int decimal) {
  for (int i = 5; i >= 0; i--) {
    int bit = (decimal >> i) & 1;
    Serial.print(bit);
  }
void setup() {
  // Initialize the Serial connection at 9600 baud
  Serial.begin(9600);

  // Seed the random number generator using noise from an analog pin
  randomSeed(analogRead(0));

  Serial.println("Random Number Generator Started");
}

void loop() {
  // Generate a random number between 1 and 100
  int randomNumber = random(15, 30);  // This generates numbers from 1 to 100

  decimalToBinary(randomNumber;)
  for (i = 0; i < 3; i++) {
    printf("%c\n", Temp_Bin[i]);  // Print the character at index 4
  }

  // Wait for 1 second before generating the next number
  delay(1000);


  

}





