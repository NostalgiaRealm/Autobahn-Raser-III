
/* ==== TStatusBar.dyn_bc2b @ 0049e000 ==== 
 * signature: undefined TStatusBar.dyn_bc2b(void)
 * body: 0049e000-0049e09b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TStatusBar_dyn_bc2b(int *param_1,int param_2)

{
  int iVar1;
  int nSavedDC;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 8);
  nSavedDC = SaveDC(*(HDC *)(iVar1 + 0x18));
  FUN_0041cb04((int *)param_1[0x7c],*(int *)(iVar1 + 0x18));
  TCanvas_set_Font(param_1[0x7c]);
  TBrush_set_Color(*(int **)(param_1[0x7c] + 0x14),0x8000000f);
  TBrush_set_Style(*(int **)(param_1[0x7c] + 0x14),'\0');
  uVar2 = FUN_0049d6c8(param_1[0x7b],*(int *)(iVar1 + 8));
  FUN_004033fc(param_1,uVar2,iVar1 + 0x1c);
  FUN_0041cb04((int *)param_1[0x7c],0);
  RestoreDC(*(HDC *)(iVar1 + 0x18),nSavedDC);
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}


