
/* ==== FUN_00415978 @ 00415978 ==== 
 * signature: undefined __register FUN_00415978(void)
 * body: 00415978-004159c7;004159eb-004159ef
 */

void FUN_00415978(void)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = &stack0xfffffffc;
  pcStack_18 = thunk_FUN_004036cc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  iVar2 = FUN_004113c0(*(undefined4 **)(*(int *)(in_stack_00000004 + -0xc) + 0x18),
                       *(char **)(in_stack_00000004 + -0x14));
  uVar3 = (**(code **)(iVar2 + 0x2c))
                    (iVar2,CONCAT31((int3)((uint)*(int *)(in_stack_00000004 + -0xc) >> 8),1),
                     *(undefined4 *)(*(int *)(in_stack_00000004 + -0xc) + 0x24));
  *(undefined4 *)(in_stack_00000004 + -0x10) = uVar3;
  pbVar1 = (byte *)(*(int *)(in_stack_00000004 + -0x10) + 0x20);
  *pbVar1 = *pbVar1 | 1;
  *in_FS_OFFSET = uStack_1c;
  return;
}


