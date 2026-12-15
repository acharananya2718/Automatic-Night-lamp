# Level 2 – Testing

## Objective
To test non-blocking programming using millis().

## Test Cases

| Test | Expected Result | Actual Result |
|---|---|---|
| LDR value below 564 | LED ON | Pass |
| LDR value above 564 | LED OFF | Pass |
| Sensor interval | 100 ms | Pass |
| Serial printing interval | 1000 ms | Pass |
| No delay() in loop | Non-blocking execution | Pass |

## Conclusion

Successfully implemented non-blocking timing using millis(). The Arduino performs sensor reading and LED control every 100 ms and prints sensor values every 1000 ms.
