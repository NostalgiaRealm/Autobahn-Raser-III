
/* ==== FUN_1008_2b35 @ 1008:2b35 ==== 
 * signature: undefined FUN_1008_2b35(void)
 * body: 1008:2b35-1008:2b45
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_1008_2b35(void)

{
  undefined2 uVar1;
  undefined2 in_AX;
  int unaff_BP;
  undefined2 uVar2;
  undefined2 unaff_SS;
  
  uVar2 = 0x1008;
  switch(in_AX) {
  case 0:
  case 1:
    FUN_1008_20d6(*(int *)(unaff_BP + 4),*(int *)(unaff_BP + 6),
                  (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x10)),(char *)(unaff_BP + -0x114),
                  unaff_SS,*(undefined2 *)(unaff_BP + -0x128),*(int *)(unaff_BP + -0x14),
                  *(uint *)(unaff_BP + -0x11c) & 4);
    goto switchD_1008_2b41_caseD_8;
  case 2:
  case 3:
    break;
  case 4:
  case 9:
    *(undefined2 *)(unaff_BP + -0x11e) = 0xd;
    break;
  case 5:
  case 6:
    if ((*(uint *)(unaff_BP + -0x11c) & 3) == 2) {
      *(undefined2 *)(unaff_BP + -0x11e) = 0x1a;
    }
    break;
  case 7:
    if ((*(uint *)(unaff_BP + 8) & 6) != 0) {
      FUN_1008_0688(*(undefined2 *)(unaff_BP + 6),
                    (char *)CONCAT22(unaff_SS,(char *)(unaff_BP + -0x114)),
                    (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -300)),
                    (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x12e)));
      if (*(int *)(unaff_BP + -0x12e) == 0) {
        FUN_1008_0688(*(undefined2 *)(unaff_BP + 6),(char *)0x10180017,
                      (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -0x130)),
                      (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x12e)));
      }
      *(int *)(unaff_BP + -0x126) = *(int *)(unaff_BP + -0x126) + 4;
      *(int *)(unaff_BP + -0x122) = *(int *)(unaff_BP + -0x126) + *(int *)(unaff_BP + -300) + 4;
      *(int *)(unaff_BP + -0x120) = *(int *)(unaff_BP + -0x124) + *(int *)(unaff_BP + -0x12e);
      if ((*(uint *)(unaff_BP + 8) & 0x20) != 0) {
        *(undefined2 *)(unaff_BP + -0x136) = *(undefined2 *)(unaff_BP + -0x126);
        *(undefined2 *)(unaff_BP + -0x134) = *(undefined2 *)(unaff_BP + -0x124);
        *(undefined2 *)(unaff_BP + -0x132) = *(undefined2 *)(unaff_BP + -0x122);
        *(undefined2 *)(unaff_BP + -0x130) = *(undefined2 *)(unaff_BP + -0x120);
        *(undefined2 *)(unaff_BP + -0x132) = *(undefined2 *)(unaff_BP + -0xc);
        CLIENTTOSCREEN(0x1008,unaff_BP + -0x136,unaff_SS);
        CLIENTTOSCREEN(0x1030,unaff_BP + -0x132,unaff_SS);
        SCREENTOCLIENT(0x1030,unaff_BP + -0x136,unaff_SS);
        SCREENTOCLIENT(0x1030,unaff_BP + -0x132,unaff_SS);
        INVALIDATERECT(0x1030,1,unaff_BP + -0x136,unaff_SS,*(undefined2 *)(unaff_BP + -0x11a));
        return;
      }
      *(int *)(unaff_BP + -0xe) = *(int *)(unaff_BP + -0xe) + *(int *)(unaff_BP + -0x12e) / 2;
      *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -0xc) + -1;
      *(int *)(unaff_BP + -10) = *(int *)(unaff_BP + -10) + -1;
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),
                    (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x10)),2,2,0xf);
      OFFSETRECT(0x1008,1,1,unaff_BP + -0x10);
      FUN_1008_0428(*(undefined2 *)(unaff_BP + 6),
                    (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x10)),0,0,0xf);
      if (*(int *)(unaff_BP + -8) == 0) {
        SETTEXTCOLOR(0x1030,DAT_1018_019c,DAT_1018_019e);
      }
      uVar2 = 0x1030;
      DRAWTEXT(0x1030,0x20,unaff_BP + -0x126,unaff_SS,*(undefined2 *)(unaff_BP + -0x128),
               unaff_BP + -0x114,unaff_SS);
    }
  default:
    goto switchD_1008_2b41_caseD_8;
  }
  if ((*(uint *)(unaff_BP + 8) & 4) != 0) {
    uVar2 = 0x1030;
    uVar1 = CREATECOMPATIBLEDC(0x1008);
    *(undefined2 *)(unaff_BP + -0x116) = uVar1;
    if (*(int *)(unaff_BP + -0x116) != 0) {
      uVar2 = SELECTOBJECT(0x1030,DAT_1018_01aa);
      *(undefined2 *)(unaff_BP + -0x118) = uVar2;
      if (*(int *)(unaff_BP + -0x118) != 0) {
        if (*(int *)(unaff_BP + -4) == 0) {
          BITBLT(0x1030,0x20,0xcc,*(undefined2 *)(unaff_BP + -0x11e),
                 *(undefined2 *)(unaff_BP + -0x12a),*(undefined2 *)(unaff_BP + -0x116),0xd,0xe,
                 ((*(int *)(unaff_BP + -0x120) - *(int *)(unaff_BP + -0x124)) + -0xd) / 2 +
                 *(int *)(unaff_BP + -0x124),*(undefined2 *)(unaff_BP + -0x126));
        }
        else {
          BITBLT(0x1030,0x20,0xcc,*(undefined2 *)(unaff_BP + -0x11e),
                 *(undefined2 *)(unaff_BP + -0x12a),*(undefined2 *)(unaff_BP + -0x116),0xd,0xe,
                 ((*(int *)(unaff_BP + -0x120) - *(int *)(unaff_BP + -0x124)) + -0xd) / 2 +
                 *(int *)(unaff_BP + -0x124),*(int *)(unaff_BP + -0x122) + -0xe);
        }
        SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -0x118));
      }
      uVar2 = 0x1030;
      DELETEDC();
    }
  }
  if ((*(uint *)(unaff_BP + 8) & 2) != 0) {
    if (*(int *)(unaff_BP + -4) == 0) {
      *(int *)(unaff_BP + -0x126) = *(int *)(unaff_BP + -0x10) + 0x12;
    }
    else {
      *(int *)(unaff_BP + -0x122) = *(int *)(unaff_BP + -0xc) + -0x12;
    }
    uVar1 = uVar2;
    if (*(int *)(unaff_BP + -8) == 0) {
      SETTEXTCOLOR(uVar2,DAT_1018_019c,DAT_1018_019e);
      uVar1 = 0x1030;
    }
    uVar2 = 0x1030;
    DRAWTEXT(uVar1,0x24,unaff_BP + -0x126,unaff_SS,*(undefined2 *)(unaff_BP + -0x128),
             unaff_BP + -0x114,unaff_SS);
  }
  if ((*(uint *)(unaff_BP + 8) & 8) != 0) {
    FUN_1008_0688(*(undefined2 *)(unaff_BP + 6),
                  (char *)CONCAT22(unaff_SS,(char *)(unaff_BP + -0x114)),
                  (undefined2 *)CONCAT22(unaff_SS,(undefined2 *)(unaff_BP + -300)),
                  (int *)CONCAT22(unaff_SS,(int *)(unaff_BP + -0x12e)));
    *(int *)(unaff_BP + -0x124) =
         ((*(int *)(unaff_BP + -0x120) - *(int *)(unaff_BP + -0x124)) - *(int *)(unaff_BP + -0x12e))
         / 2;
    *(int *)(unaff_BP + -0x120) = *(int *)(unaff_BP + -0x124) + *(int *)(unaff_BP + -0x12e);
    *(undefined2 *)(unaff_BP + -0x126) = *(undefined2 *)(unaff_BP + -0x10);
    if (*(int *)(unaff_BP + -4) == 0) {
      *(int *)(unaff_BP + -0x126) = *(int *)(unaff_BP + -0x10) + 0x12;
    }
    else {
      *(undefined2 *)(unaff_BP + -0x126) = *(undefined2 *)(unaff_BP + -0x10);
      *(int *)(unaff_BP + -0xc) = *(int *)(unaff_BP + -0xc) + -0x12;
    }
    *(int *)(unaff_BP + -0x122) = *(int *)(unaff_BP + -0x126) + *(int *)(unaff_BP + -300);
    INFLATERECT(uVar2,1,1,unaff_BP + -0x126);
    INTERSECTRECT(0x1030,unaff_BP + -0x10,unaff_SS,unaff_BP + -0x126,unaff_SS,unaff_BP + -0x126);
    uVar2 = 0x1030;
    DRAWFOCUSRECT(0x1030,unaff_BP + -0x126,unaff_SS);
  }
switchD_1008_2b41_caseD_8:
  SELECTOBJECT(uVar2,*(undefined2 *)(unaff_BP + -0x12));
  if (*(int *)(unaff_BP + -6) != 0) {
    SELECTOBJECT(0x1030,*(undefined2 *)(unaff_BP + -6));
  }
  return;
}


