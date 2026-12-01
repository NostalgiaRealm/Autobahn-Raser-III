
/* ==== thunk_FUN_1008_37aa @ 1008:377c ==== 
 * signature: undefined thunk_FUN_1008_37aa(void)
 * body: 1008:377c-1008:377e
 * thunk to: FUN_1008_37aa
 */

void thunk_FUN_1008_37aa(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                 *(undefined2 *)(unaff_BP + 4),(int)uVar1);
  return;
}


