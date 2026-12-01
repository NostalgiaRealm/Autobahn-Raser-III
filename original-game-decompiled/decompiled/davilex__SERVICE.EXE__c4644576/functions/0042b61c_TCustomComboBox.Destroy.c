
/* ==== TCustomComboBox.Destroy @ 0042b61c ==== 
 * signature: undefined __register TCustomComboBox.Destroy(int * param_1, char param_2)
 * body: 0042b61c-0042b68c
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TCustomComboBox_Destroy(int *param_1,char param_2)

{
  bool bVar1;
  int *piVar2;
  byte extraout_DL;
  
  piVar2 = FUN_0040355c(param_1,param_2);
  bVar1 = FUN_004389b0((int)piVar2);
  if (bVar1) {
    (**(code **)(*piVar2 + 0x9c))();
  }
  FUN_004480d0(piVar2[0x85]);
  FUN_004480d0(piVar2[0x84]);
  FUN_004031bc((int *)piVar2[0x7d]);
  FUN_004031bc((int *)piVar2[0x7c]);
  FUN_004031bc((int *)piVar2[0x89]);
  TWinControl_Destroy(piVar2,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_0040354c(piVar2);
  }
  return;
}


