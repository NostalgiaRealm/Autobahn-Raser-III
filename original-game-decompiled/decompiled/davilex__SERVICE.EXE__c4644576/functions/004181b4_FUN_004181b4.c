
/* ==== FUN_004181b4 @ 004181b4 ==== 
 * signature: undefined4 __register FUN_004181b4(void)
 * body: 004181b4-004181fd
 */

undefined4 FUN_004181b4(void)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x20) != 0) {
    iVar1 = FUN_00403104(*(undefined4 **)(in_stack_00000004 + -8));
    iVar2 = FUN_00403104(*(undefined4 **)(*(int *)(in_stack_00000004 + -4) + 0x20));
    if ((iVar1 == iVar2) ||
       (iVar2 = *(int *)(in_stack_00000004 + -8),
       iVar2 == *(int *)(*(int *)(in_stack_00000004 + -4) + 0x18))) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


