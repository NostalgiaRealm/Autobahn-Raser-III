
/* ==== TCustomRichEdit.Destroy @ 0049fdc0 ==== 
 * signature: undefined TCustomRichEdit.Destroy(void)
 * body: 0049fdc0-0049fe1b
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomRichEdit_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x86]);
  FUN_00403220((int *)piVar1[0x87]);
  FUN_00403220((int *)piVar1[0x88]);
  FUN_00403220((int *)piVar1[0x8b]);
  FUN_00403220((int *)piVar1[0x8c]);
  TCustomMemo_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


