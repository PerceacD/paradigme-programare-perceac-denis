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

    ws.Range("D2:E1000").ClearContents
    ws.Range("D2:E1000").Interior.ColorIndex = xlNone
    ws.Range("A5:B9").ClearContents

    ws.Range("D1").Value = "x"
    ws.Range("E1").Value = "f(x)"

    k = 0
    r = 2

    Do
        x = Round(a + k * h, 10)
        If x > b + 0.000000001 Then Exit Do

        ws.Range("D" & r).Value = x
        ws.Range("E" & r).Formula = "=D" & r & "^2 - 4*D" & r & " + 3"

        If Abs(ws.Range("E" & r).Value) < 0.000000001 Then
            ws.Range("E" & r).Interior.Color = RGB(198, 239, 206)
        End If

        k = k + 1
        r = r + 1
    Loop

    ultimulRand = r - 1

    If ultimulRand >= 2 Then
        ws.Range("A5").Value = "Valoarea minima"
        ws.Range("B5").Formula = "=MIN(E2:E" & ultimulRand & ")"

        ws.Range("A6").Value = "Valoarea maxima"
        ws.Range("B6").Formula = "=MAX(E2:E" & ultimulRand & ")"

        ws.Range("A7").Value = "Media valorilor"
        ws.Range("B7").Formula = "=AVERAGE(E2:E" & ultimulRand & ")"

        ws.Range("A8").Value = "Valori pozitive"
        ws.Range("B8").Formula = "=COUNTIF(E2:E" & ultimulRand & ", "">0"")"

        ws.Range("A9").Value = "Numarul de radacini"
        ws.Range("B9").Formula = "=COUNTIF(E2:E" & ultimulRand & ", 0)"
    End If
End Sub
