
/* ==== FUN_00402cf8 @ 00402cf8 ==== 
 * signature: undefined4 __register FUN_00402cf8(void)
 * body: 00402cf8-00402d2d
 */

undefined4 FUN_00402cf8(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402d28;
    FUN_00402b68(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


