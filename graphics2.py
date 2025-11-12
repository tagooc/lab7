import pandas as pd
import matplotlib.pyplot as plt

# Читаем CSV
data = pd.read_csv("csv/task2.csv")

plt.figure(figsize=(8, 5))
plt.plot(data["Size"], data["BruteForce"], marker="o", label="Метод грубой силы")
plt.plot(data["Size"], data["DivideAndConquer"], marker="o", label="Метод декомпозиции")

plt.title("Сравнение времени работы алгоритмов поиска ближайших точек")
plt.xlabel("Количество точек")
plt.ylabel("Время выполнения (мс)")
plt.legend()
plt.grid(True, linestyle="--", alpha=0.6)
plt.tight_layout()

plt.savefig("graph/task2.png", dpi=300)

