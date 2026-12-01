
/* ==== thunk_FUN_1008_17b2 @ 1008:177c ==== 
 * signature: undefined thunk_FUN_1008_17b2(void)
 * body: 1008:177c-1008:177e
 * thunk to: FUN_1008_17b2
 */

void thunk_FUN_1008_17b2(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}


