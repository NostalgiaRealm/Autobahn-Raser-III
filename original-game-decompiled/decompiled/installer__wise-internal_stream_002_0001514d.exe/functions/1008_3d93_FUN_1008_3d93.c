
/* ==== FUN_1008_3d93 @ 1008:3d93 ==== 
 * signature: undefined FUN_1008_3d93(void)
 * body: 1008:3d93-1008:3dc3
 */

void FUN_1008_3d93(void)

{
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar1;
  
  uVar1 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),4);
  CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                 *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar1);
  return;
}


