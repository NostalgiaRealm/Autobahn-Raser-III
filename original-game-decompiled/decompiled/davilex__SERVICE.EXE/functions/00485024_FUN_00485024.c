
/* ==== FUN_00485024 @ 00485024 ==== 
 * signature: undefined __register FUN_00485024(void)
 * body: 00485024-0048509f
 */

void FUN_00485024(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0040405c((int *)&local_8,(char *)(*(int *)(in_stack_00000004 + 0x10) + 0x127),0x20);
  iVar1 = FUN_0046b0a4(*(int *)(in_stack_00000004 + 8),local_8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x78) != 0)) {
    pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x78));
    FUN_00409b6c((char *)(*(int *)(in_stack_00000004 + 0x10) + 0x167),pcVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004850a7;
  pcStack_18 = (code *)0x48509f;
  FUN_00403e30((int *)&local_8);
  return;
}


