
/* ==== FUN_00402e18 @ 00402e18 ==== 
 * signature: undefined4 __register FUN_00402e18(void)
 * body: 00402e18-00402e4d
 */

undefined4 FUN_00402e18(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x402e48;
    FUN_00402bac(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


