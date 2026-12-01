
/* ==== FUN_0040c7cc @ 0040c7cc ==== 
 * signature: undefined FUN_0040c7cc(void)
 * body: 0040c7cc-0040c805
 */

undefined4 FUN_0040c7cc(void)

{
  int iVar1;
  char *in_stack_00000004;
  
  iVar1 = 1;
  while( true ) {
    if (*(int *)(&DAT_005255bc + iVar1 * 4) == 0) {
      FUN_00404090((int *)(&DAT_005255bc + iVar1 * 4),in_stack_00000004);
      return 1;
    }
    if (iVar1 == 7) break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}


