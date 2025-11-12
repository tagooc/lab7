import pandas as pd
import matplotlib.pyplot as plt

# Читаем CSV
data = pd.read_csv("csv/task1.csv")

# Создаем график
plt.figure(figsize=(8, 5))
plt.plot(data["Size"], data["Selection"], marker="o", label="Сортировка выбором")
plt.plot(data["Size"], data["Bubble"], marker="o", label="Пузырьковая сортировка")
plt.plot(data["Size"], data["Merge"], marker="o", label="Сортировка слиянием")

plt.title("Сравнение времени сортировок")
plt.xlabel("Объём данных (элементов)")
plt.ylabel("Время выполнения (мс)")
plt.legend()
plt.grid(True)
plt.tight_layout()

# Сохраняем и отображаем
plt.savefig("graph/task1.png", dpi=300)

