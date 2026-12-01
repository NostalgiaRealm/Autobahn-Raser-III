
/* ==== FUN_1000_9258 @ 1000:9258 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9258(void)
 * body: 1000:9258-1000:956d
 */

undefined2 __cdecl16near FUN_1000_9258(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_DX;
  uint extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  char local_312 [256];
  char local_212 [256];
  int local_112 [128];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_6;
  uint local_4;
  
  if (DAT_1008_03d0 != 0) {
    uVar1 = FUN_1000_b4a8();
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      uVar4 = 0x1000;
      iVar2 = FUN_1000_b4a8();
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_12 == 1) && (local_10 == 0)) {
          uVar5 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,local_112));
          iVar2 = (int)uVar5;
        }
        else if (((local_12 == 4) && (local_10 == 0)) ||
                ((((local_12 == 3 && (local_10 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_112[0];
        }
        if (iVar2 == 1) {
          do {
            iVar2 = FINDWINDOW(uVar4,0,0,0xbc62);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              FUN_1000_a122(DAT_1008_07ce,0x1c,local_212,unaff_SS,0x100);
              FUN_1000_a122(DAT_1008_07ce,0x19,local_312,unaff_SS,0x100);
              iVar2 = MESSAGEBOX(0x11f0,2,local_312,unaff_SS,local_212,unaff_SS);
              if (iVar2 == 3) {
                return 1;
              }
            }
            uVar4 = 0x11f0;
          } while (iVar2 != 5);
          FUN_1000_b4a8();
          FUN_1000_956e(0xbc36,0x1000);
          FUN_1000_956e(0xbc6c,0x1000);
          uVar1 = extraout_DX;
          uVar3 = FUN_1000_b4a8();
          uVar1 = uVar1 | uVar3;
          if (uVar1 != 0) {
            return 0;
          }
          local_4 = FUN_1000_b4a8();
          local_4 = uVar1 | local_4;
          if (local_4 != 0) {
            local_e = 0x100;
            local_c = 0;
            local_6 = FUN_1000_b4a8();
            FUN_1000_b4a8();
            if (local_4 == 0 && local_6 == 0) {
              return 0;
            }
            FUN_1000_b4a8();
            return 0;
          }
        }
        else {
          if (iVar2 < 2) {
            return 0;
          }
          _WSPRINTF(0x1000,local_112);
          LSTRLEN(0x11f0,local_112);
          FUN_1000_b4a8();
        }
      }
      FUN_1000_b4a8();
    }
  }
  return 0;
}


