#pragma once

#include <cstdint>
#include <stdbool.h>

// Функция для установки нескольких битов в регистре
void set_bits_register_mcu(uint32_t *address_register, uint32_t new_value_bits, uint32_t bit_position, uint32_t n_bits );
// Функция для установки одного бита в регистре
void set_bit_register_mcu(uint32_t *address_register, uint32_t bit_position, bool bit_value);
// Функция для чтения одного бита из регистра
bool read_bit_register_mcu(uint32_t *address_register, uint32_t bit_position);
