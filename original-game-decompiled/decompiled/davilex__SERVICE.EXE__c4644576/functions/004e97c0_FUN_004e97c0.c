
/* ==== FUN_004e97c0 @ 004e97c0 ==== 
 * signature: undefined __register FUN_004e97c0(int param_1, ushort param_2, int * param_3)
 * body: 004e97c0-004e988d
 */

void FUN_004e97c0(int param_1,ushort param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int *in_FS_OFFSET;
  int iStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 *local_18;
  int local_14 [2];
  undefined4 *local_c;
  undefined2 uStack_8;
  ushort local_6;
  
  pcStack_28 = (code *)&stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  local_14[1] = 0;
  local_14[0] = 0;
  local_18 = (undefined4 *)0x0;
  uStack_8 = 0;
  pcStack_2c = thunk_FUN_0040391c;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  local_6 = param_2;
  FUN_004041c0((int *)&local_c,(undefined4 *)"Looking Up Error Message",(undefined4 *)*param_3);
  FUN_004ea0a0(param_1,8,local_c);
  FUN_00403ed8(param_3);
  if (local_6 != 0) {
    iVar2 = 0x33;
    puVar1 = &DAT_00522e7c;
    do {
      if ((uint)local_6 == *puVar1) {
        FUN_00409674(*puVar1,local_14 + 1);
        FUN_004040fc(local_14,(byte *)(puVar1 + 1));
        iStack_30 = local_14[0];
        FUN_00404234(param_3,3);
      }
      puVar1 = puVar1 + 0xe;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    if (*param_3 == 0) {
      FUN_00409674((uint)local_6,(int *)&local_18);
      FUN_004041c0(param_3,(undefined4 *)"Unknown Error No. ",local_18);
    }
  }
  *in_FS_OFFSET = iStack_30;
  pcStack_28 = FUN_004e9895;
  pcStack_2c = (code *)0x4e988d;
  FUN_00403efc((int *)&local_18,4);
  return;
}


