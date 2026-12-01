
/* ==== FUN_1008_3ba6 @ 1008:3ba6 ==== 
 * signature: undefined FUN_1008_3ba6(void)
 * body: 1008:3ba6-1008:3c48
 */

void FUN_1008_3ba6(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int in_AX;
  int in_DX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  
  if ((((in_AX == 0) && (in_DX == 0)) || ((in_AX == 1 && (in_DX == 0)))) ||
     ((in_AX == 2 && (in_DX == 0)))) {
LAB_1008_3ae6:
    uVar3 = *(undefined2 *)(unaff_BP + 4);
    uVar4 = 0x31;
    iVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x31);
    *(int *)(unaff_BP + -0x10) = iVar1;
    if (iVar1 != 0) {
      uVar4 = *(undefined2 *)(unaff_BP + 6);
      uVar2 = SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -0x10));
      *(undefined2 *)(unaff_BP + -0x10) = uVar2;
    }
    uVar2 = *(undefined2 *)(unaff_BP + 6);
    SETBKMODE(0x1030,2);
    GETPARENT(0x1030,*(undefined2 *)(unaff_BP + 4),uVar2,uVar4,uVar3);
    iVar1 = SENDMESSAGE(0x1030,*(undefined2 *)(unaff_BP + 4),6,*(undefined2 *)(unaff_BP + 6),0x19);
    *(int *)(unaff_BP + -0x12) = iVar1;
    if (iVar1 != 0) {
      uVar3 = SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -0x12));
      *(undefined2 *)(unaff_BP + -0x12) = uVar3;
    }
    FUN_1008_3878(*(undefined2 *)(unaff_BP + 4),*(undefined2 *)(unaff_BP + 6),
                  (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),*(uint *)(unaff_BP + -0xe),
                  *(uint *)(unaff_BP + -0xc));
    if (*(int *)(unaff_BP + -0x10) != 0) {
      SELECTOBJECT();
    }
    if (*(int *)(unaff_BP + -0x12) == 0) {
      return;
    }
    SELECTOBJECT();
    return;
  }
  if ((in_AX == 4) && (in_DX == 0)) {
LAB_1008_3a51:
    FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),2,
                  0,0xf);
  }
  else {
    if ((in_AX == 5) && (in_DX == 0)) {
LAB_1008_3a70:
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + 1;
      *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -8) + 1;
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),
                    0,0,0xf);
      OFFSETRECT(unaff_CS,0xffff,0xffff,unaff_BP + -10);
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),
                    2,2,0xf);
      return;
    }
    if ((in_AX != 6) || (in_DX != 0)) {
      if ((in_AX == 7) && (in_DX == 0)) goto LAB_1008_3a51;
      if ((in_AX == 8) && (in_DX == 0)) goto LAB_1008_3a70;
      if ((in_AX != 9) || (in_DX != 0)) {
        if (in_AX != 0xc) {
          return;
        }
        if (in_DX != 0) {
          return;
        }
        goto LAB_1008_3ae6;
      }
    }
    FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),(int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -10)),0,
                  2,0xf);
  }
  return;
}


