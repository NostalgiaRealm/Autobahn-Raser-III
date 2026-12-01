
/* ==== FUN_004b1a44 @ 004b1a44 ==== 
 * signature: undefined __register FUN_004b1a44(int param_1, ushort param_2)
 * body: 004b1a44-004b1ae1
 */

void FUN_004b1a44(int param_1,ushort param_2)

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
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_a = param_2;
  local_8 = param_1;
  FUN_004b19ec(param_1);
  FUN_00403e30((int *)&local_10);
  FUN_004093d4((uint)local_a,(int *)&local_10);
  if (local_10 == (undefined4 *)0x0) {
    FUN_00409254((uint)local_a,(int *)&local_14);
    FUN_004040f8((int *)&local_10,(undefined4 *)"Error #",local_14);
  }
  FUN_004b18dc(local_8,local_8,&local_10);
  piVar1 = FUN_0040c920((int *)&DAT_004af7a4,'\x01',local_10);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004b1ae9;
  pcStack_1c = (code *)0x4b1ae1;
  FUN_00403e54((int *)&local_14,2);
  return;
}


