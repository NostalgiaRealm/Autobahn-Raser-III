
/* ==== FUN_004d21a8 @ 004d21a8 ==== 
 * signature: undefined __register FUN_004d21a8(int param_1, undefined4 param_2)
 * body: 004d21a8-004d21ea
 */

void FUN_004d21a8(int param_1,undefined4 param_2)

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
  FUN_004d2108(param_1,(int *)&local_8);
  (**(code **)(*local_8 + 0xc))(local_8,param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d21f2;
  pcStack_18 = (code *)0x4d21ea;
  FUN_00406368((int *)&local_8);
  return;
}


