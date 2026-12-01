
/* ==== FUN_004d5bc8 @ 004d5bc8 ==== 
 * signature: undefined __register FUN_004d5bc8(int param_1)
 * body: 004d5bc8-004d5c79
 */

void FUN_004d5bc8(int param_1)

{
  int iVar1;
  
  if (*(int *)PTR_DAT_00524708 == 2) {
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined1 *)(param_1 + 0x47) = 0;
    FUN_00403f2c((int *)(param_1 + 0x48),(undefined4 *)&DAT_004d5c84);
    return;
  }
  iVar1 = GetSystemMetrics(0x2c);
  *(bool *)(param_1 + 0x45) = iVar1 != 0;
  iVar1 = GetSystemMetrics(0x2a);
  *(bool *)(param_1 + 0x46) = iVar1 != 0;
  iVar1 = GetSystemMetrics(0x43);
  if (iVar1 == 0) {
    FUN_004065fc(&PTR_DAT_004d5bb0,(int *)(param_1 + 0x48));
  }
  else if (iVar1 == 1) {
    FUN_004065fc(&PTR_DAT_004d5bb8,(int *)(param_1 + 0x48));
  }
  else if (iVar1 == 2) {
    FUN_004065fc(&PTR_DAT_004d5bc0,(int *)(param_1 + 0x48));
  }
  else {
    FUN_004065fc((undefined4 *)PTR_PTR_00524238,(int *)(param_1 + 0x48));
  }
  return;
}


