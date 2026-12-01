
/* ==== TCustomRichEdit.Destroy @ 004a8618 ==== 
 * signature: undefined __register TCustomRichEdit.Destroy(int * param_1, char param_2)
 * body: 004a8618-004a8673
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomRichEdit_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_0040355c(param_1,param_2);
  FUN_004031bc((int *)piVar1[0x87]);
  FUN_004031bc((int *)piVar1[0x88]);
  FUN_004031bc((int *)piVar1[0x89]);
  FUN_004031bc((int *)piVar1[0x8c]);
  FUN_004031bc((int *)piVar1[0x8d]);
  TCustomMemo_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar1);
  }
  return;
}


