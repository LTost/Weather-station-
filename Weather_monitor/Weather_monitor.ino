#include <TFT_eSPI.h>
TFT_eSPI tft = TFT_eSPI();

void setup() {
	Serial.begin(115200);
	Serial.println("Starting...");
	tft.init();
	Serial.println("TFT init done");
	tft.setRotation(1);
	tft.fillScreen(TFT_RED);
	Serial.println("Fill done");
}

void loop() {}