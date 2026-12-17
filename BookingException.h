#pragma once
#include <exception>

class BookingException : public std::exception
{
    public:
        const char* what() const noexcept override
        {
            return "Rental days must be greater than zero.";
        }
};