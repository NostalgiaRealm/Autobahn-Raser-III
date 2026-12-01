
/* ==== FUN_004fea70 @ 004fea70 ==== 
 * signature: undefined FUN_004fea70(void)
 * body: 004fea70-004feab7
 */

void FUN_004fea70(LONG *param_1,int *param_2,undefined4 *param_3)

{
  LPSTR lpchText;
  HDC hdc;
  int iVar1;
  tagRECT *ptVar2;
  UINT format;
  LPDRAWTEXTPARAMS lpdtp;
  tagRECT tStack_1c;
  undefined4 *puStack_c;
  int *piStack_8;
  
  ptVar2 = &tStack_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    ptVar2->left = *param_1;
    param_1 = param_1 + 1;
    ptVar2 = (tagRECT *)&ptVar2->top;
  }
  lpdtp = (LPDRAWTEXTPARAMS)0x0;
  format = 0x14400;
  ptVar2 = &tStack_1c;
  iVar1 = -1;
  puStack_c = param_3;
  piStack_8 = param_2;
  lpchText = FUN_00404270((undefined *)*param_3);
  hdc = (HDC)FUN_0041ca84(piStack_8);
  DrawTextExA(hdc,lpchText,iVar1,ptVar2,format,lpdtp);
  return;
}


