
/* ==== thunk_FUN_1008_2efd @ 1008:2eb7 ==== 
 * signature: undefined thunk_FUN_1008_2efd(void)
 * body: 1008:2eb7-1008:2eb9
 * thunk to: FUN_1008_2efd
 */

void thunk_FUN_1008_2efd(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}


