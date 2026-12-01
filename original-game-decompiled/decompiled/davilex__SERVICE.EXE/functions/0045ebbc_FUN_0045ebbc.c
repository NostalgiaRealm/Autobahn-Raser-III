
/* ==== FUN_0045ebbc @ 0045ebbc ==== 
 * signature: undefined __register FUN_0045ebbc(void)
 * body: 0045ebbc-0045ec90
 */

void FUN_0045ebbc(void)

{
  uint uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  int in_stack_00000004;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  int local_c;
  ushort local_6;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  FUN_00409d74((char *)(in_stack_00000004 + -0x401),&local_c);
  FUN_00403ec8((int *)(in_stack_00000004 + -0x408),local_c);
  local_6 = 1;
  do {
    iVar2 = *(int *)(in_stack_00000004 + -0x408);
    uVar1 = local_6 - 1;
    if (*(uint *)(iVar2 + -4) <= uVar1) {
      uVar1 = thunk_FUN_00402890(uVar1);
      iVar2 = extraout_EDX;
    }
    if (*(char *)(iVar2 + -1 + uVar1 + 1) == '%') {
      FUN_004042f0((int *)(in_stack_00000004 + -0x408),(uint)local_6,2);
    }
    else {
      bVar3 = local_6 == 0xffff;
      local_6 = local_6 + 1;
      if (bVar3) {
        thunk_FUN_00402890(uVar1 + 1);
      }
    }
    iVar2 = FUN_004040ac(*(int *)(in_stack_00000004 + -0x408));
  } while ((int)(uint)local_6 < iVar2);
  RegCloseKey(*(HKEY *)(in_stack_00000004 + -0x40c));
  FUN_00403ec8(*(int **)(in_stack_00000004 + -0x410),*(int *)(in_stack_00000004 + -0x408));
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0045ec98;
  pcStack_14 = (code *)0x45ec90;
  FUN_00403e30(&local_c);
  return;
}


