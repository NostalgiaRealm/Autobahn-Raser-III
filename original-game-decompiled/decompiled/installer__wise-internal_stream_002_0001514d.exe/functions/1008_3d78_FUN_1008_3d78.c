
/* ==== FUN_1008_3d78 @ 1008:3d78 ==== 
 * signature: undefined FUN_1008_3d78(void)
 * body: 1008:3d78-1008:3d92
 */

undefined2 FUN_1008_3d78(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  
  if (in_AX == 10) {
    uVar2 = GETDC();
    *(undefined2 *)(unaff_BP + -8) = uVar2;
    FUN_1008_0656();
    FUN_1008_39f8(*(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -8));
    RELEASEDC(0x1030,*(undefined2 *)(unaff_BP + -8));
    uVar2 = 0;
  }
  else if (in_AX == 0xf) {
    iVar1 = *(int *)(unaff_BP + 10);
    *(int *)(unaff_BP + -8) = iVar1;
    if (iVar1 == 0) {
      uVar2 = BEGINPAINT(unaff_CS,unaff_BP + -0x28,unaff_SS,*(undefined2 *)(unaff_BP + 0xe));
      *(undefined2 *)(unaff_BP + -8) = uVar2;
      FUN_1008_0656();
      unaff_CS = 0x1030;
    }
    FUN_1008_39f8(*(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -8));
    if (*(int *)(unaff_BP + 10) == 0) {
      ENDPAINT(unaff_CS,unaff_BP + -0x28,unaff_SS);
    }
    uVar2 = 0;
  }
  else if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
    uVar2 = 0x3ec;
  }
  else {
    uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),4);
    uVar2 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar3);
  }
  return uVar2;
}


