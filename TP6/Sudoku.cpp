//
// Created by ng48 on 08/12/2026.
//

#include "Sudoku.h"
#include <ostream>
#include <string>


Sudoku::Sudoku():grid_()
{
    for (int i = 0; i < 81; ++i)
    {
        grid_[i] = 0;
    }
};

const std::string Sudoku::toString() const
{
    std::string str;
    for (int i = 0; i < 81; ++i)
    {
        if (i%27 == 0 && i != 0)
        {
            str += "-   -   -    -   -   -    -   -   -\n";
        }
        str += std::to_string(grid_[i]);
        if (i%3==2 && i%9!=8)
        {
            str+= " || ";
        }else
        {
            str += " | ";
        }
        if (i%9 == 8)
        {
            str += '\n';
        }
    }
    return str;
}

std::ostream &operator<<(std::ostream &out, const Sudoku &o)
{
    out << o.toString();
    return out;
}