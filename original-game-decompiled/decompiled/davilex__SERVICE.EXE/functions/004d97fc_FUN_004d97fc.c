
/* ==== FUN_004d97fc @ 004d97fc ==== 
 * signature: undefined __register FUN_004d97fc(int param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 004d97fc-004d9924
 */

void FUN_004d97fc(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  DWORD DVar1;
  int *in_FS_OFFSET;
  int *piVar2;
  code *pcStack_180;
  code *pcStack_17c;
  undefined1 *puStack_178;
  undefined *local_170;
  WORD local_16c [172];
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_170 = (undefined *)0x0;
  local_14 = 0;
  puStack_178 = (undefined1 *)0x4d9822;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_1);
  puStack_178 = (undefined1 *)0x4d982a;
  FUN_00404260(local_c);
  puStack_178 = (undefined1 *)0x4d9832;
  FUN_00404260(param_5);
  puStack_178 = (undefined1 *)0x4d9843;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_17c = thunk_FUN_004038d4;
  pcStack_180 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_180;
  piVar2 = &local_14;
  puStack_178 = &stack0xfffffffc;
  (**(code **)*local_10)(local_10,param_5,local_8,piVar2,0);
  if (local_14 != 0) {
    FUN_0040416c((int *)&local_170,4);
    DVar1 = FUN_00409614(local_170,0x20,local_16c);
    if (DVar1 == 0) {
      FUN_0040416c((int *)&local_170,3);
      FUN_00487434(*(int **)(param_4 + 0x30),local_170);
    }
    FUN_00409688((int)local_16c);
  }
  *in_FS_OFFSET = (int)piVar2;
  pcStack_180 = FUN_004d992c;
  FUN_00403e30((int *)&local_170);
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  FUN_00403e30(&local_14);
  FUN_00403e54(&local_c,2);
  FUN_00403e30(&param_5);
  return;
}


