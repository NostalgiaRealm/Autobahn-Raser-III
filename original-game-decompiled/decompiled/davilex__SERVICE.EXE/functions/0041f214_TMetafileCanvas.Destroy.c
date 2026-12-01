
/* ==== TMetafileCanvas.Destroy @ 0041f214 ==== 
 * signature: undefined TMetafileCanvas.Destroy(void)
 * body: 0041f214-0041f25c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TMetafileCanvas_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  HDC hdc;
  HENHMETAFILE pHVar2;
  undefined4 extraout_ECX;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  hdc = (HDC)FUN_0041ca84(piVar1);
  FUN_0041cb04(piVar1,0);
  pHVar2 = CloseEnhMetaFile(hdc);
  FUN_0041f9fc((int *)piVar1[0x15],pHVar2,extraout_ECX);
  TCanvas_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


