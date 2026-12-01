import ctypes
import os
import tkinter as tk

base_dir = os.path.dirname(os.path.abspath(__file__))
dll_path = os.path.join(base_dir, "main.dll")

dll = ctypes.CDLL(dll_path)

dll.calc_sin.argtypes = [ctypes.c_double, ctypes.c_double, ctypes.c_double]
dll.calc_sin.restype = ctypes.c_double


root = tk.Tk()
root.title("dll製sin波")
canvas = tk.Canvas(root, width=600, height=300, bg="black")
canvas.pack()

x = 0.0
prev_x, prev_y = 0.0, 150.0

def update():
    global x, prev_x, prev_y
    y = 150.0 + dll.calc_sin(x, 0.05, 80.0)
    canvas.create_line(prev_x, prev_y, x, y, fill="lime", width=2)
    prev_x, prev_y = x, y
    x += 2.0
    if x <= 600:
        root.after(16, update)

update()
root.mainloop()
