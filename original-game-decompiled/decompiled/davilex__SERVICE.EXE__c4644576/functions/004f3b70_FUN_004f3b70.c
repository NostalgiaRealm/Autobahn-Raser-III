
/* ==== FUN_004f3b70 @ 004f3b70 ==== 
 * signature: undefined __register FUN_004f3b70(undefined4 * param_1, int param_2, int param_3)
 * body: 004f3b70-004f3c7b
 */

void FUN_004f3b70(undefined4 *param_1,int param_2,int param_3)

{
  DWORD DVar1;
  int *in_FS_OFFSET;
  undefined4 **ppuVar2;
  code *pcStack_184;
  code *pcStack_180;
  undefined1 *puStack_17c;
  int local_174;
  undefined *local_170;
  WORD local_16c [172];
  undefined4 *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_174 = 0;
  local_170 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_17c = (undefined1 *)0x4f3b9c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  puStack_17c = (undefined1 *)0x4f3bad;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_180 = thunk_FUN_0040391c;
  pcStack_184 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_184;
  ppuVar2 = &local_14;
  puStack_17c = &stack0xfffffffc;
  (**(code **)*local_8)(local_8,local_c,"Davi-Cash directory",ppuVar2,0);
  if (local_14 != (undefined4 *)0x0) {
    FUN_004041c0((int *)&local_170,local_14,(undefined4 *)"\\*.hlp");
    DVar1 = FUN_004099f8(local_170,0x20,local_16c);
    if (DVar1 == 0) {
      FUN_00404234(&local_174,3);
      FUN_004908c8(*(int **)(local_10 + 0x30),local_174);
    }
    FUN_00409a6c((int)local_16c);
  }
  *in_FS_OFFSET = (int)ppuVar2;
  pcStack_184 = FUN_004f3c83;
  FUN_00403efc(&local_174,2);
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  FUN_00403ed8((int *)&local_14);
  FUN_00403ed8(&local_c);
  return;
}


