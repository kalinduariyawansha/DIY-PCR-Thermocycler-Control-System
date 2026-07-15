#include <LiquidCrystal.h>



// =================================================
// ================= LCD CONNECTION =================
// =================================================

LiquidCrystal lcd(12,11,5,4,3,2);



// =================================================
// ================= OUTPUT PINS ====================
// =================================================

int heaterRelay = 8;
int fanRelay = 9;

int heaterLED = 10;
int fanLED = 7;



// =================================================
// ================= PCR SETTINGS ===================
// =================================================

int cycle = 1;

int stageDelay = 5000;



// =================================================
// ===================== SETUP ======================
// =================================================

void setup()
{

  Serial.begin(9600);

  
  // LCD START
  lcd.begin(16,2);


  // Relay Pins
  pinMode(heaterRelay, OUTPUT);
  pinMode(fanRelay, OUTPUT);


  // LED Pins
  pinMode(heaterLED, OUTPUT);
  pinMode(fanLED, OUTPUT);


  // Initially OFF
  digitalWrite(heaterRelay, LOW);
  digitalWrite(fanRelay, LOW);

  digitalWrite(heaterLED, LOW);
  digitalWrite(fanLED, LOW);


  // Welcome Screen
  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("PCR PROJECT");

  lcd.setCursor(0,1);
  lcd.print("STARTING...");

  delay(3000);

  lcd.clear();
}



// =================================================
// ====================== LOOP ======================
// =================================================

void loop()
{


  // =================================================
  // =============== DENATURATION ====================
  // =================================================

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("DENATURATION");

  lcd.setCursor(0,1);
  lcd.print("TEMP:95C");


  // Heater ON
  digitalWrite(heaterRelay, HIGH);
  digitalWrite(heaterLED, HIGH);


  // Fan OFF
  digitalWrite(fanRelay, LOW);
  digitalWrite(fanLED, LOW);


  Serial.println("DENATURATION");

  delay(stageDelay);




  // =================================================
  // ================= ANNEALING =====================
  // =================================================

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("ANNEALING");

  lcd.setCursor(0,1);
  lcd.print("TEMP:55C");


  // Heater OFF
  digitalWrite(heaterRelay, LOW);
  digitalWrite(heaterLED, LOW);


  // Fan ON
  digitalWrite(fanRelay, HIGH);
  digitalWrite(fanLED, HIGH);


  Serial.println("ANNEALING");

  delay(stageDelay);




  // =================================================
  // ================= EXTENSION =====================
  // =================================================

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("EXTENSION");

  lcd.setCursor(0,1);
  lcd.print("TEMP:72C");


  // Both OFF
  digitalWrite(heaterRelay, LOW);
  digitalWrite(fanRelay, LOW);

  digitalWrite(heaterLED, LOW);
  digitalWrite(fanLED, LOW);


  Serial.println("EXTENSION");

  delay(stageDelay);




  // =================================================
  // ================= PCR COMPLETE ==================
  // =================================================

  lcd.clear();

  lcd.setCursor(0,0);
  lcd.print("PCR COMPLETE");

  lcd.setCursor(0,1);
  lcd.print("CYCLE:");
  lcd.print(cycle);


  Serial.println("PCR COMPLETE");

  delay(3000);


  // Increase Cycle Count
  cycle++;

}
