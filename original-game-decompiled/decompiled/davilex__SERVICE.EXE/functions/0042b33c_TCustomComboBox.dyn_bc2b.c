
/* ==== TCustomComboBox.dyn_bc2b @ 0042b33c ==== 
 * signature: undefined __register TCustomComboBox.dyn_bc2b(int * param_1, int param_2)
 * body: 0042b33c-0042b3fa
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomComboBox_dyn_bc2b(int *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  iVar2 = *(int *)(param_2 + 8);
  bVar1 = *(byte *)(iVar2 + 0x10);
  FUN_0041cb04((int *)param_1[0x7c],*(int *)(iVar2 + 0x18));
  TCanvas_set_Font(param_1[0x7c]);
  TCanvas_set_Brush(param_1[0x7c]);
  if ((-1 < *(int *)(iVar2 + 8)) && ((bVar1 & 1) != 0)) {
    TBrush_set_Color(*(int **)(param_1[0x7c] + 0x14),0x8000000d);
    TFont_set_Color(*(int **)(param_1[0x7c] + 0xc),-0x7ffffff2,extraout_ECX);
  }
  if (*(int *)(iVar2 + 8) < 0) {
    FUN_0041c548((int *)param_1[0x7c],(RECT *)(iVar2 + 0x1c));
  }
  else {
    (**(code **)(*param_1 + 0xbc))(param_1,*(int *)(iVar2 + 8),iVar2 + 0x1c,bVar1);
  }
  if ((bVar1 & 0x10) != 0) {
    DrawFocusRect(*(HDC *)(iVar2 + 0x18),(RECT *)(iVar2 + 0x1c));
  }
  FUN_0041cb04((int *)param_1[0x7c],0);
  return;
}


