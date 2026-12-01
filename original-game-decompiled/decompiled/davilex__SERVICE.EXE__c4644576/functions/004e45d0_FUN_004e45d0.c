
/* ==== FUN_004e45d0 @ 004e45d0 ==== 
 * signature: undefined __register FUN_004e45d0(int param_1, int param_2)
 * body: 004e45d0-004e4615
 */

void FUN_004e45d0(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  int local_8;
  
  pcStack_10 = (code *)0x4e45e4;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  (**(code **)(**(int **)(local_8 + 0x2c) + 0x34))(*(int **)(local_8 + 0x2c),local_c);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e461d;
  pcStack_14 = (code *)0x4e4615;
  FUN_00403ed8(&local_c);
  return;
}


