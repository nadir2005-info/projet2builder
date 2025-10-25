#ifndef Unit1H
#define Unit1H
#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>

class TForm1 : public TForm
{
__published:	// IDE-managed Components
    TEdit *EditInput;
    TComboBox *ComboFrom;
    TComboBox *ComboTo;
    TButton *BtnConvert;
    TButton *BtnClear;
    TButton *BtnExit;
    TEdit *EditResult;
    TLabel *LabelFrom;
    TLabel *LabelTo;
    TLabel *LabelInput;
    void __fastcall FormCreate(TObject *Sender);
    void __fastcall BtnConvertClick(TObject *Sender);
    void __fastcall BtnClearClick(TObject *Sender);
    void __fastcall BtnExitClick(TObject *Sender);
public:		// User declarations
    __fastcall TForm1(TComponent* Owner);
};

extern PACKAGE TForm1 *Form1;
#endif
