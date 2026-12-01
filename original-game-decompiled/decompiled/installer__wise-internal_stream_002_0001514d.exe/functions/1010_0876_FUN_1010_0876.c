
/* ==== FUN_1010_0876 @ 1010:0876 ==== 
 * signature: undefined FUN_1010_0876(void)
 * body: 1010:0876-1010:08b1
 */

undefined2 FUN_1010_0876(void)

{
  int unaff_BP;
  undefined2 unaff_SS;
  
  *(undefined2 *)(unaff_BP + -0x24) = 0;
  while (*(uint *)(unaff_BP + -0x24) < 3) {
    FUN_1010_0000((int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x2a + *(int *)(unaff_BP + -0x24) * 2
                                                  )));
    *(int *)(unaff_BP + -0x24) = *(int *)(unaff_BP + -0x24) + 1;
  }
  FUN_1010_0000((int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x2c)));
  return 0;
}


