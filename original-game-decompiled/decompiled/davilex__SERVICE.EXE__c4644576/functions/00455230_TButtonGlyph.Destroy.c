
/* ==== TButtonGlyph.Destroy @ 00455230 ==== 
 * signature: undefined TButtonGlyph.Destroy(void)
 * body: 00455230-0045528b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TButtonGlyph_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  undefined4 uVar2;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[1]);
  FUN_0045528c((int)piVar1);
  if (DAT_00520b1c != (int *)0x0) {
    uVar2 = FUN_00455190((int)DAT_00520b1c);
    if ((char)uVar2 != '\0') {
      FUN_004031bc(DAT_00520b1c);
      DAT_00520b1c = (int *)0x0;
    }
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


