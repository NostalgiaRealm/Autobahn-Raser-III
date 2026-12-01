
/* ==== FUN_0040c340 @ 0040c340 ==== 
 * signature: undefined FUN_0040c340(void)
 * body: 0040c340-0040c378
 */

undefined4 FUN_0040c340(void)

{
  int iVar1;
  int iVar2;
  char *in_stack_00000004;
  
  iVar2 = 1;
  do {
    FUN_00403fe4((int *)(&DAT_0050b5bc + iVar2 * 4),in_stack_00000004);
    iVar1 = FUN_004040ac(*(int *)(&DAT_0050b5bc + iVar2 * 4));
    in_stack_00000004 = in_stack_00000004 + iVar1 + 1;
    iVar2 = iVar2 + 1;
  } while (*in_stack_00000004 != '\0');
  return 0;
}


