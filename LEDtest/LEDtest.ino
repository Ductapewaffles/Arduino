

const int analogPin = 0; //This is where we will be reading the analog outputs of the equalizer
int strobePin = 2;

void setup() {
  Serial.begin(9600);
  Serial.println("MAX9814 Microphone Test");
}

void loop() {
  int audioValue = analogRead(microphonePin);
  Serial.print("Audio Amplitude: ");
  Serial.println(audioValue);
  delay(50);
}
