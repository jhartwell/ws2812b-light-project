#include <FastLED.h>
#define NUM_LEDS 139
#define LIGHT_OFF CRGB(0,0,0)
#define BRIGHTNESS 50
#define OUTPUT_PIN 6
// For some reason the Inland WS2812B light strip shows the CRGB colors differently, so making
// a macro to define standard colors
#define RED CRGB::Green
#define BLUE CRGB::Blue
#define GREEN CRGB::Red
// Macro functions to use when accessing the index of the light strip. The light strip is currently
// configured so that the first row has 28 lights and the far left light is number 28. These macros
// allow us to enter the position that we want for each row consistently and it figures out the positioning
// for us
#define FIRST_ROW(x) (28 - x)
#define SECOND_ROW(x) (27 + x)
#define THIRD_ROW(x) (27 + 28 + (28 - x))
#define FOURTH_ROW(x) (27 + 28 + 27 + x)
#define FIFTH_ROW(x) (27 + 28 + 28 + 28 + (28 - x))

CRGB leds[NUM_LEDS];
void setup() {
  FastLED.addLeds<WS2812, OUTPUT_PIN>(leds, NUM_LEDS);
  Serial.begin(9600);
}

void h(CRGB* strip, int start, CRGB color) {
  strip[FIRST_ROW(start)] = color;
  strip[SECOND_ROW(start)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FIFTH_ROW(start)] = color;

  // dash
  strip[THIRD_ROW(start - 1)] = color;

  strip[FIRST_ROW(start) - 2] = color;
  strip[SECOND_ROW(start) + 2] = color;
  strip[THIRD_ROW(start) - 2] = color;
  strip[FOURTH_ROW(start) + 2] = color;
  strip[FIFTH_ROW(start) - 2] = color;
}

void i(CRGB* strip, int start, CRGB color) {
  strip[FIRST_ROW(start)] = color;
  strip[FIRST_ROW(start) - 1] = color;
  strip[FIRST_ROW(start) - 2] = color;
  strip[SECOND_ROW(start) + 1] = color;
  strip[THIRD_ROW(start) - 1] = color;
  strip[FOURTH_ROW(start) + 1] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start - 1)] = color;
  strip[FIFTH_ROW(start - 2)] = color;
}

void c(CRGB* strip, int start, CRGB color) {
  strip[FIRST_ROW(start)] = color;
  strip[FIRST_ROW(start) - 1] = color;
  strip[FIRST_ROW(start) - 2] = color;
  strip[SECOND_ROW(start)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start) - 1] = color;
  strip[FIFTH_ROW(start) - 2] = color;
}

void l(CRGB* strip, int start, CRGB color) {
  // first column
  strip[FIRST_ROW(start)] = color;
  strip[SECOND_ROW(start)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start - 1)] = color;
  strip[FIFTH_ROW(start - 2)] = color;
}

void u(CRGB* strip, int start, CRGB color) {
  // first column
  strip[FIRST_ROW(start)] = color;
  strip[SECOND_ROW(start)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FIFTH_ROW(start)] = color;
  // Bottom
  strip[FIFTH_ROW(start - 1)] = color;
  // third column
  strip[FIRST_ROW(start - 2)] = color;
  strip[SECOND_ROW(start + 2)] = color;
  strip[THIRD_ROW(start - 2)] = color;
  strip[FOURTH_ROW(start + 2)] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start - 2)] = color;
}

void a(CRGB* strip, int start, CRGB color) {
  // first row
  strip[FIRST_ROW(start - 1)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[THIRD_ROW(start - 1)] = color;
  strip[THIRD_ROW(start - 2)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FOURTH_ROW(start + 2)] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start - 2)] = color;
}

void e(CRGB* strip, int start, CRGB color) {  
  strip[FIRST_ROW(start)] = color;
  strip[FIRST_ROW(start - 1)] = color;
  strip[FIRST_ROW(start - 2)] = color;
  strip[SECOND_ROW(start)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[THIRD_ROW(start - 1)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start - 1)] = color;
  strip[FIFTH_ROW(start - 2)] = color;
}

void n(CRGB* strip, int start, CRGB color) {
  // Column 1
  strip[FIRST_ROW(start)] = color;
  strip[SECOND_ROW(start)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FIFTH_ROW(start)] = color;
  // Column 2
  strip[SECOND_ROW(start + 1)] = color;
  // column 3
  strip[THIRD_ROW(start - 2)] = color;
  // column 4
  strip[FOURTH_ROW(start + 3)] = color;
  // column 5
  strip[FIRST_ROW(start - 4)] = color;
  strip[SECOND_ROW(start + 4)] = color;
  strip[THIRD_ROW(start - 4)] = color;
  strip[FOURTH_ROW(start + 4)] = color;
  strip[FIFTH_ROW(start - 4)] = color;
}

void hi(CRGB* strip, int start, CRGB color) {
  h(strip, start, color);
  i(strip, start + 4, color);
}

void d(CRGB* strip, int start, CRGB color) {
  strip[FIRST_ROW(start)] = color;
  strip[FIRST_ROW(start - 1)] = color;
  strip[SECOND_ROW(start)] = color;
  strip[SECOND_ROW(start + 2)] = color;
  strip[THIRD_ROW(start)] = color;
  strip[THIRD_ROW(start - 2)] = color;
  strip[FOURTH_ROW(start)] = color;
  strip[FOURTH_ROW(start + 2)] = color;
  strip[FIFTH_ROW(start)] = color;
  strip[FIFTH_ROW(start - 1)] = color;

}

void loop() {

  
  FastLED.setBrightness(20);
  

  hi(leds, 2, RED);
  d(leds, 11, RED);
  a(leds, 11 + 4, RED);
  n(leds, 11 + 8, RED);
  FastLED.show();
  
  
}
