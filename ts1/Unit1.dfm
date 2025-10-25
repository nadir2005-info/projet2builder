object Form1: TForm1
  Left = 0
  Top = 0
  Width = 420
  Height = 220
  Caption = 'Temperature Converter'
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -11
  Font.Name = 'Tahoma'
  object LabelInput: TLabel
    Left = 24
    Top = 24
    Width = 140
    Height = 17
    Caption = 'Enter temperature value'
    Name = 'LabelInput'
  end
  object EditInput: TEdit
    Left = 180
    Top = 20
    Width = 200
    Height = 21
    Text = ''
    Name = 'EditInput'
    TabOrder = 0
  end
  object LabelFrom: TLabel
    Left = 24
    Top = 56
    Width = 140
    Height = 17
    Caption = 'From unit'
    Name = 'LabelFrom'
  end
  object ComboFrom: TComboBox
    Left = 180
    Top = 52
    Width = 200
    Height = 21
    Style = csDropDownList
    ItemIndex = 0
    Name = 'ComboFrom'
    TabOrder = 1
  end
  object LabelTo: TLabel
    Left = 24
    Top = 92
    Width = 140
    Height = 17
    Caption = 'To unit'
    Name = 'LabelTo'
  end
  object ComboTo: TComboBox
    Left = 180
    Top = 88
    Width = 200
    Height = 21
    Style = csDropDownList
    ItemIndex = 1
    Name = 'ComboTo'
    TabOrder = 2
  end
  object BtnConvert: TButton
    Left = 308
    Top = 128
    Width = 72
    Height = 25
    Caption = 'Convert'
    Name = 'BtnConvert'
    TabOrder = 3
    OnClick = BtnConvertClick
  end
  object BtnClear: TButton
    Left = 220
    Top = 128
    Width = 72
    Height = 25
    Caption = 'Clear'
    Name = 'BtnClear'
    TabOrder = 4
    OnClick = BtnClearClick
  end
  object BtnExit: TButton
    Left = 132
    Top = 128
    Width = 72
    Height = 25
    Caption = 'Exit'
    Name = 'BtnExit'
    TabOrder = 5
    OnClick = BtnExitClick
  end
  object EditResult: TEdit
    Left = 24
    Top = 168
    Width = 356
    Height = 21
    Text = ''
    Name = 'EditResult'
    ReadOnly = True
    TabOrder = 6
  end
end
