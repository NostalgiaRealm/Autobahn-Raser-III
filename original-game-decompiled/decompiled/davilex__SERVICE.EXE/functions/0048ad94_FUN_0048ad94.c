
/* ==== FUN_0048ad94 @ 0048ad94 ==== 
 * signature: undefined __register FUN_0048ad94(int param_1, int param_2)
 * body: 0048ad94-0048ade4;0048ae25-0048ae3a
 */

void FUN_0048ad94(int param_1,int param_2)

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
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_130 = thunk_FUN_004036cc;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x38))
            (*(int **)(param_1 + 0x38),*(undefined4 *)(param_2 + 0xc),param_2);
  *in_FS_OFFSET = uStack_134;
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0048ae42;
  pcStack_124 = (code *)0x48ae3a;
  FUN_00403e30(&local_10);
  return;
}


