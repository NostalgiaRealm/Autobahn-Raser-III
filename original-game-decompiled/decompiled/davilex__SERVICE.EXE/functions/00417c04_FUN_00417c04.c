
/* ==== FUN_00417c04 @ 00417c04 ==== 
 * signature: undefined4 __register FUN_00417c04(void)
 * body: 00417c04-00417c4d
 */

undefined4 FUN_00417c04(void)

{
  int iVar1;
  int iVar2;
  int in_stack_00000004;
  
  if (*(int *)(*(int *)(in_stack_00000004 + -4) + 0x1c) != 0) {
    iVar1 = FUN_00403164(*(undefined4 **)(in_stack_00000004 + -8));
    iVar2 = FUN_00403164(*(undefined4 **)(*(int *)(in_stack_00000004 + -4) + 0x1c));
    if ((iVar1 == iVar2) ||
       (iVar2 = *(int *)(in_stack_00000004 + -8),
       iVar2 == *(int *)(*(int *)(in_stack_00000004 + -4) + 0x18))) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


