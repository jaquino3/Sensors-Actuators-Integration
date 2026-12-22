int redPin = 11;   // initialize pin 11
int greenPin = 2; // initialize pin 2
int inpin = 7;    // initialize pin 7

int val;          // define val
int swPress = 0;  // count press of switch

void setup()
{
    pinMode(redPin, OUTPUT);
    pinMode(greenPin, OUTPUT);
    pinMode(inpin, INPUT);
}

void loop()
{
    val = digitalRead(inpin);

    if (val == LOW)
    {
        // wait for button to be released
        while (digitalRead(inpin) == LOW)
        {
            delay(10);
        }

        // Toggle LEDs for seconds = # of swPress
        for (int i = 0; i < (swPress + 1); i++)
        {
            digitalWrite(redPin, HIGH);
            digitalWrite(greenPin, LOW);
            delay(500);  // 500ms = 0.5s

            digitalWrite(redPin, LOW);
            digitalWrite(greenPin, HIGH);
            delay(500);  // 500ms = 0.5s
        }

        // Turn LEDs off
        digitalWrite(redPin, LOW);
        digitalWrite(greenPin, LOW);

        // Update to the next count
        swPress++;

        // Reset after 5th press
        if (swPress > 4)
        {
            swPress = 0;
        }
    }
}
