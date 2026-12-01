
/* ==== FUN_0040391c @ 0040391c ==== 
 * signature: undefined4 __register FUN_0040391c(void)
 * body: 0040391c-00403951
 */

undefined4 FUN_0040391c(void)

{
  int iVar1;
  code *extraout_ECX;
  int in_stack_00000004;
  int in_stack_00000008;
  
  if ((*(uint *)(in_stack_00000004 + 4) & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x40394c;
    FUN_00403604(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


