
/* ==== FUN_00406fe0 @ 00406fe0 ==== 
 * signature: undefined FUN_00406fe0(void)
 * body: 00406fe0-00407019
 */

undefined4 FUN_00406fe0(void)

{
  int iVar1;
  char *in_stack_00000004;
  
  iVar1 = 1;
  while( true ) {
    if (*(int *)(&DAT_0040e5b4 + iVar1 * 4) == 0) {
      FUN_0040348c((int *)(&DAT_0040e5b4 + iVar1 * 4),in_stack_00000004);
      return 1;
    }
    if (iVar1 == 7) break;
    iVar1 = iVar1 + 1;
  }
  return 0;
}


