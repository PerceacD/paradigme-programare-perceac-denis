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
    ws.Range("B5:B9").ClearContents
    ws.Range("D1").Value = "x"
    ws.Range("E1").Value = "f(x)"

    r = 2
    ultimulRand = 1

    For k = 0 To Int((b - a) / h + 0.000000001)
        x = a + k * h
        If x > b + 0.000000001 Then Exit For

        ws.Cells(r, 4).Value = x
        ws.Cells(r, 5).Formula = "=D" & r & "^2-4*D" & r & "+3"

        ultimulRand = r
        r = r + 1
    Next k

    If ultimulRand < 2 Then Exit Sub

    ws.Range("A5").Value = "Valoarea minima"
    ws.Range("B5").Formula = "=MIN(E2:E" & ultimulRand & ")"

    ws.Range("A6").Value = "Valoarea maxima"
    ws.Range("B6").Formula = "=MAX(E2:E" & ultimulRand & ")"

    ws.Range("A7").Value = "Media valorilor"
    ws.Range("B7").Formula = "=AVERAGE(E2:E" & ultimulRand & ")"

    ws.Range("A8").Value = "Valori pozitive"
    ws.Range("B8").Formula = "=COUNTIF(E2:E" & ultimulRand & ","">0"")"

    ws.Range("A9").Value = "Numarul de radacini"
    ws.Range("B9").Formula = "=COUNTIF(E2:E" & ultimulRand & ", 0)"
End Sub
