
/* ==== thunk_FUN_1008_1632 @ 1008:1614 ==== 
 * signature: undefined thunk_FUN_1008_1632(void)
 * body: 1008:1614-1008:1616
 * thunk to: FUN_1008_1632
 */

undefined2 thunk_FUN_1008_1632(void)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  ulong uVar5;
  
  GETCLASSNAME(unaff_CS,0x10,unaff_BP + -0x1a,unaff_SS);
  iVar1 = LSTRCMP(0x1030,unaff_BP + -0x1a,unaff_SS,0x10);
  if (iVar1 == 0) {
    uVar4 = GETWINDOWLONG(0x1030,4);
    *(undefined2 *)(unaff_BP + -10) = (int)uVar4;
    *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar4 >> 0x10);
    if ((*(int *)(unaff_BP + -10) == 0) && (*(int *)(unaff_BP + -8) == 0)) {
      uVar3 = 0x1008;
      uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    }
    else {
      uVar3 = 0x1030;
      uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                             *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                             *(undefined2 *)(unaff_BP + 0xe),*(undefined2 *)(unaff_BP + -10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
      if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
        uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
        uVar3 = 0x1030;
        uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                               *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe)
                               ,(int)uVar5);
        *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
        if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
          uVar3 = 0x1008;
          uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                                  *(undefined2 *)(unaff_BP + 10));
          *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
        }
      }
    }
  }
  else {
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar3 = 0x1030;
    uVar2 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),0x11f1,*(undefined2 *)(unaff_BP + 0xe),
                           (int)uVar5);
    *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    if ((*(int *)(unaff_BP + -0x1c) == 0) || (*(int *)(unaff_BP + -0x1c) == 1)) {
      uVar3 = 0x1008;
      uVar2 = CTL3DCTLCOLOREX(*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                              *(undefined2 *)(unaff_BP + 10));
      *(undefined2 *)(unaff_BP + -0x1c) = uVar2;
    }
  }
  if (*(int *)(unaff_BP + -0x1c) == 0) {
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),6);
    uVar2 = CALLWINDOWPROC(uVar3,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                           *(undefined2 *)(unaff_BP + 0xe),(int)uVar5);
  }
  else {
    uVar2 = *(undefined2 *)(unaff_BP + -0x1c);
  }
  return uVar2;
}


