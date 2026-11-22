'''
Для проверки (запуска start.bat) необходимо:

1) Зайти в cmd (командную строку)
2) Ввести cd "Директория с файлом"
3) py -m venv .venv (создать виртуальное окружение)
4) .venv/Scripts/activate (зайти в venv)
5) pip install matplotlib (установить matplotlib в pip)
5) Запустить start.bat

'''


import matplotlib.pyplot as plt

# Читаем данные из файла
with open("output.txt", "r") as file:
    header = file.readline()  # Пропускаем заголовок

    t = []
    y1 = []

    for line in file:
        values = line.split()

        if len(values) >= 2:
            t.append(float(values[0]))
            y1.append(float(values[1]))

# Строим график
plt.figure(figsize=(10, 6))

plt.plot(t, y1, label="y1(t)", color="blue")

plt.title("Колебания пружинного маятника")
plt.xlabel("Время t, с")
plt.ylabel("Координата y1, м")

plt.grid(True)
plt.legend()

plt.savefig("plot.png", dpi=300, bbox_inches="tight")