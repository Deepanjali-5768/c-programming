#include <avr/io.h>
#include <util/delay.h>

void ADC_init() {
    // Reference voltage AVcc (5V), right-aligned result
    ADMUX = (1 << REFS0);
    // ADC Enable, Prescaler 128 (16MHz/128 = 125kHz)
    ADCSRA = (1 << ADEN) | (1 << ADPS2) | (1 << ADPS1) | (1 << ADPS0);
}

uint16_t ADC_read(uint8_t ch) {
    // Select channel (0-7), keep ADMUX settings
    ch &= 0b00000111;
    ADMUX = (ADMUX & 0xF8) | ch;

    // Start conversion
    ADCSRA |= (1 << ADSC);

    // Wait for conversion to finish (ADSC becomes 0)
    while (ADCSRA & (1 << ADSC));

    return (ADC); // Return 10-bit result
}

int main(void) {
    ADC_init();
    uint16_t sensorValue;

    while (1) {
        sensorValue = ADC_read(0); // Read channel 0
        _delay_ms(100);
    }
}
