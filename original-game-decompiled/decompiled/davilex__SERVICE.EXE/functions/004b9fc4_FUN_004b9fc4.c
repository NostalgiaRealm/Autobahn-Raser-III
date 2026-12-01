
/* ==== FUN_004b9fc4 @ 004b9fc4 ==== 
 * signature: undefined FUN_004b9fc4(void)
 * body: 004b9fc4-004ba075
 */

void FUN_004b9fc4(int param_1)

{
  int iVar1;
  
  if (*(int *)PTR_DAT_0050aa78 == 2) {
    *(undefined1 *)(param_1 + 0x45) = 0;
    *(undefined1 *)(param_1 + 0x47) = 0;
    FUN_00403e84((int *)(param_1 + 0x48),(undefined4 *)&UNK_004ba080);
    return;
  }
  iVar1 = GetSystemMetrics(0x2c);
  *(bool *)(param_1 + 0x45) = iVar1 != 0;
  iVar1 = GetSystemMetrics(0x2a);
  *(bool *)(param_1 + 0x46) = iVar1 != 0;
  iVar1 = GetSystemMetrics(0x43);
  if (iVar1 == 0) {
    FUN_00406310((undefined4 *)&UNK_004b9fac,(int *)(param_1 + 0x48));
  }
  else if (iVar1 == 1) {
    FUN_00406310((undefined4 *)&UNK_004b9fb4,(int *)(param_1 + 0x48));
  }
  else if (iVar1 == 2) {
    FUN_00406310((undefined4 *)&UNK_004b9fbc,(int *)(param_1 + 0x48));
  }
  else {
    FUN_00406310((undefined4 *)PTR_PTR_0050a59c,(int *)(param_1 + 0x48));
  }
  return;
}


