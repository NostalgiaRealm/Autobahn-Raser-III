
/* ==== TGlyphCache.Destroy @ 004b21b4 ==== 
 * signature: undefined __register TGlyphCache.Destroy(int * param_1, char param_2)
 * body: 004b21b4-004b21ef
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGlyphCache_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[1]);
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


