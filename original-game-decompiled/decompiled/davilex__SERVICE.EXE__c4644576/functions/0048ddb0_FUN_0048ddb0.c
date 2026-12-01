
/* ==== FUN_0048ddb0 @ 0048ddb0 ==== 
 * signature: undefined __register FUN_0048ddb0(void)
 * body: 0048ddb0-0048de31
 */

void FUN_0048ddb0(void)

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
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00404108((int *)&local_8,(char *)(*(int *)(in_stack_00000004 + 0x10) + 0x127),0x20);
  iVar1 = FUN_00472aa0(*(int *)(in_stack_00000004 + 8),local_8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x80) != 0)) {
    pcVar2 = FUN_0048dc10(*(undefined1 **)(iVar1 + 0x80));
    FUN_0040a050((char *)(*(int *)(in_stack_00000004 + 0x10) + 0x167),pcVar2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0048de39;
  pcStack_18 = (code *)0x48de31;
  FUN_00403ed8((int *)&local_8);
  return;
}


