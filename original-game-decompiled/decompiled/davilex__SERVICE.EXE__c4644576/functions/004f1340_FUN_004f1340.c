
/* ==== FUN_004f1340 @ 004f1340 ==== 
 * signature: undefined __register FUN_004f1340(int param_1, int param_2, undefined4 * param_3, int param_4, int param_5)
 * body: 004f1340-004f1473
 */

void FUN_004f1340(int param_1,int param_2,undefined4 *param_3,int param_4,int param_5)

{
  DWORD DVar1;
  int *in_FS_OFFSET;
  int *piVar2;
  code *pcStack_184;
  code *pcStack_180;
  undefined1 *puStack_17c;
  int local_174;
  undefined *local_170;
  WORD local_16c [172];
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  local_174 = 0;
  local_170 = (undefined *)0x0;
  local_14 = 0;
  puStack_17c = (undefined1 *)0x4f136c;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  puStack_17c = (undefined1 *)0x4f1374;
  FUN_00404328(local_c);
  puStack_17c = (undefined1 *)0x4f137c;
  FUN_00404328(param_5);
  puStack_17c = (undefined1 *)0x4f138d;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_180 = thunk_FUN_0040391c;
  pcStack_184 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_184;
  piVar2 = &local_14;
  puStack_17c = &stack0xfffffffc;
  (**(code **)*local_10)(local_10,param_5,local_8,piVar2,0);
  if (local_14 != 0) {
    FUN_00404234((int *)&local_170,4);
    DVar1 = FUN_004099f8(local_170,0x20,local_16c);
    if (DVar1 == 0) {
      FUN_00404234(&local_174,3);
      FUN_004908c8(*(int **)(param_4 + 0x30),local_174);
    }
    FUN_00409a6c((int)local_16c);
  }
  *in_FS_OFFSET = (int)piVar2;
  pcStack_184 = FUN_004f147b;
  FUN_00403efc(&local_174,2);
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  FUN_00403ed8(&local_14);
  FUN_00403efc(&local_c,2);
  FUN_00403ed8(&param_5);
  return;
}


