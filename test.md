# Testing and Results 💡

## 1. Testing Objective

To test the LDR sensor interfacing with Arduino UNO and verify whether the LED responds correctly to changes in ambient light.

## 2. Test Setup

- Arduino UNO
- LDR (Light Dependent Resistor)
- 10kΩ resistor
- LED connected to digital pin 13
- 220Ω resistor for LED protection
- Serial Monitor for observing sensor readings

## 3. Testing Procedure

1. Connect the LDR voltage divider circuit to Arduino UNO.
2. Upload the Arduino program to the UNO.
3. Open the Serial Monitor with a baud rate of 9600.
4. Expose the LDR to bright light and observe the ADC reading.
5. Place the LDR under normal room lighting and observe the reading.
6. Cover the LDR to simulate darkness.
7. Check whether the LED switches ON or OFF according to the programmed threshold.

## 4. Threshold Configuration

The program uses a threshold value of **564**.

```cpp
if (SensorValue < 564)
{
    digitalWrite(13, HIGH);
}
else
{
    digitalWrite(13, LOW);
}
```

- ADC reading below 564: LED ON.
- ADC reading equal to or above 564: LED OFF.

## 5. Test Results

| Condition       | ADC Reading | Expected LED State |
| --------------- | ----------: | ------------------ |
| Bright light    |         974 | OFF                |
| Normal lighting |         654 | OFF                |
| Darkness        |         154 | ON                 |

## 6. Observations

- The LDR resistance decreases when light intensity increases.
- The LDR resistance increases when light intensity decreases.
- The voltage divider converts resistance variations into voltage variations.
- Arduino reads the analog voltage through analog pin A0.
- The ADC converts the analog voltage into digital values ranging from 0 to 1023.
- The LED is controlled according to the programmed threshold value.
- The LED turns OFF in bright and normal lighting conditions and turns ON in darkness.

## 7. Conclusion

The Automatic Night Lamp successfully demonstrates the interfacing of an LDR sensor with Arduino UNO.

The system detects changes in ambient light using a voltage divider circuit. The Arduino reads the sensor voltage through its ADC and controls the LED based on a predefined threshold value.

This project demonstrates the basic concepts of sensor interfacing, voltage division, analog-to-digital conversion and output control using Arduino UNO.
