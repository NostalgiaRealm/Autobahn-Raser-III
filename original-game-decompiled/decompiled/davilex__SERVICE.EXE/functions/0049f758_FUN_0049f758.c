
/* ==== FUN_0049f758 @ 0049f758 ==== 
 * signature: undefined FUN_0049f758(void)
 * body: 0049f758-0049f810;0049f822-0049f837
 */

void FUN_0049f758(void)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  int *in_stack_00000004;
  undefined4 *in_stack_00000008;
  uint in_stack_0000000c;
  uint *in_stack_00000010;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  
  pcStack_24 = (code *)0x49f77a;
  piVar1 = FUN_00409d88(in_stack_0000000c + 1);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  iVar4 = (int)in_stack_0000000c >> 1;
  if (iVar4 < 0) {
    iVar4 = iVar4 + (uint)((in_stack_0000000c & 1) != 0);
  }
  *in_stack_00000010 = 0;
  pcVar2 = (char *)((int)piVar1 + iVar4);
  pcStack_34 = thunk_FUN_004036cc;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  pcStack_24 = (code *)&stack0xfffffffc;
  if (*in_stack_00000004 != 0) {
    puStack_30 = &stack0xfffffffc;
    pcStack_24 = (code *)&stack0xfffffffc;
    uVar3 = (*(code *)**(undefined4 **)*in_stack_00000004)
                      ((undefined4 *)*in_stack_00000004,in_stack_00000004[1],pcVar2,iVar4);
    *in_stack_00000010 = uVar3;
  }
  if (0 < (int)*in_stack_00000010) {
    pcVar2[*in_stack_00000010] = '\0';
    if (pcVar2[*in_stack_00000010 - 1] == '\r') {
      pcVar2[*in_stack_00000010 - 1] = '\0';
    }
    uVar3 = FUN_0049f6c0((char *)piVar1,pcVar2);
    *in_stack_00000010 = uVar3;
    FUN_00402a98(piVar1,in_stack_00000008,*in_stack_00000010);
  }
  *in_FS_OFFSET = uStack_38;
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0049f83f;
  pcStack_28 = (code *)0x49f837;
  FUN_00409dd4((int)piVar1);
  return;
}


