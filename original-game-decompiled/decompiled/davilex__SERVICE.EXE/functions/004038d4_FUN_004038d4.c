
/* ==== FUN_004038d4 @ 004038d4 ==== 
 * signature: undefined4 __register FUN_004038d4(void)
 * body: 004038d4-00403909
 */

undefined4 FUN_004038d4(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x403904;
    FUN_00403668(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


