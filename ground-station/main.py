import tkinter as tk
import serial
import time

port = input("enter serial port that ground station is connected to: ")
ser = serial.Serial(port, 57600, timeout=1)
time.sleep(2) 
print("serial connection made")


root = tk.Tk()
root.title("rl sys control pane")
root.geometry("250x100")

def release_command():
    ser.write(b'l')                  
    print(ser.readline().decode())   
    print("release command sent")

def latch_command():
    ser.write(b'r')               
    print(ser.readline().decode()) 
    print("latch command sent")      

btn_left = tk.Button(root, text="release", command=release_command)
btn_left.pack(side="left", expand=True)

btn_right = tk.Button(root, text="latch", command=latch_command)
btn_right.pack(side="right", expand=True)


root.mainloop()
ser.close()



