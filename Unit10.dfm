object Form10: TForm10
  Left = 0
  Top = 0
  Caption = 'Form10'
  ClientHeight = 573
  ClientWidth = 795
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -28
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 38
  object Label1: TLabel
    Left = 56
    Top = 36
    Width = 95
    Height = 38
    Caption = 'marque'
  end
  object Label2: TLabel
    Left = 464
    Top = 36
    Width = 147
    Height = 38
    Caption = 'kilometrage'
  end
  object Label3: TLabel
    Left = 56
    Top = 196
    Width = 78
    Height = 38
    Caption = 'model'
  end
  object Label4: TLabel
    Left = 464
    Top = 196
    Width = 76
    Height = 38
    Caption = 'annee'
  end
  object EditMarque: TEdit
    Left = 56
    Top = 80
    Width = 209
    Height = 46
    TabOrder = 0
  end
  object EditKilometer: TEdit
    Left = 464
    Top = 80
    Width = 241
    Height = 46
    TabOrder = 1
  end
  object EditAnne: TEdit
    Left = 464
    Top = 240
    Width = 241
    Height = 46
    TabOrder = 2
  end
  object EditModel: TEdit
    Left = 56
    Top = 240
    Width = 209
    Height = 46
    TabOrder = 3
  end
  object BtnAjouter: TButton
    Left = 56
    Top = 320
    Width = 118
    Height = 41
    Caption = 'Ajouter'
    TabOrder = 4
    OnClick = BtnAjouterClick
  end
  object BtnAfficher: TButton
    Left = 248
    Top = 320
    Width = 113
    Height = 41
    Caption = 'Afficher'
    TabOrder = 5
    OnClick = BtnAfficherClick
  end
  object BtnFilter: TButton
    Left = 424
    Top = 320
    Width = 129
    Height = 41
    Caption = 'Filter'
    TabOrder = 6
    OnClick = BtnFilterClick
  end
  object BtnSearch: TButton
    Left = 640
    Top = 320
    Width = 113
    Height = 41
    Caption = 'Search'
    TabOrder = 7
    OnClick = BtnSearchClick
  end
  object ListBox1: TListBox
    Left = 56
    Top = 384
    Width = 697
    Height = 181
    ItemHeight = 38
    TabOrder = 8
  end
end
