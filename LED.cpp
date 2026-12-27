
#define BLYNK_TEMPLATE_ID "Template_ID"
#define BLYNK_TEMPLATE_NAME "Project"
#define BLYNK_AUTH_TOKEN "Auth_token"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

int led = 2;

BLYNK_WRITE(V0) {
  digitalWrite(led, param.asInt());
}

void setup() {
  Serial.begin(115200);
  pinMode(led, OUTPUT);

  Blynk.begin(BLYNK_AUTH_TOKEN, "Wokwi-GUEST", "");
}

void loop() {
  Blynk.run();
}
