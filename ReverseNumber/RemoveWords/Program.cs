Console.OutputEncoding = System.Text.Encoding.UTF8;
Console.InputEncoding = System.Text.Encoding.UTF8;

Console.Write("Введіть текст: ");
string text = Console.ReadLine()!;

Console.Write("Введіть кількість слів для видалення: ");
if (!int.TryParse(Console.ReadLine(), out int x) || x < 0)
{
    Console.WriteLine("Помилка: потрібно ввести невід'ємне ціле число.");
    return;
}

int pos = 0;
for (int w = 0; w < x; w++)
{
    while (pos < text.Length && text[pos] == ' ')
        pos++;
    while (pos < text.Length && text[pos] != ' ')
        pos++;
}
