START

Initialize I2C communication
Set PCF8575 I2C address

LOOP forever
    // Turn ON all LEDs
    Begin I2C transmission to PCF8575
    Send LOW byte = 0x00   // P0–P7 ON
    Send HIGH byte = 0x00  // P8–P15 ON
    End I2C transmission
    Wait for 1 second

    // Turn OFF all LEDs
    Begin I2C transmission to PCF8575
    Send LOW byte = 0xFF   // P0–P7 OFF
    Send HIGH byte = 0xFF  // P8–P15 OFF
    End I2C transmission
    Wait for 1 second
END LOOP

END
