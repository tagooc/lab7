import pandas as pd
import matplotlib.pyplot as plt

# Читаем CSV
data = pd.read_csv("csv/task3.csv")

plt.figure(figsize=(8, 5))
plt.plot(data["Size"], data["Linear"], marker="o", label="Последовательный поиск")
plt.plot(data["Size"], data["Binary"], marker="o", label="Бинарный поиск")

plt.title("Сравнение времени поиска элемента в массиве")
plt.xlabel("Размер массива")
plt.ylabel("Время выполнения (наносекунды)")
plt.legend()
plt.grid(True, linestyle="--", alpha=0.6)
plt.tight_layout()

plt.savefig("graph/task3.png", dpi=300)

