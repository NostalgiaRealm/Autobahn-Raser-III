
/* ==== TGlyphList.Destroy @ 004b203c ==== 
 * signature: undefined __register TGlyphList.Destroy(int * param_1, char param_2)
 * body: 004b203c-004b2077
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGlyphList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x1e]);
  TCustomImageList_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


