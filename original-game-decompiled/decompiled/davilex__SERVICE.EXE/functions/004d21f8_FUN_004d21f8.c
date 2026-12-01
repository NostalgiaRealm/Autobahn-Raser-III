
/* ==== FUN_004d21f8 @ 004d21f8 ==== 
 * signature: undefined __register FUN_004d21f8(int param_1, int * param_2)
 * body: 004d21f8-004d2251
 */

void FUN_004d21f8(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int *local_c;
  int *local_8;
  
  local_c = (int *)0x0;
  pcStack_14 = (code *)0x4d2211;
  local_8 = param_2;
  FUN_004063c8(param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004d2108(param_1,(int *)&local_c);
  (**(code **)(*local_c + 0x10))(local_c,local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004d2259;
  pcStack_18 = (code *)0x4d2249;
  FUN_00406368((int *)&local_c);
  pcStack_18 = (code *)0x4d2251;
  FUN_00406368((int *)&local_8);
  return;
}


