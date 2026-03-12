#include "w_registers.h"

// Функция для установки нескольких битов в регистре
void set_bits_register_mcu(uint32_t *address_register, uint32_t new_value_bits, uint32_t bit_position, uint32_t n_bits) {
    uint32_t register_value = *address_register; // Чтение текущего значения регистра
    uint32_t mask = ((1U << n_bits) - 1) << bit_position; // Создание маски для очистки нужных битов
    uint32_t new_value_register = (register_value & ~mask) | ((new_value_bits << bit_position) & mask); // Очистка нужных битов и установка новых значений
    *address_register = new_value_register; // Запись нового значения обратно в регистр
}

// Функция для установки одного бита в регистре
void set_bit_register_mcu(uint32_t *address_register, uint32_t bit_position, bool bit_value) {
    uint32_t register_value = *address_register; // Чтение текущего значения регистра
    if (bit_value) { // Если бит должен быть установлен в 1
        register_value |= (1U << bit_position); // Установка бита в 1
    } else { // Если бит должен быть установлен в 0
        register_value &= ~(1U << bit_position); // Установка бита в 0
    }
    *address_register = register_value;
}


// Функция для чтения одного бита из регистра
bool read_bit_register_mcu(uint32_t *address_register, uint32_t bit_position) {
    uint32_t register_value = *address_register; // Чтение текущего значения регистра
    return (register_value & (1U << bit_position)) != 0; // Возвращает true, если бит установлен в 1, иначе false
}