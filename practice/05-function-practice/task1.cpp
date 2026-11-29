#include <iostream>
#include <string>

bool hasPlace(int registered, int limit); //объявления функций 
int registerOne(int registered);

int main()
{
    const int limit{ 3 };
    int registered{};
    for (int request{}; request < 5; ++request)
    {
        if (!hasPlace(registered, limit))
        {
            std::cout << "No places\n";
            continue;
        }
        registered = registerOne(registered);
        std::cout << "Accepted: " << registered << "\n";
    }
    std::cout << "Total: " << registered << "\n";
    return 0;
}

// мы можем описывать функции после мейна, потому что они до этго были объявлены выше него.

bool hasPlace(int registered, int limit) //определения функций 
{
    return registered < limit;
}

int registerOne(int registered)//параметры в кргулых скобочках, тип результата пишеться перед именем (тут он int)
{
    return registered + 1;
}

//Ну это функция для регестрирвоания мест или просто количества чего то.

// registered до проверки   результат hasPlace  registered после обработки  сообщение
//          0                       1                       1               Accepted
//          1                       1                       2               Accepted
//          2                       1                       3               Accepted
//          3                       0                       3               No places
//          3                       0                       3               No places

//Если мы поменяем limit c 3 на 4, то у нас будет на одно No places меньше.
// Потому registred < 4 при registred = 3 будет верным и следовательно условие выполниться на 1 раз больше.

// При вызове registerOne без записи в переменную не будет ошибки, но при этом значение не будет сохраненно никуда и мы не сможем его никак использовать. 

//Выводе нам показывает какие места были зарегестрированы а на какие не хватило места. Также нам после показывабт скольок вего было зарегестрировано мест 
// return возвращает какое-то итоговое значение из функции, где она после куда то записывается. 
d