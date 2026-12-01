
/* ==== FUN_0046a1bc @ 0046a1bc ==== 
 * signature: bool __register FUN_0046a1bc(void)
 * body: 0046a1bc-0046a1f8
 */

bool FUN_0046a1bc(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x20);
  if (iVar1 != 0) {
    iVar1 = FUN_004092f4(*(char **)(*(int *)(in_stack_00000004 + -8) + 0x70),
                         *(char **)(iVar1 + 0x70));
    return iVar1 != 0;
  }
  return *(int *)(*(int *)(in_stack_00000004 + -8) + 0x70) != 0;
}


