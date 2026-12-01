
/* ==== FUN_1008_6e06 @ 1008:6e06 ==== 
 * signature: undefined __cdecl16far FUN_1008_6e06(void)
 * body: 1008:6e06-1008:71be
 */

void __cdecl16far FUN_1008_6e06(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int extraout_DX;
  int extraout_DX_00;
  int *piVar5;
  uint *puVar6;
  undefined2 *puVar7;
  uint uVar8;
  int iVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  uint unaff_SS;
  code *pcVar13;
  undefined1 *puVar14;
  undefined4 uVar15;
  undefined1 local_36c [512];
  uint local_16c [128];
  undefined2 local_6c;
  undefined2 local_6a;
  undefined4 local_14;
  int local_10;
  undefined2 local_e;
  undefined4 local_c;
  uint local_8;
  uint local_6;
  uint local_4;
  
  for (iVar9 = 0; iVar9 < DAT_1018_0b32; iVar9 = iVar9 + 1) {
    uVar10 = (undefined2)((ulong)DAT_1018_0498 >> 0x10);
    LSTRCPY(unaff_CS,*(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498),
            *(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498 + 2),local_16c);
    FUN_1010_49a6((char *)local_16c,unaff_SS);
    FUN_1010_69b6(local_16c,unaff_SS,0);
    FUN_1000_068a();
    uVar10 = 0x1008;
    UPDATESCREEN(0);
    if (DAT_1018_0586 != '\0') {
      uVar11 = (undefined2)((ulong)DAT_1018_05b4 >> 0x10);
      uVar12 = (undefined2)((ulong)DAT_1018_0498 >> 0x10);
      uVar10 = 0x1010;
      FUN_1010_6fca(0,*(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498),
                    *(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498 + 2),
                    *(undefined2 *)((int)DAT_1018_05b4 + 0x48),
                    *(undefined2 *)((int)DAT_1018_05b4 + 0x4a),2);
    }
    piVar5 = (int *)(iVar9 * 4 + (int)DAT_1018_0498);
    iVar2 = *piVar5;
    local_4 = piVar5[1];
    iVar1 = LSTRLEN(uVar10,iVar2);
    uVar8 = iVar2 + iVar1 + -3;
    if (uVar8 < *(uint *)(iVar9 * 4 + (int)DAT_1018_0498)) {
      puVar6 = (uint *)(iVar9 * 4 + (int)DAT_1018_0498);
      uVar8 = *puVar6;
      local_4 = puVar6[1];
    }
    uVar4 = local_4;
    iVar2 = LSTRCMPI(0x1098,0xb644,0x1010,uVar8);
    if (iVar2 == 0) {
      uVar10 = 0x1098;
      uVar8 = Ordinal_20(0x1098,1,local_16c);
      if (uVar8 < 0x21) {
        local_e = 1;
      }
      else {
        local_e = 0;
        uVar10 = 0x1008;
        FUN_1008_d620(uVar8);
      }
    }
    else {
      local_e = 1;
      puVar7 = (undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498);
      uVar10 = 0x1010;
      iVar2 = FUN_1010_840a(*puVar7,puVar7[1]);
      if ((iVar2 == 0) || (DAT_1018_048c != 0)) {
        if (iVar2 == 0) {
          uVar11 = 0x1010;
          uVar10 = 0x1098;
          uVar8 = LOADLIBRARY();
          local_4 = uVar8;
          if (0x1f < uVar8) {
            pcVar13 = (code *)GETPROCADDRESS(0x1098,0xb666,0x1010);
            local_14 = pcVar13;
            if (pcVar13 != (code *)0x0) {
              iVar2 = (*(code *)pcVar13)(0x1098,0,0,uVar8,uVar11,uVar4);
              if (iVar2 == 0) {
                uVar11 = 0x1010;
                local_6 = LOADLIBRARY(0x1098,0xb674);
                uVar10 = (undefined2)((ulong)DAT_1018_0498 >> 0x10);
                uVar15 = CONCAT22(uVar11,*(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498 + 2));
                uVar4 = LOADLIBRARY(0x1098,*(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498));
                local_8 = uVar4;
                if (0x1f < uVar4) {
                  pcVar13 = (code *)GETPROCADDRESS(0x1098,0xb67e,0x1010);
                  local_c = pcVar13;
                  if (pcVar13 != (code *)0x0) {
                    iVar2 = (*(code *)pcVar13)(0x1098,uVar4,uVar15);
                    if (iVar2 == 0) {
                      local_e = 0;
                    }
                  }
                  uVar8 = local_8;
                  FREELIBRARY();
                }
                if (0x1f < local_6) {
                  FREELIBRARY(0x1098,local_6,uVar8);
                }
              }
            }
            pcVar13 = (code *)GETPROCADDRESS(0x1098,0xb690,0x1010);
            local_c = pcVar13;
            if (pcVar13 != (code *)0x0) {
              (*(code *)pcVar13)(0x1098);
            }
            uVar10 = 0x1098;
            FREELIBRARY(0x1098);
          }
        }
        else {
          FUN_1000_059c((undefined2 *)CONCAT22(unaff_SS,&local_6c),0,0x48);
          local_6c = 0x48;
          local_6a = 0;
          _WSPRINTF(0x1000,local_36c);
          uVar10 = 0x1010;
          iVar2 = extraout_DX;
          iVar3 = _WOWCALLPROC32();
          iVar1 = iVar9;
          if (iVar2 != 0 || iVar3 != 0) {
            do {
              local_10 = iVar1;
              UPDATESCREEN(0);
              uVar10 = 0x1010;
              iVar2 = extraout_DX_00;
              iVar1 = _WOWCALLPROC32();
              if (iVar2 == 0 && iVar1 == 0) {
                local_6 = 1;
                local_4 = 0;
              }
            } while ((local_6 == 0x103) && (iVar1 = local_10, local_4 == 0));
            if (local_4 == 0 && local_6 == 0) {
              local_e = 0;
            }
          }
        }
      }
    }
    if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_058e == 0)) {
      _WSPRINTF(uVar10,local_36c);
      puVar14 = local_36c;
      uVar8 = unaff_SS;
      uVar10 = LSTRLEN(0x1098,puVar14);
      FILEWRITE(uVar10,uVar8,puVar14);
    }
    uVar10 = (undefined2)((ulong)DAT_1018_0498 >> 0x10);
    unaff_CS = 0x1000;
    FUN_1000_0e6a(CONCAT22(*(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498 + 2),
                           *(undefined2 *)(iVar9 * 4 + (int)DAT_1018_0498)));
  }
  DAT_1018_0b32 = 0;
  return;
}


