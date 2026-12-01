
/* ==== TButtonGlyph.Destroy @ 0045250c ==== 
 * signature: undefined TButtonGlyph.Destroy(void)
 * body: 0045250c-00452567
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
  FUN_00452568((int)piVar1);
  if (DAT_00507afc != (int *)0x0) {
    uVar2 = FUN_0045246c((int)DAT_00507afc);
    if ((char)uVar2 != '\0') {
      FUN_00403220(DAT_00507afc);
      DAT_00507afc = (int *)0x0;
    }
  }
  TObject_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


