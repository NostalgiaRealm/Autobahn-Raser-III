
/* ==== FUN_004b4644 @ 004b4644 ==== 
 * signature: undefined __register FUN_004b4644(int * param_1)
 * body: 004b4644-004b469b
 */

void FUN_004b4644(int *param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int *local_c;
  int *local_8;
  
  pcStack_10 = (code *)0x4b4657;
  local_8 = param_1;
  local_c = FUN_00409d88(0x104);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  GetEnvironmentVariableA("PATH",(LPSTR)local_c,0x104);
  FUN_00409d74((char *)local_c,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004b46a3;
  pcStack_14 = (code *)0x4b469b;
  FUN_00409dd4((int)local_c);
  return;
}


