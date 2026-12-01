
/* ==== TCustomTabControl.Destroy @ 0049b9ac ==== 
 * signature: undefined __register TCustomTabControl.Destroy(int * param_1, char param_2)
 * body: 0049b9ac-0049b9fc
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomTabControl_Destroy(int *param_1,char param_2)

{
  int *piVar1;
  byte extraout_DL;
  
  piVar1 = FUN_004035c0(param_1,param_2);
  FUN_00403220((int *)piVar1[0x7b]);
  FUN_00403220((int *)piVar1[0x83]);
  FUN_00403220((int *)piVar1[0x81]);
  FUN_00403220((int *)piVar1[0x7d]);
  TWinControl_Destroy(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar1);
  }
  return;
}


