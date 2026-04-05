#define BLYNK_TEMPLATE_ID "TMPL2QEnuxnkl"
#define BLYNK_TEMPLATE_NAME "ESP32 control"
#define BLYNK_AUTH_TOKEN "1sWMXxLX5F6Oieh-R3kAKKUL2Ffnu1df"

#include <WiFi.h>
#include <BlynkSimpleEsp32.h>

char auth[] = BLYNK_AUTH_TOKEN;
char ssid[] = "Wokwi-GUEST";
char pass[] = "";

// Pinos ajustados para a sua montagem
#define LED_VERMELHO 27 
#define LED_VERDE 14

int statusBlynkR = 0;
int statusBlynkG = 0;

void setup() {
  pinMode(LED_VERMELHO, OUTPUT);
  pinMode(LED_VERDE, OUTPUT);
  Blynk.begin(auth, ssid, pass, "blynk.cloud", 80);
}

BLYNK_WRITE(V0) { statusBlynkR = param.asInt(); }
BLYNK_WRITE(V1) { statusBlynkG = param.asInt(); }

void loop() {
  Blynk.run();
  
  // Liga o LED se o botão do Blynk estiver ON
  digitalWrite(LED_VERMELHO, statusBlynkR);
  digitalWrite(LED_VERDE, statusBlynkG);
}