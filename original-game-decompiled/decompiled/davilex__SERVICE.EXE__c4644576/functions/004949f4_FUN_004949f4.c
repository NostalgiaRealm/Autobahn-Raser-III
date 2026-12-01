
/* ==== FUN_004949f4 @ 004949f4 ==== 
 * signature: undefined __register FUN_004949f4(int param_1, int param_2)
 * body: 004949f4-00494a44;00494a85-00494a9a
 */

void FUN_004949f4(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  int local_10;
  int local_c;
  int local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  puStack_12c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_124 = thunk_FUN_0040391c;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_130 = thunk_FUN_00403668;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x38))
            (*(int **)(param_1 + 0x38),*(undefined4 *)(param_2 + 0xc),param_2);
  *in_FS_OFFSET = uStack_134;
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_00494aa2;
  pcStack_124 = (code *)0x494a9a;
  FUN_00403ed8(&local_10);
  return;
}


