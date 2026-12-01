
/* ==== FUN_1008_1c45 @ 1008:1c45 ==== 
 * signature: undefined FUN_1008_1c45(void)
 * body: 1008:1c45-1008:1c66;1008:1c6a-1008:1cda
 */

/* WARNING: Removing unreachable block (ram,0x10081c5e) */

undefined2 FUN_1008_1c45(void)

{
  undefined2 uVar1;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  
  if ((*(uint *)(unaff_BP + 6) & 3) == 3) {
    uVar1 = 1;
  }
  else if (*(int *)(unaff_BP + 0xc) == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = GETWINDOW(unaff_CS,5);
    *(undefined2 *)(unaff_BP + -4) = uVar1;
    if (*(int *)(unaff_BP + -4) == 0) {
      uVar1 = 0;
    }
    else {
      FUN_1008_1d98(*(int *)(unaff_BP + -4),2,*(int *)(unaff_BP + 0xc),*(undefined2 *)(unaff_BP + 4)
                   );
      uVar1 = GETWINDOW(0x1030,2);
      *(undefined2 *)(unaff_BP + -6) = uVar1;
      if (*(int *)(unaff_BP + -6) != 0) {
        FUN_1008_1d98(*(int *)(unaff_BP + -6),4,*(int *)(unaff_BP + 0xc),
                      *(undefined2 *)(unaff_BP + 4));
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


