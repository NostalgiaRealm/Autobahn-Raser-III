
/* ==== FUN_1008_3521 @ 1008:3521 ==== 
 * signature: undefined FUN_1008_3521(void)
 * body: 1008:3521-1008:3543
 */

/* WARNING: Removing unreachable block (ram,0x10083508) */

undefined4 FUN_1008_3521(void)

{
  undefined2 uVar1;
  int in_AX;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (in_AX == 0xf) {
    if (((*(int *)(unaff_BP + 0xe) != 3) || ((*(uint *)(unaff_BP + -10) & 3) == 2)) ||
       ((*(uint *)(unaff_BP + -10) & 3) == 3)) {
      FUN_1008_2f2e(*(undefined2 *)(unaff_BP + 4),1,*(int *)(unaff_BP + 0xe));
    }
  }
  else if (in_AX == 0x18) {
    if ((DAT_1018_0180 < 0x30a) && (*(int *)(unaff_BP + 8) == 0)) {
      FUN_1008_1ed8(*(undefined2 *)(unaff_BP + 4),0);
    }
  }
  else if (in_AX == 0x46) {
    if (0x309 < DAT_1018_0180) {
      FUN_1008_1ed8(*(undefined2 *)(unaff_BP + 4),
                    CONCAT22(*(undefined2 *)(unaff_BP + 0xc),*(undefined2 *)(unaff_BP + 10)));
    }
  }
  else if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 10) = 1;
    uVar1 = 0x3ea;
    uVar2 = 0;
    goto LAB_1008_354d;
  }
  uVar1 = *(undefined2 *)(unaff_BP + -6);
  uVar2 = *(undefined2 *)(unaff_BP + -4);
LAB_1008_354d:
  return CONCAT22(uVar2,uVar1);
}


