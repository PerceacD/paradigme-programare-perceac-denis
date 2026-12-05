Attribute VB_Name = "Module1"
Option Explicit

Sub AnalizaFunctie()
    Dim a As Double
    Dim b As Double
    Dim h As Double
    Dim x As Double
    Dim k As Long
    Dim r As Long
    Dim ultimulRand As Long
    Dim ws As Worksheet

    Set ws = ActiveSheet

    a = CDbl(ws.Range("B1").Value)
    b = CDbl(ws.Range("B2").Value)
    h = CDbl(ws.Range("B3").Value)

    If h <= 0 Then
        MsgBox "Pasul h trebuie sa fie mai mare decat 0.", vbExclamation
        Exit Sub
    End If

    If a > b Then
        MsgBox "Limita stanga a nu trebuie sa depaseasca limita dreapta b.", vbExclamation
        Exit Sub
    End If

    ws.Range("D1:E1000").ClearContents
    ws.Range("D1").Value = "x"
    ws.Range("E1").Value = "f(x)"

    r = 2
    ultimulRand = 1

    For k = 0 To Int((b - a) / h + 0.000000001)
        x = a + k * h
        If x > b + 0.000000001 Then Exit For

        ws.Cells(r, 4).Value = x
        ultimulRand = r
        r = r + 1
    Next k
End Sub
