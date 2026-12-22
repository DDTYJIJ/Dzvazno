#include <iostream>
#include <Windows.h>
#include <cmath>

int main()
{
	SetConsoleCP(CP_UTF8);
	SetConsoleOutputCP(CP_UTF8);
	srand(time(NULL));

	int Role[10] = {};
	int Forest[10] = {};
	int Rage[10] = {};

	int MaxLevel[10] = {};
	int DragonSlayer[10] = {};

	int Frozen[10] = {};
	int Fire[10] = {};
	int Dead[10] = {};

	int n = 0;

	for (int TestNumber = 1; TestNumber <= 6; TestNumber++)
	{
		for (int k = 0; k < 10; k++)
		{
			Role[k] = 0; Forest[k] = 0; Rage[k] = 0; MaxLevel[k] = 0;
			DragonSlayer[k] = 0; Frozen[k] = 0; Fire[k] = 0; Dead[k] = 0;
		}

		if (TestNumber == 1)
		{
			n = 0;
		}
		else if (TestNumber == 2)
		{
			n = 3;
			Role[0] = 2; Forest[0] = 1; Rage[0] = 1;
			Role[1] = 1; MaxLevel[1] = 1; DragonSlayer[1] = 1;
			Role[2] = 3; Dead[2] = 0;
		}
		else if (TestNumber == 3)
		{
			n = 3;
			Role[0] = 2; Forest[0] = 1; Rage[0] = 0;
			Role[1] = 1; MaxLevel[1] = 1; DragonSlayer[1] = 1;
			Role[2] = 3; Dead[2] = 0;
		}
		else if (TestNumber == 4)
		{
			n = 4;
			Role[0] = 2; Forest[0] = 1; Rage[0] = 0;
			Role[1] = 2; Forest[1] = 1; Rage[1] = 0;
			Role[2] = 1; MaxLevel[2] = 1; DragonSlayer[2] = 1; Frozen[2] = 1; Fire[2] = 1;
			Role[3] = 3; Dead[3] = 0;
		}
		else if (TestNumber == 5)
		{
			n = 3;
			Role[0] = 1; MaxLevel[0] = 1; DragonSlayer[0] = 1; Frozen[0] = 1;
			Role[1] = 3; Fire[1] = 1;
			Role[2] = 2; Forest[2] = 1; Rage[2] = 1;
		}
		else if (TestNumber == 6)
		{
			n = 3;
			Role[0] = 1; MaxLevel[0] = 1; DragonSlayer[0] = 1;
			Role[1] = 3; Dead[1] = 1;
			Role[2] = 3; Dead[2] = 1;
		}

		bool Otvet1 = true;
		bool Otvet2 = false;
		bool Otvet3 = true;
		bool Otvet4 = false;

		for (int i = 0; i < n; i++)
		{
			if (Role[i] == 2 && Forest[i] == 1 && Rage[i] == 0) Otvet1 = false;
			if (Role[i] == 1 && MaxLevel[i] == 1 && DragonSlayer[i] == 1) Otvet2 = true;
			if (Frozen[i] == 1 && Fire[i] == 1) Otvet3 = false;
			if (Role[i] == 3 && Dead[i] == 0) Otvet4 = true;
		}

		std::cout << "Тест " << TestNumber << " (объектов: " << n << ")\n";

		std::cout << "Правило 1 (Нет мирных npc в лесу): ";
		if (Otvet1 == true)
		{
			std::cout << "Выполнено\n";
		}
		else
		{
			std::cout << "Нарушено\n";
		}

		std::cout << "Правило 2 (Игрок убийца драконов): ";
		if (Otvet2 == true)
		{
			std::cout << "Выполнено\n";
		}
		else
		{
			std::cout << "Нарушено\n";
		}

		std::cout << "Правило 3 (Нету Заморожен и горит): ";
		if (Otvet3 == true)
		{
			std::cout << "Выполнено\n";
		}
		else
		{
			std::cout << "Нарушено\n";
		}

		std::cout << "Правило 4 (Есть живые враги): ";
		if (Otvet4 == true)
		{
			std::cout << "Выполнено\n\n";
		}
		else
		{
			std::cout << "Нарушено\n\n";
		}
	}

	return 0;
}
