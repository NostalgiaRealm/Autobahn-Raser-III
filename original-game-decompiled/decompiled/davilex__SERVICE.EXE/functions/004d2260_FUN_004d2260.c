
/* ==== FUN_004d2260 @ 004d2260 ==== 
 * signature: undefined __register FUN_004d2260(undefined4 param_1, undefined4 param_2)
 * body: 004d2260-004d22a2
 */

void FUN_004d2260(undefined4 param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (int *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  func_0x004d2158(param_1,&local_8);
  (**(code **)(*local_8 + 0xc))(local_8,param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d22aa;
  pcStack_18 = (code *)0x4d22a2;
  FUN_00406368((int *)&local_8);
  return;
}


