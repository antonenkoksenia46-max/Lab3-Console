Console.OutputEncoding = System.Text.Encoding.UTF8;
Console.InputEncoding = System.Text.Encoding.UTF8;

const double Pi = 3.141592653589793;

Console.WriteLine("Площу якої фігури обчислити?");
Console.WriteLine("1. Квадрат");
Console.WriteLine("2. Круг");
Console.WriteLine("3. Прямокутник");
Console.WriteLine("4. Трикутник");
Console.Write("Ваш вибір: ");

if (!int.TryParse(Console.ReadLine(), out int choice))
{
    Console.WriteLine("Помилка: потрібно ввести число від 1 до 4.");
    return;
}

switch (choice)
{
    case 1:
        double side = ReadDouble("Введіть сторону: ");
        Console.WriteLine($"Площа квадрата = {side * side}");
        break;
    case 2:
        double r = ReadDouble("Введіть радіус: ");
        Console.WriteLine($"Площа круга = {Pi * r * r}");
        break;
    case 3:
        double a = ReadDouble("Введіть першу сторону: ");
        double b = ReadDouble("Введіть другу сторону: ");
        Console.WriteLine($"Площа прямокутника = {a * b}");
        break;
    case 4:
        double bas = ReadDouble("Введіть основу: ");
        double h = ReadDouble("Введіть висоту: ");
        Console.WriteLine($"Площа трикутника = {bas * h / 2}");
        break;
    default:
        Console.WriteLine("Помилка: такого пункту немає.");
        break;
}

// Читає дробове число; приймає і крапку, і кому
double ReadDouble(string message)
{
    while (true)
    {
        Console.Write(message);
        string s = Console.ReadLine()!;

        double result = 0;
        double fraction = 0.1;
        bool afterPoint = false;
        bool valid = s.Length > 0;
        bool hasDigit = false;

        for (int i = 0; i < s.Length && valid; i++)
        {
            char c = s[i];
            if (c >= '0' && c <= '9')
            {
                hasDigit = true;
                if (!afterPoint)
                    result = result * 10 + (c - '0');
                else
                {
                    result += (c - '0') * fraction;
                    fraction /= 10;
                }
            }
            else if ((c == '.' || c == ',') && !afterPoint)
                afterPoint = true;
            else
                valid = false;
        }

        if (valid && hasDigit && result > 0)
            return result;

        Console.WriteLine("Помилка: введіть додатне число (наприклад 2.5).");
    }
}
