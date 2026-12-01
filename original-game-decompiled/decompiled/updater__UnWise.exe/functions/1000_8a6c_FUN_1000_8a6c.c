
/* ==== FUN_1000_8a6c @ 1000:8a6c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_8a6c(void)
 * body: 1000:8a6c-1000:8cdc
 */

undefined2 __cdecl16near FUN_1000_8a6c(void)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int in_stack_00000008;
  undefined2 uVar5;
  int iVar6;
  char local_20e [256];
  int local_10e;
  int local_10c;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  if (DAT_1008_03f8 != 0) {
    uVar1 = FUN_1000_b4a8();
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      iVar2 = FUN_1000_b4a8();
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_a == 1) && (local_8 == 0)) {
          uVar4 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,&local_10e));
          iVar2 = (int)uVar4;
        }
        else if (((local_a == 4) && (local_8 == 0)) ||
                ((((local_a == 3 && (local_8 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_10e;
        }
        if (iVar2 < 1) {
          iVar2 = -1;
        }
        else {
          if (DAT_1008_06c0 != 0) {
            in_stack_00000008 = 1;
          }
          iVar2 = iVar2 - in_stack_00000008;
          if (iVar2 < 0) {
            iVar2 = 0;
          }
        }
        if (iVar2 == 0) {
          FUN_1000_a122(DAT_1008_07ce,0x26,local_20e,unaff_SS,0x100);
          _WSPRINTF(0x1000,DAT_1008_0796,DAT_1008_0798,local_20e);
          FUN_1000_a122(DAT_1008_07ce,0x27,local_20e,unaff_SS,0x100);
          iVar6 = DAT_1008_0796;
          LSTRCAT(0x11f0,local_20e,unaff_SS,DAT_1008_0796);
          if ((DAT_1008_06ba == 0) && (DAT_1008_03d4 == 0)) {
            if (DAT_1008_071c == 0) {
              if (DAT_1008_0734 != 0) {
                iVar6 = DAT_1008_07cc;
                KILLTIMER(0x11f0,0x19);
              }
              uVar5 = DAT_1008_07ce;
              iVar3 = DIALOGBOX(0x11f0,0x27be,0x1000,DAT_1008_07cc,0x68,0);
              if (DAT_1008_0734 != 0) {
                iVar2 = DAT_1008_07cc;
                SETTIMER(0x11f0,0,0,0x96,0x19);
              }
              if (iVar3 == 1) {
                DAT_1008_03d4 = 1;
              }
              if (iVar3 == 0x3ef) {
                iVar3 = 0x3ed;
                DAT_1008_071c = 1;
              }
              SETFOCUS(0x11f0,DAT_1008_07cc,iVar2,uVar5,iVar6);
            }
            else {
              iVar3 = 0x3ed;
            }
          }
          else {
            iVar3 = 7;
          }
          FUN_1000_b4a8();
          if (iVar3 != 0x3ed) {
            return 1;
          }
          return 2;
        }
        if (0 < iVar2) {
          local_10c = iVar2 >> 0xf;
          local_10e = iVar2;
          FUN_1000_b4a8();
          return 1;
        }
      }
      FUN_1000_b4a8();
    }
  }
  return 0;
}


