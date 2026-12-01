
/* ==== FUN_1008_2f2e @ 1008:2f2e ==== 
 * signature: undefined __cdecl16near FUN_1008_2f2e(undefined2 param_1, int param_2, int param_3)
 * body: 1008:2f2e-1008:3393
 */

/* WARNING: Removing unreachable block (ram,0x1008329d) */
/* WARNING: Removing unreachable block (ram,0x10083045) */
/* WARNING: Removing unreachable block (ram,0x10082f85) */
/* WARNING: Removing unreachable block (ram,0x10082f55) */
/* WARNING: Removing unreachable block (ram,0x10083020) */
/* WARNING: Removing unreachable block (ram,0x10083250) */
/* WARNING: Removing unreachable block (ram,0x10083316) */

void __cdecl16near FUN_1008_2f2e(undefined2 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int local_38;
  int local_34;
  undefined1 local_2c [16];
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  int local_14;
  int local_12;
  int local_10;
  undefined2 local_e;
  undefined2 local_c;
  uint local_a;
  ulong local_8;
  
  uVar8 = 0xfff0;
  uVar1 = param_1;
  local_8 = GETWINDOWLONG(unaff_CS,0xfff0);
  if ((local_8 & 0x10000000) != 0) {
    if ((param_3 == 3) && (((uint)local_8 & 3) == 3)) {
      uVar8 = param_1;
      lVar4 = SENDMESSAGE(0x1030,0,0,0,0x417);
      if (lVar4 != 0) {
        return;
      }
    }
    if (param_2 != 0) {
      HIDECARET(0x1030,param_1,uVar8,uVar1);
    }
    uVar8 = param_1;
    GETWINDOWRECT(0x1030,&local_18,unaff_SS);
    uVar1 = GETPARENT(0x1030,param_1,uVar8);
    local_c = uVar1;
    SCREENTOCLIENT(0x1030,&local_18,unaff_SS);
    uVar8 = local_c;
    SCREENTOCLIENT(0x1030,&local_14,unaff_SS);
    local_e = GETDC(0x1030,local_c,uVar8,uVar1);
    local_a = 0xf;
    if ((local_8 & 0x100000) != 0) {
      local_a = 7;
    }
    if ((local_8 & 0x200000) != 0) {
      local_a = local_a & 0xfffb;
    }
    local_10 = GETWINDOWWORD(0x1030,0xfff4);
    uVar8 = local_c;
    if (local_10 == param_2 + 1000) {
      local_1a = 0x29a;
      local_1c = SENDMESSAGE(0x1030,&local_1a,unaff_SS,0,0x1943);
      GETCLASSNAME(0x1030,0x10,local_2c,unaff_SS);
      iVar2 = LSTRCMP(0x1030,100,0x1030,local_2c);
      if ((iVar2 == 0) || ((uVar8 = local_c, local_1a == 1 && (local_1c == 0x3eb)))) {
        uVar8 = GETPARENT(0x1030,local_c);
        uVar7 = param_1;
        GETWINDOWRECT(0x1030,&local_18,unaff_SS);
        uVar6 = uVar8;
        SCREENTOCLIENT(0x1030,&local_18,unaff_SS);
        uVar5 = uVar8;
        SCREENTOCLIENT(0x1030,&local_14,unaff_SS);
        uVar1 = local_c;
        RELEASEDC(0x1030,local_e);
        local_e = GETDC(0x1030,uVar8,uVar1,uVar5,uVar6,uVar7);
        if (param_2 == 0) {
          local_16 = local_16 + 1;
          local_a = local_a & 0xfffd;
        }
        else {
          uVar1 = local_c;
          uVar3 = GETWINDOWLONG(0x1030,0xfff0);
          if (((uVar3 & 3) == 2) || ((uVar3 & 3) == 3)) {
            uVar5 = local_c;
            lVar4 = SENDMESSAGE(0x1030,0,0,0,0x417);
            if (lVar4 != 0) {
              RELEASEDC(0x1030,local_e);
              SHOWCARET(0x1030,param_1,uVar8,uVar5,uVar1);
              return;
            }
          }
          else {
            local_a = local_a & 0xfff7;
            GETWINDOW(0x1030,5);
            GETWINDOWRECT();
            local_14 = local_14 - (local_34 - local_38);
            FUN_1008_05e6(local_e,&local_18,unaff_SS,0x1008);
            local_14 = local_14 + (local_34 - local_38);
          }
        }
      }
    }
    local_c = uVar8;
    FUN_1008_05e6(local_e,&local_18,unaff_SS,local_a);
    if ((param_3 == 3) && (((uint)local_8 & 3) == 3)) {
      local_18 = GETSYSTEMMETRICS(0x1030,2);
      local_18 = local_14 - local_18;
      FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),7,7,0xc);
      FUN_1008_2034(param_1);
    }
    else {
      if ((local_8 & 0x200000) != 0) {
        local_14 = local_14 + 1;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),0,0,4);
        local_14 = local_14 + -1;
        local_1a = local_18;
        local_18 = GETSYSTEMMETRICS(0x1030,2);
        local_18 = local_14 - local_18;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),7,7,8);
        local_18 = local_1a;
      }
      if ((local_8 & 0x100000) != 0) {
        local_12 = local_12 + 1;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),0,0,8);
        local_12 = local_12 + -1;
        local_16 = GETSYSTEMMETRICS(0x1030,0x15);
        local_16 = local_12 - local_16;
        FUN_1008_0428(local_e,(int *)CONCAT22(unaff_SS,&local_18),7,7,4);
      }
    }
    uVar8 = local_c;
    RELEASEDC(0x1030,local_e);
    if (param_2 != 0) {
      SHOWCARET(0x1030,param_1,uVar8);
    }
  }
  return;
}


