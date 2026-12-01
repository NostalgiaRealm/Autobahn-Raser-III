
/* ==== FUN_0048a9c8 @ 0048a9c8 ==== 
 * signature: undefined __register FUN_0048a9c8(int param_1, int param_2)
 * body: 0048a9c8-0048aa60;0048aaa1-0048aab6
 */

void FUN_0048a9c8(int param_1,int param_2)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_17c;
  code *pcStack_178;
  undefined1 *puStack_174;
  undefined4 uStack_170;
  code *pcStack_16c;
  code *pcStack_168;
  int local_58;
  undefined2 local_54;
  short local_52;
  undefined2 local_3e;
  int local_14;
  undefined1 local_10;
  int local_c;
  int local_8;
  
  pcStack_168 = (code *)&stack0xfffffffc;
  puStack_174 = &stack0xfffffffc;
  local_58 = 0;
  pcStack_16c = thunk_FUN_004038d4;
  uStack_170 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_170;
  pcStack_178 = thunk_FUN_004036cc;
  uStack_17c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_17c;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x38))
            (*(int **)(param_1 + 0x28),*(undefined4 *)(param_2 + 0x1c),param_2);
  local_54 = 1;
  uVar1 = *(int *)(local_c + 0x2c) + 0x8000;
  if (0xffff < uVar1) {
    uVar1 = thunk_FUN_00402890(uVar1);
  }
  local_52 = (short)uVar1 + -0x8000;
  local_3e = 0xffff;
  local_14 = local_c;
  local_10 = 0;
  FUN_0048e824(*(int **)(local_8 + 0x2c),(undefined4 *)&local_54);
  *in_FS_OFFSET = uStack_17c;
  *in_FS_OFFSET = uStack_170;
  pcStack_168 = FUN_0048aabe;
  pcStack_16c = (code *)0x48aab6;
  FUN_00403e30(&local_58);
  return;
}


