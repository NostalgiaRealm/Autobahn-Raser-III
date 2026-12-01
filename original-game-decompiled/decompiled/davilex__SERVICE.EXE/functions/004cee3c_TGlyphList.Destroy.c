
/* ==== TGlyphList.Destroy @ 004cee3c ==== 
 * signature: undefined __register TGlyphList.Destroy(int * param_1, char param_2)
 * body: 004cee3c-004cee77
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TGlyphList_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x1c]);
  TCustomImageList_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


