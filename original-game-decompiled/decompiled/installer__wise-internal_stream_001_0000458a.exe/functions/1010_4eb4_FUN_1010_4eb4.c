
/* ==== FUN_1010_4eb4 @ 1010:4eb4 ==== 
 * signature: undefined __cdecl16far FUN_1010_4eb4(int param_1)
 * body: 1010:4eb4-1010:50c3
 */

void __cdecl16far FUN_1010_4eb4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_3fe [8];
  undefined1 local_3f6;
  undefined1 local_3f5 [615];
  undefined1 local_18e [128];
  undefined1 local_10e [128];
  undefined1 local_8e [2];
  char local_8c;
  undefined2 local_e;
  uint local_c;
  uint local_a;
  undefined2 local_8;
  undefined2 local_6;
  uint local_4;
  
  if (param_1 != 0) {
    SENDMESSAGE(unaff_CS,0,0,0,0x40b);
    SENDMESSAGE(0x1098,0,0,0,0x405);
    SENDMESSAGE(0x1098,0xbcfa,0x1010,0xc000,0x40e);
    iVar1 = FUN_1000_06f0();
    local_a = iVar1 - 1;
    uVar4 = 0x1098;
    local_c = SENDMESSAGE(0x1000,0,0,0,0x40c);
    local_8 = 0;
    for (uVar3 = 0; uVar3 < local_c; uVar3 = uVar3 + 1) {
      SENDMESSAGE(uVar4,local_8e,unaff_SS,uVar3,0x40a);
      ANSILOWER(0x1098,local_8e);
      local_4 = (int)local_8c - 0x61;
      uVar4 = 0x1010;
      uVar2 = FUN_1010_5dfa(local_4);
      if (1 < uVar2) {
        uVar4 = 0x1098;
        _WSPRINTF(0x1010,local_10e);
        if ((uVar2 == 3) || (uVar2 == 6)) {
          _WSPRINTF(0x1098,local_8e);
          uVar4 = 0x1010;
          iVar1 = FUN_1010_631e(local_8e,unaff_SS,8,local_3fe,unaff_SS);
          if (iVar1 == 0) {
            ANSILOWER(0x1010,local_3fe);
            local_6 = CONCAT11(local_3f6,(undefined1)local_6);
            local_3f6 = 0;
            LSTRCAT(0x1098,local_3fe,unaff_SS,local_10e);
            if ((local_6._1_1_ == '.') && (iVar1 = LSTRLEN(0x1098,local_3fe), iVar1 == 8)) {
              LSTRCAT(0x1098,local_3f5,unaff_SS,local_10e);
            }
            uVar4 = 0x1010;
            FUN_1010_65bc((int)local_3fe,unaff_SS);
          }
        }
        if (uVar2 == 4) {
          local_18e[0] = 0;
          local_e = 0x80;
          _WSPRINTF(uVar4,local_8e);
          ANSIUPPER(0x1098,local_8e);
          WNETGETCONNECTION(0x1098,&local_e,unaff_SS,local_18e,unaff_SS,local_8e);
          ANSILOWER(0x1098,local_18e);
          uVar4 = 0x1098;
          LSTRCAT(0x1098,local_18e,unaff_SS,local_10e);
        }
        iVar1 = param_1;
        local_6 = SENDMESSAGE(uVar4,local_10e,unaff_SS,0,0x403);
        uVar4 = 0x1098;
        SENDMESSAGE(0x1098,local_4,uVar2,local_6,iVar1);
        if (local_a == local_4) {
          uVar4 = 0x1098;
          SENDMESSAGE(0x1098,0,0,local_6,0x40e);
        }
      }
    }
  }
  return;
}


