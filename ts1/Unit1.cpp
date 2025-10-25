#include <vcl.h>
#pragma hdrstop

#include "Unit1.h"
#pragma package(smart_init)
#pragma resource "*.dfm"

TForm1 *Form1;

__fastcall TForm1::TForm1(TComponent* Owner)
    : TForm(Owner)
{
}

void __fastcall TForm1::FormCreate(TObject *Sender)
{
    // Populate unit lists
    ComboFrom->Items->Clear();
    ComboTo->Items->Clear();
    ComboFrom->Items->Add("Celsius");
    ComboFrom->Items->Add("Fahrenheit");
    ComboFrom->Items->Add("Kelvin");
    ComboTo->Items->Add("Celsius");
    ComboTo->Items->Add("Fahrenheit");
    ComboTo->Items->Add("Kelvin");

    ComboFrom->ItemIndex = 0; // default: Celsius
    ComboTo->ItemIndex = 1;   // default: Fahrenheit

    EditResult->Text = "";
    EditResult->ReadOnly = true;
    // Default form appearance
    Caption = "Temperature Converter";
    LabelInput->Caption = "Enter temperature value";
    LabelFrom->Caption = "From unit";
    LabelTo->Caption = "To unit";
    BtnConvert->Caption = "Convert";
    BtnClear->Caption = "Clear";
    BtnExit->Caption = "Exit";
}

void __fastcall TForm1::BtnConvertClick(TObject *Sender)
{
    double inputVal;
    try {
        inputVal = StrToFloat(EditInput->Text);
    } catch (...) {
        ShowMessage("Please enter a valid number.");
        return;
    }

    AnsiString fromUnit = ComboFrom->Text;
    AnsiString toUnit = ComboTo->Text;
    double tempC = inputVal; // intermediate in Celsius

    // Convert source unit to Celsius
    if (fromUnit == "Fahrenheit") {
        tempC = (inputVal - 32.0) * 5.0 / 9.0;
    } else if (fromUnit == "Kelvin") {
        tempC = inputVal - 273.15;
    } // if Celsius, tempC = inputVal

    // Convert Celsius to target unit
    double resultVal = tempC;
    if (toUnit == "Fahrenheit") {
        resultVal = (tempC * 9.0 / 5.0) + 32.0;
    } else if (toUnit == "Kelvin") {
        resultVal = tempC + 273.15;
    } // if Celsius, resultVal = tempC

    EditResult->Text = FloatToStrF(resultVal, ffFixed, 8, 2);
}

void __fastcall TForm1::BtnClearClick(TObject *Sender)
{
    EditInput->Text = "";
    EditResult->Text = "";
    ComboFrom->ItemIndex = 0;
    ComboTo->ItemIndex = 1;
    EditInput->SetFocus();
}

void __fastcall TForm1::BtnExitClick(TObject *Sender)
{
    Close();
}
