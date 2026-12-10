# create a login in python
import tkinter as tk
from tkinter import messagebox
import mysql.connector

def login():
    username = username_entry.get()
    password = password_entry.get()

    if username == "" or password == "":
        messagebox.showerror("Error", "Please enter a username and password")
        return

    conn = mysql.connector.connect(host="localhost", user="root", password="", database="login")