
/* ==== FUN_004089c8 @ 004089c8 ==== 
 * signature: undefined FUN_004089c8(void)
 * body: 004089c8-00408a00
 */

undefined4 FUN_004089c8(void)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000004;
  
  iVar2 = 1;
  do {
    FUN_0040350c((int *)(&DAT_004115b0 + iVar2 * 4),in_stack_00000004);
    iVar1 = FUN_004035b0(*(int *)(&DAT_004115b0 + iVar2 * 4));
    in_stack_00000004 = in_stack_00000004 + iVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (*in_stack_00000004 != '\0');
  return 0;
}


