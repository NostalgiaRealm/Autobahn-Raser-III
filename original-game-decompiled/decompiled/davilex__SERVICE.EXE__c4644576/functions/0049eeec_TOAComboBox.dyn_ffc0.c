
/* ==== TOAComboBox.dyn_ffc0 @ 0049eeec ==== 
 * signature: undefined TOAComboBox.dyn_ffc0(void)
 * body: 0049eeec-0049ef37
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOAComboBox_dyn_ffc0(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 extraout_ECX;
  
  uVar2 = (undefined1)param_3;
  if ((*(char *)(param_1 + 0x1fa) == '\0') && (*param_2 == 0x2e)) {
    iVar1 = FUN_0042b7c8(param_1);
    param_3 = extraout_ECX;
    if (0 < iVar1) {
      *(undefined1 *)(param_1 + 0x250) = 1;
    }
  }
  TWinControl_dyn_ffc0(param_1,param_2,CONCAT31((int3)((uint)param_3 >> 8),uVar2));
  return;
}


