
/* ==== FUN_004391d0 @ 004391d0 ==== 
 * signature: undefined4 __register FUN_004391d0(void)
 * body: 004391d0-004391f6
 */

undefined4 FUN_004391d0(void)

{
  int iVar1;
  int in_stack_00000004;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + -4) + 0x14);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x14);
  }
  return 1;
}


