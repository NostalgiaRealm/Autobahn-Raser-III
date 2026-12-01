
/* ==== TOAComboBox.dyn_ffc1 @ 00494750 ==== 
 * signature: undefined TOAComboBox.dyn_ffc1(void)
 * body: 00494750-0049479b
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOAComboBox_dyn_ffc1(int param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 extraout_ECX;
  
  uVar2 = (undefined1)param_3;
  if ((*(char *)(param_1 + 0x1f6) == '\0') && (*param_2 == 0x2e)) {
    iVar1 = FUN_0042a64c(param_1);
    param_3 = extraout_ECX;
    if (0 < iVar1) {
      *(undefined1 *)(param_1 + 0x24c) = 1;
    }
  }
  TWinControl_dyn_ffc1(param_1,param_2,CONCAT31((int3)((uint)param_3 >> 8),uVar2));
  return;
}


