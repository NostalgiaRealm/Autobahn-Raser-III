
/* ==== FUN_1008_177f @ 1008:177f ==== 
 * signature: undefined FUN_1008_177f(void)
 * body: 1008:177f-1008:17b1
 */

/* WARNING: Removing unreachable block (ram,0x100815bb) */

undefined2 FUN_1008_177f(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  int in_AX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar4;
  undefined4 uVar5;
  
  if (in_AX == 0xc) {
LAB_1008_15d3:
    if (DAT_1018_0180 < 0x35f) {
      unaff_CS = 0x1030;
      iVar2 = ISICONIC();
      if (iVar2 == 0) {
        uVar5 = FUN_1008_113e(0,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                              *(int *)(unaff_BP + 0xe));
        return (int)uVar5;
      }
    }
    uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar4);
    return uVar3;
  }
  if (in_AX == 0x19) {
    GETCLASSNAME(unaff_CS,0x10,unaff_BP + -0x1a,unaff_SS);
    iVar2 = LSTRCMP(0x1030,unaff_BP + -0x1a,unaff_SS,0x10);
    if (iVar2 == 0) {
      uVar5 = GETWINDOWLONG(0x1030,4);
      *(undefined2 *)(unaff_BP + -10) = (int)uVar5;
      *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar5 >> 0x10);
      if ((*(int *)(unaff_BP + -10) == 0) && (*(int *)(unaff_BP + -8) == 0)) {
        unaff_CS = 0x1008;
        uVar3 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                *(undefined2 *)(unaff_BP + 10));
        *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
      }
      else {
        unaff_CS = 0x1030;
        uVar3 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                               *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                               *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -10));
        *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
        if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
          uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
          unaff_CS = 0x1030;
          uVar3 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                 *(undefined2 *)(unaff_BP + 10),0x11f1,
                                 *(undefined2 *)(unaff_BP + 0xe),(int)uVar4);
          *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
          if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
            unaff_CS = 0x1008;
            uVar3 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                    *(undefined2 *)(unaff_BP + 10));
            *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
          }
        }
      }
    }
    else {
      uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
      unaff_CS = 0x1030;
      uVar3 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                             *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe),
                             (int)uVar4);
      *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
      if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
        unaff_CS = 0x1008;
        uVar3 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                *(undefined2 *)(unaff_BP + 10));
        *(undefined2 *)(unaff_BP + -0x1c) = uVar3;
      }
    }
    if (*(int *)(unaff_BP + -0x1c) != 0) {
      return *(undefined2 *)(unaff_BP + -0x1c);
    }
FUN_1008_17b2:
    uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar4);
    return uVar3;
  }
  if ((in_AX == 0x85) || (in_AX == 0x86)) goto LAB_1008_15d3;
  if (in_AX != 0x110) {
    if (in_AX == 0x1943) {
      *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
      return 0x3ee;
    }
    goto FUN_1008_17b2;
  }
  uVar4 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
  *(undefined2 *)(unaff_BP + -0x26) = (int)uVar4;
  *(undefined2 *)(unaff_BP + -0x24) = (int)(uVar4 >> 0x10);
  if (0x35e < DAT_1018_0180) {
    uVar3 = 0x1030;
    uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
    unaff_CS = uVar3;
    if ((uVar1 & 4) != 0) {
      *(undefined2 *)(unaff_BP + -0x1e) = 0;
      goto LAB_1008_152c;
    }
  }
  *(undefined2 *)(unaff_BP + -0x1e) = 1;
  uVar3 = unaff_CS;
LAB_1008_152c:
  SENDMESSAGE(uVar3,unaff_BP + -0x1e,unaff_SS,0,0x11f0);
  if (*(int *)(unaff_BP + -0x1e) == 0) {
    CTL3DUNSUBCLASSCTL(*(int *)(unaff_BP + 0xe));
    uVar3 = CALLWINDOWPROC(0x1008,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -0x26));
  }
  else {
    uVar5 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -0x26));
    *(undefined2 *)(unaff_BP + -0x22) = (int)uVar5;
    *(undefined2 *)(unaff_BP + -0x20) = (int)((ulong)uVar5 >> 0x10);
    if ((DAT_1018_0180 < 0x35f) || (uVar1 = GETWINDOWLONG(0x1030,0xfff0), (uVar1 & 4) == 0)) {
      FUN_1008_0ea8(0xffff);
    }
    uVar3 = *(undefined2 *)(unaff_BP + -0x22);
  }
  return uVar3;
}


