
/* ==== FUN_1008_2eba @ 1008:2eba ==== 
 * signature: undefined FUN_1008_2eba(void)
 * body: 1008:2eba-1008:2efc
 */

/* WARNING: Removing unreachable block (ram,0x10082d00) */
/* WARNING: Removing unreachable block (ram,0x10082c5d) */
/* WARNING: Removing unreachable block (ram,0x10082e75) */
/* WARNING: Removing unreachable block (ram,0x10082c39) */
/* WARNING: Removing unreachable block (ram,0x10082c97) */

undefined2 FUN_1008_2eba(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int in_AX;
  uint extraout_DX;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  ulong uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  
  uVar3 = unaff_CS;
  if (in_AX == 7) {
    *(undefined2 *)(unaff_BP + -0xe) = 0x16;
  }
  else if (in_AX == 8) {
    uVar2 = GETWINDOWLONG(unaff_CS,0xfff0);
    if ((uVar2 & 0x1f) == 9) {
      SENDMESSAGE(0x1030,0,0,0,0x403);
    }
    *(undefined2 *)(unaff_BP + -0xe) = 0;
    uVar3 = 0x1030;
  }
  else if (in_AX == 10) {
    *(undefined2 *)(unaff_BP + -0xe) = 6;
  }
  else if (in_AX == 0xc) {
    uVar3 = 0x1030;
    uVar6 = GETWINDOWLONG(unaff_CS,0xfff0);
    *(undefined2 *)(unaff_BP + -10) = (int)uVar6;
    *(undefined2 *)(unaff_BP + -8) = (int)((ulong)uVar6 >> 0x10);
    if (((*(uint *)(unaff_BP + -8) & 0x1000) == 0) || ((*(uint *)(unaff_BP + -10) & 0x1f) != 7)) {
      *(undefined2 *)(unaff_BP + -0xe) = 0x16;
    }
    else {
      *(undefined2 *)(unaff_BP + -0xe) = 0x22;
    }
  }
  else {
    if (in_AX == 0xf) {
      uVar3 = SENDMESSAGE(unaff_CS,0,0,0,0x402);
      *(undefined2 *)(unaff_BP + -0x16) = uVar3;
      iVar1 = *(int *)(unaff_BP + 10);
      *(int *)(unaff_BP + -0x10) = iVar1;
      if (iVar1 == 0) {
        uVar3 = BEGINPAINT(0x1030,unaff_BP + -0x36,unaff_SS,*(undefined2 *)(unaff_BP + 0xe));
        *(undefined2 *)(unaff_BP + -0x10) = uVar3;
      }
      GETWINDOWLONG(0x1030,0xfff0);
      if ((extraout_DX & 0x1000) != 0) {
        FUN_1008_2502(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + -0x10),
                      *(uint *)(unaff_BP + -0x16) & 8 | 6);
      }
      if (*(int *)(unaff_BP + 10) == 0) {
        ENDPAINT(0x1030,unaff_BP + -0x36,unaff_SS);
      }
      return 0;
    }
    if ((in_AX != 0x401) && (in_AX != 0x403)) {
      if (in_AX == 0x1943) {
        *(undefined2 *)*(undefined2 *)(unaff_BP + 6) = 1;
        return 1000;
      }
      goto FUN_1008_2efd;
    }
    *(undefined2 *)(unaff_BP + -0xe) = 4;
  }
  uVar3 = SENDMESSAGE(uVar3,0,0,0,0x402);
  *(undefined2 *)(unaff_BP + -0x16) = uVar3;
  unaff_CS = 0x1030;
  uVar5 = GETWINDOWLONG(0x1030,0xfff0);
  *(undefined2 *)(unaff_BP + -10) = (int)uVar5;
  *(undefined2 *)(unaff_BP + -8) = (int)(uVar5 >> 0x10);
  if ((uVar5 & 0x10000000) != 0) {
    if (*(int *)(unaff_BP + 0xc) != 7) {
      SETWINDOWLONG(0x1030,*(undefined2 *)(unaff_BP + -10),*(uint *)(unaff_BP + -8) & 0xefff,0xfff0)
      ;
    }
    uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
    uVar3 = *(undefined2 *)(unaff_BP + 0xe);
    uVar6 = CALLWINDOWPROC(0x1030,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                           *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),uVar3,
                           (int)uVar5);
    uVar8 = (undefined2)(uVar5 >> 0x10);
    *(undefined2 *)(unaff_BP + -0x14) = (int)uVar6;
    *(undefined2 *)(unaff_BP + -0x12) = (int)((ulong)uVar6 >> 0x10);
    if (*(int *)(unaff_BP + 0xc) != 7) {
      uVar4 = *(undefined2 *)(unaff_BP + 0xe);
      uVar3 = 0xfff0;
      uVar7 = *(undefined2 *)(unaff_BP + 0xe);
      uVar6 = GETWINDOWLONG(0x1030,0xfff0);
      SETWINDOWLONG(0x1030,(int)uVar6,(uint)((ulong)uVar6 >> 0x10) | 0x1000,uVar7);
      uVar5 = CONCAT22(uVar8,uVar4);
    }
    uVar8 = *(undefined2 *)(unaff_BP + 0xe);
    uVar4 = SENDMESSAGE(0x1030,0,0,0,0x402);
    *(undefined2 *)(unaff_BP + -0xc) = uVar4;
    if (((*(int *)(unaff_BP + 0xc) != 0x403) && (*(int *)(unaff_BP + 0xc) != 0x401)) ||
       (*(int *)(unaff_BP + -0x16) != *(int *)(unaff_BP + -0xc))) {
      uVar3 = GETDC(0x1030,*(undefined2 *)(unaff_BP + 0xe),uVar8,uVar3,uVar5);
      *(undefined2 *)(unaff_BP + -0x10) = uVar3;
      if (*(int *)(unaff_BP + -0x10) != 0) {
        if ((*(uint *)(unaff_BP + -0x16) & 3) != (*(uint *)(unaff_BP + -0xc) & 3)) {
          *(uint *)(unaff_BP + -0xe) = *(uint *)(unaff_BP + -0xe) | 4;
        }
        EXCLUDEUPDATERGN(0x1030,*(undefined2 *)(unaff_BP + 0xe));
        FUN_1008_2502(*(int *)(unaff_BP + 0xe),*(int *)(unaff_BP + -0x10),
                      (*(uint *)(unaff_BP + -0x16) ^ *(uint *)(unaff_BP + -0xc)) & 8 |
                      *(uint *)(unaff_BP + -0xe));
        RELEASEDC(0x1030,*(undefined2 *)(unaff_BP + -0x10));
      }
    }
    return *(undefined2 *)(unaff_BP + -0x14);
  }
FUN_1008_2efd:
  uVar5 = FUN_1008_0128(*(int *)(unaff_BP + 0xe),0);
  uVar3 = CALLWINDOWPROC(unaff_CS,*(undefined2 *)(unaff_BP + 6),*(undefined2 *)(unaff_BP + 8),
                         *(undefined2 *)(unaff_BP + 10),*(undefined2 *)(unaff_BP + 0xc),
                         *(undefined2 *)(unaff_BP + 0xe),(int)uVar5);
  return uVar3;
}


