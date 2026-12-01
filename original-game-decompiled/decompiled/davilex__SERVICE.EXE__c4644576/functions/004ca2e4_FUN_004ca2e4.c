
/* ==== FUN_004ca2e4 @ 004ca2e4 ==== 
 * signature: undefined __register FUN_004ca2e4(int param_1, ushort param_2)
 * body: 004ca2e4-004ca381
 */

void FUN_004ca2e4(int param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_14;
  undefined4 *local_10;
  ushort local_a;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_a = param_2;
  local_8 = param_1;
  FUN_004ca28c(param_1);
  FUN_00403ed8((int *)&local_10);
  FUN_004097b8((uint)local_a,(int *)&local_10);
  if (local_10 == (undefined4 *)0x0) {
    FUN_00409674((uint)local_a,(int *)&local_14);
    FUN_004041c0((int *)&local_10,(undefined4 *)"Error #",local_14);
  }
  FUN_004ca17c(local_8,local_8,&local_10);
  piVar1 = FUN_0040cdec((int *)&DAT_004c8048,'\x01',local_10);
  FUN_00403954(piVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004ca389;
  pcStack_1c = (code *)0x4ca381;
  FUN_00403efc((int *)&local_14,2);
  return;
}


