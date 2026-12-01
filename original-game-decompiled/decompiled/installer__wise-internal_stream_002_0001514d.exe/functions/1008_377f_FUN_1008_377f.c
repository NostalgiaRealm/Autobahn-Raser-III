
/* ==== FUN_1008_377f @ 1008:377f ==== 
 * signature: undefined FUN_1008_377f(void)
 * body: 1008:377f-1008:37a9
 */

undefined2 FUN_1008_377f(void)

{
  undefined2 *puVar1;
  int in_AX;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar3;
  undefined4 uVar4;
  
  if (in_AX == 0xf) {
    uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
    uVar4 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                           *(undefined2 *)(unaff_BP + 4),(int)uVar3);
    *(undefined2 *)(unaff_BP + -6) = (int)uVar4;
    *(undefined2 *)(unaff_BP + -4) = (int)((ulong)uVar4 >> 0x10);
    FUN_1008_2f2e(*(undefined2 *)(unaff_BP + 4),0,*(int *)(unaff_BP + 0xe));
    return *(undefined2 *)(unaff_BP + -6);
  }
  if (in_AX == 0x18) {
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
  else if (in_AX == 0x83) {
    if (DAT_1018_0180 < 0x30a) {
      GETWINDOWRECT(unaff_CS,unaff_BP + -0x18,unaff_SS);
      uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
      uVar4 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                             *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                             *(undefined2 *)(unaff_BP + 4),(int)uVar3);
      *(undefined2 *)(unaff_BP + -6) = (int)uVar4;
      *(undefined2 *)(unaff_BP + -4) = (int)((ulong)uVar4 >> 0x10);
      puVar1 = (undefined2 *)*(undefined2 *)(unaff_BP + 10);
      uVar2 = *(undefined2 *)(unaff_BP + 0xc);
      *(undefined2 *)(unaff_BP + -0xe) = *puVar1;
      *(undefined2 *)(unaff_BP + -0xc) = puVar1[1];
      *(undefined2 *)(unaff_BP + -10) = puVar1[2];
      *(undefined2 *)(unaff_BP + -8) = puVar1[3];
      INFLATERECT(0x1030,1,2,unaff_BP + -0xe);
      if (*(int *)(unaff_BP + -8) < *(int *)(unaff_BP + -0x12)) {
        *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -8) + 1;
        *(int *)(unaff_BP + -8) = *(int *)(unaff_BP + -0x12) + 1;
        uVar2 = GETPARENT(0x1030,*(undefined2 *)(unaff_BP + 4));
        *(undefined2 *)(unaff_BP + -0x10) = uVar2;
        SCREENTOCLIENT(0x1030,unaff_BP + -0xe,unaff_SS);
        SCREENTOCLIENT(0x1030,unaff_BP + -10,unaff_SS);
        INVALIDATERECT(0x1030,1,unaff_BP + -0xe,unaff_SS,*(undefined2 *)(unaff_BP + -0x10));
      }
      return *(undefined2 *)(unaff_BP + -6);
    }
  }
  else if (in_AX == 0x1943) {
    *(undefined2 *)*(undefined2 *)(unaff_BP + 10) = 1;
    return 0x3e9;
  }
  uVar3 = FUN_1008_0128(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 0xe));
  uVar2 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                         *(undefined2 *)(unaff_BP + 8),*(undefined2 *)(unaff_BP + 6),
                         *(undefined2 *)(unaff_BP + 4),(int)uVar3);
  return uVar2;
}


