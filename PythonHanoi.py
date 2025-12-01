def hanoi(n, source, target, auxiliary):
    """
    рекурсивное решение Ханойской башни
    n: количество дисков
    source: начальный стержень
    target: конечный стержень
    auxiliary: вспомогательный стержень
    """
    if n == 1:
        print(f"Переместить диск 1 с {source} на {target}")
        return
    hanoi(n - 1, source, auxiliary, target)
    print(f"Переместить диск {n} с {source} на {target}")
    hanoi(n - 1, auxiliary, target, source)

#пример вызова для 3 дисков
hanoi(3, 'A', 'C', 'B')