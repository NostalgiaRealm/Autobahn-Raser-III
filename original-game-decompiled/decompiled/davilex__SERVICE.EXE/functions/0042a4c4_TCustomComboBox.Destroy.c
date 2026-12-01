
/* ==== TCustomComboBox.Destroy @ 0042a4c4 ==== 
 * signature: undefined __register TCustomComboBox.Destroy(int * param_1, char param_2)
 * body: 0042a4c4-0042a534
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomComboBox_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_004035c0(param_1,param_2);
  bVar1 = FUN_00437694((int)piVar2);
  if (bVar1) {
    (**(code **)(*piVar2 + 0xa0))();
  }
  FUN_004455a4(piVar2[0x84]);
  FUN_004455a4(piVar2[0x83]);
  FUN_00403220((int *)piVar2[0x7c]);
  FUN_00403220((int *)piVar2[0x7b]);
  FUN_00403220((int *)piVar2[0x88]);
  TWinControl_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004035b0(piVar2);
  }
  return;
}


