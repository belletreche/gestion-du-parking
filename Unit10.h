//---------------------------------------------------------------------------

#ifndef Unit10H
#define Unit10H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// Composants gérés par l'EDI
	TEdit *EditMarque;
	TEdit *EditKilometer;
	TEdit *EditAnne;
	TEdit *EditModel;
	TLabel *Label1;
	TLabel *Label2;
	TLabel *Label3;
	TLabel *Label4;
	TButton *BtnAjouter;
	TButton *BtnAfficher;
	TButton *BtnFilter;
	TButton *BtnSearch;
	TListBox *ListBox1;
	void __fastcall BtnAjouterClick(TObject *Sender);
	void __fastcall BtnAfficherClick(TObject *Sender);
	void __fastcall BtnFilterClick(TObject *Sender);
	void __fastcall BtnSearchClick(TObject *Sender);
private:	// Déclarations utilisateur
public:		// Déclarations utilisateur
	__fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
