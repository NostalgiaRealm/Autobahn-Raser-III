
/* ==== TButtonGlyph.Destroy @ 004cf264 ==== 
 * signature: undefined TButtonGlyph.Destroy(void)
 * body: 004cf264-004cf2cf
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TButtonGlyph_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[1]);
  FUN_004cf2d0((int)piVar1);
  if (DAT_00509c68 != (int *)0x0) {
    uVar2 = FUN_004cf0b0((int)DAT_00509c68);
    if ((char)uVar2 != '\0') {
      FUN_00403220(DAT_00509c68);
      DAT_00509c68 = (int *)0x0;
    }
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


