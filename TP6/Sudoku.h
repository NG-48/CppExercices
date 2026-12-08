//
// Created by ng48 on 08/12/2026.
//

#ifndef CPPEXERCICES_SUDOKU_H
#define CPPEXERCICES_SUDOKU_H

#include <array>
#include <string>


class Sudoku
{
    public:
    Sudoku();
    const std::string toString() const;


private:
    std::array<int, 81> grid_;
};

std::ostream &operator<<(std::ostream &out, const Sudoku &o);

#endif //CPPEXERCICES_SUDOKU_H
