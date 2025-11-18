//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop
#include <vector>
#include <string>
#include "Unit10.h"
#pragma package(smart_init)
#pragma resource "*.dfm"

using namespace std;

TForm10 *Form10;

//---------------------------------------------------------------------------
// Définition du class Voiture
//---------------------------------------------------------------------------

class Voiture {
public:
    String marque;
    String model;
    int anne;
    double kilomter;

    Voiture(String m, String mo, int a, double k)
        : marque(m), model(mo), anne(a), kilomter(k) {}
};

//---------------------------------------------------------------------------

vector<Voiture> parc;

//---------------------------------------------------------------------------

__fastcall TForm10::TForm10(TComponent* Owner)
    : TForm(Owner)
{
}

//---------------------------------------------------------------------------

void __fastcall TForm10::BtnAjouterClick(TObject *Sender)
{
    Voiture v(EditMarque->Text, EditModel->Text, EditAnne->Text.ToInt(), EditKilometer->Text.ToDouble());
    parc.push_back(v);
    ShowMessage("Voiture ajoutée !");
}

//---------------------------------------------------------------------------

void __fastcall TForm10::BtnAfficherClick(TObject *Sender)
{
    ListBox1->Clear();
    for(auto &v : parc){
        ListBox1->Items->Add(
            v.marque + " | " + v.model + " | " + IntToStr(v.anne) + " | " + FloatToStr(v.kilomter) + " km"
        );
    }
}

//---------------------------------------------------------------------------

void __fastcall TForm10::BtnFilterClick(TObject *Sender)
{
    double seuil = EditKilometer->Text.ToDouble();
    ListBox1->Clear();
    for (auto &v : parc) {
        if(v.kilomter > seuil)
            ListBox1->Items->Add(
                v.marque + " | " + v.model + " | " + IntToStr(v.anne) + " | " + FloatToStr(v.kilomter) + " km"
            );
    }
}

//---------------------------------------------------------------------------

void __fastcall TForm10::BtnSearchClick(TObject *Sender)
{
    UnicodeString search = EditMarque->Text;
    ListBox1->Clear();
    for(auto &v : parc){
        if(v.marque == search)
            ListBox1->Items->Add(
                v.marque + " | " + v.model + " | " + IntToStr(v.anne) + " | " + FloatToStr(v.kilomter) + " km"
            );
    }
}

//---------------------------------------------------------------------------

