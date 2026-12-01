Console.OutputEncoding = System.Text.Encoding.UTF8;
Console.InputEncoding = System.Text.Encoding.UTF8;

Console.Write("Введіть ціле число: ");
string input = Console.ReadLine()!.Trim();

if (!long.TryParse(input, out long _))
{
    Console.WriteLine("Помилка: потрібно ввести ціле число.");
    return;
}

bool negative = input[0] == '-';
int start = (input[0] == '-' || input[0] == '+') ? 1 : 0;

string reversed = "";
for (int i = input.Length - 1; i >= start; i--)
    reversed += input[i];

// прибираємо нулі на початку
int first = 0;
while (first < reversed.Length - 1 && reversed[first] == '0')
    first++;
reversed = reversed.Substring(first);

if (negative && reversed != "0")
    reversed = "-" + reversed;

Console.WriteLine($"Результат: {reversed}");
