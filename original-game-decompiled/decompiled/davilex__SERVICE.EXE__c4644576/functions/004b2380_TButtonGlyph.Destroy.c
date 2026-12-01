
/* ==== TButtonGlyph.Destroy @ 004b2380 ==== 
 * signature: undefined TButtonGlyph.Destroy(void)
 * body: 004b2380-004b23eb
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
  FUN_004b23ec((int)piVar1);
  if (DAT_00522abc != (int *)0x0) {
    uVar2 = FUN_004b22b0((int)DAT_00522abc);
    if ((char)uVar2 != '\0') {
      FUN_004031bc(DAT_00522abc);
      DAT_00522abc = (int *)0x0;
    }
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


