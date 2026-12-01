
/* ==== FUN_1008_3846 @ 1008:3846 ==== 
 * signature: undefined FUN_1008_3846(void)
 * body: 1008:3846-1008:3850
 */

undefined2 FUN_1008_3846(void)

{
  undefined2 uVar1;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
    uVar1 = 0x3eb;
  }
  else {
    uVar1 = FUN_1008_3394(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + 0xc),*(int *)(unaff_BP + 10),
                          (undefined2 *)*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                          3);
  }
  return uVar1;
}


