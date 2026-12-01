
/* ==== FUN_004ef4f4 @ 004ef4f4 ==== 
 * signature: undefined __register FUN_004ef4f4(int * param_1, char param_2, undefined4 * param_3, ushort param_4)
 * body: 004ef4f4-004ef57c
 */

void FUN_004ef4f4(int *param_1,char param_2,undefined4 *param_3,ushort param_4)

{
  uint uVar1;
  int *piVar2;
  undefined4 *extraout_ECX;
  undefined4 extraout_ECX_00;
  uint *in_FS_OFFSET;
  uint uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_8;
  
  if (param_2 != '\0') {
    puStack_24 = (undefined1 *)0x4ef506;
    local_8 = param_3;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
  }
  puStack_24 = (undefined1 *)0x4ef515;
  local_8 = param_3;
  FUN_00404260((int)param_3);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_2c;
  uVar1 = (uint)param_4;
  puStack_24 = &stack0xfffffffc;
  FUN_004ec9e8(param_1,'\0',local_8,uVar1);
  *(undefined1 *)(param_1 + 0x1f) = 2;
  piVar2 = FUN_004eec34((int *)&DAT_004ee040,'\x01',extraout_ECX_00);
  param_1[0x20] = (int)piVar2;
  *(byte *)((int)param_1 + 0x71) = *(byte *)((int)param_1 + 0x71) | 1;
  *(undefined1 *)((int)param_1 + 0x7d) = 1;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  *(undefined1 *)(param_1 + 0x29) = 3;
  *in_FS_OFFSET = uVar1;
  pcStack_28 = FUN_004ef584;
  uStack_2c = 0x4ef57c;
  FUN_00403e30((int *)&local_8);
  return;
}


