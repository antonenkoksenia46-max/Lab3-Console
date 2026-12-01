Console.OutputEncoding = System.Text.Encoding.UTF8;
Console.InputEncoding = System.Text.Encoding.UTF8;

Console.Write("Введіть текст: ");
string text = Console.ReadLine()!;

string result = "";
for (int i = 0; i < text.Length; i++)
{
    int number = i + 1; // номер символу, починаючи з 1

    if (number % 15 == 0)
        result += '?';
    else if (number % 3 == 0)
        result += 'X';
    else if (number % 5 == 0)
        result += '9';
    else
        result += text[i];
}

Console.WriteLine($"Результат: {result}");
