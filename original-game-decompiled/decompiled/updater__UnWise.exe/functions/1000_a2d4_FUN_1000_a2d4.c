
/* ==== FUN_1000_a2d4 @ 1000:a2d4 ==== 
 * signature: int __cdecl16near FUN_1000_a2d4(byte * param_1, byte * param_2)
 * body: 1000:a2d4-1000:a566
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16near FUN_1000_a2d4(byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_CS;
  byte *unaff_SS;
  long lVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined1 local_522 [260];
  byte local_41e;
  undefined1 local_41d [258];
  char acStack_31b [251];
  undefined1 auStack_220 [10];
  char local_216 [260];
  char local_112 [260];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  byte *local_6;
  
  GETWINDOWSDIRECTORY(unaff_CS,0x104,local_112);
  LSTRCAT(0x11f0,0xbd30,0x1000,local_112);
  LSTRCPY(0x11f0,local_112,unaff_SS,local_216);
  iVar1 = LSTRLEN(0x11f0,local_216);
  LSTRCPY(0x11f0,0xbd3c,0x1000,auStack_220 + iVar1);
  local_8 = _LOPEN(0x11f0,0,local_112);
  if (local_8 == -1) {
    iVar1 = 0;
  }
  else {
    local_a = _LCREAT();
    if (local_a == -1) {
      iVar1 = _LCLOSE(0x11f0,local_8);
    }
    else {
      local_c = 0;
      local_e = 0;
      FUN_1000_10c2((undefined2 *)CONCAT22(_DAT_1008_03ce,DAT_1008_03cc),0,0x4000);
      DAT_1008_06a6 = 0;
      DAT_1008_0702 = 0;
      GETSYSTEMDIRECTORY(0x11f0,0x104,acStack_31b + 1);
      iVar1 = LSTRLEN(0x11f0,acStack_31b + 1);
      if (acStack_31b[iVar1] != '\\') {
        LSTRCAT(0x11f0,0xb7bc,0x1000,acStack_31b + 1);
      }
      iVar1 = LSTRLEN(0x11f0,acStack_31b + 1);
      uVar2 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,acStack_31b + 1),
                            (byte *)CONCAT22(param_2,param_1),iVar1);
      if (uVar2 == 0) {
        pcVar8 = acStack_31b + 1;
        pbVar7 = unaff_SS;
        LSTRLEN(0x11f0,pcVar8);
        pbVar5 = param_2;
      }
      else {
        pcVar8 = acStack_31b + 1;
        pbVar5 = param_1;
        pbVar7 = param_2;
      }
      LSTRCPY(0x11f0,pbVar5,pbVar7,pcVar8);
      do {
        iVar1 = FUN_1000_63e6(&local_41e,unaff_SS,0x104,local_8,1);
        if (iVar1 == 0) {
          _LCLOSE(0x11f0,local_8);
          _LCLOSE(0x11f0,local_a);
          if (local_e != 0) {
            FUN_1000_99a8(local_112,(int)unaff_SS);
            lVar6 = FUN_1000_1322();
            return (int)lVar6;
          }
          goto LAB_1000_a557;
        }
        for (pbVar5 = &local_41e; (*pbVar5 != 0 && ((*pbVar5 == 0x20 || (*pbVar5 == 9))));
            pbVar5 = pbVar5 + 1) {
        }
        if (local_c == 0) {
          uVar2 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,pbVar5),&UNK_1000_bd52,8);
          if (uVar2 == 0) {
            local_c = 1;
          }
        }
        else if (*pbVar5 == 0x5b) {
          local_c = 0;
        }
        else {
          local_6 = pbVar5;
          uVar2 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)"device=",7);
          if (uVar2 == 0) {
            local_6 = local_6 + 7;
            iVar1 = LSTRCMPI(0x11f0,acStack_31b + 1,unaff_SS,local_6);
            if ((iVar1 == 0) || (iVar1 = LSTRCMPI(0x11f0,param_1,param_2,local_6), iVar1 == 0)) {
              LSTRCPY(0x11f0,&local_41e,unaff_SS,local_522);
              local_41e = 0x3b;
              LSTRCPY(0x11f0,local_522,unaff_SS,local_41d);
              local_e = 1;
            }
          }
        }
        LSTRCAT(0x11f0,0xbd2c,0x1000,&local_41e);
        iVar3 = LSTRLEN(0x11f0,&local_41e);
        iVar1 = local_a;
        iVar4 = _LWRITE(0x11f0,iVar3,&local_41e,unaff_SS);
      } while (iVar4 == iVar3);
      _LCLOSE(0x11f0,local_8,iVar1);
      _LCLOSE(0x11f0,local_a);
LAB_1000_a557:
      iVar1 = FUN_1000_99a8(local_216,(int)unaff_SS);
    }
  }
  return iVar1;
}


