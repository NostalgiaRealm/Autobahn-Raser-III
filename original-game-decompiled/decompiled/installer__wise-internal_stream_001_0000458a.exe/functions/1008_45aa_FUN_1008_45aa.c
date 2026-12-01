
/* ==== FUN_1008_45aa @ 1008:45aa ==== 
 * signature: undefined __cdecl16far FUN_1008_45aa(void)
 * body: 1008:45aa-1008:486b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1008_45aa(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined2 extraout_DX;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  undefined2 uVar8;
  int local_28 [2];
  char *local_24;
  int local_22 [3];
  char *local_1c;
  int local_1a;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 local_e [2];
  undefined2 local_c;
  int local_8;
  undefined4 local_6;
  
  uVar4 = (uint)(*(char *)(DAT_1018_0124 + 1) != '\0');
  if ((uVar4 == 0) || (DAT_1018_048c != 0)) {
    local_24 = (char *)(DAT_1018_0124 + 2);
    iVar3 = DAT_1018_0126 + (-(uint)(0xfffd < DAT_1018_0124) & 0x8c);
    local_22[0] = iVar3;
    local_1c = FUN_1008_d818(local_24,iVar3);
    local_1a = iVar3;
    local_10 = uVar4;
    for (iVar5 = 0; uVar6 = 0x1008, iVar5 < 2; iVar5 = iVar5 + 1) {
      if (local_22[iVar5 * 4] == 0 && (&local_24)[iVar5 * 4] == (char *)0x0) {
        local_28[iVar5 * 4 + 1] = 0;
        local_28[iVar5 * 4] = 0;
      }
      else {
        iVar1 = FUN_1008_d63a((&local_24)[iVar5 * 4],local_22[iVar5 * 4]);
        local_28[iVar5 * 4] = iVar1;
        local_28[iVar5 * 4 + 1] = iVar3;
      }
    }
    if (DAT_1018_05b2 == '\x01') {
      for (iVar3 = 0; iVar3 < 2; iVar3 = iVar3 + 1) {
        if (local_28[iVar3 * 4 + 1] != 0 || local_28[iVar3 * 4] != 0) {
          FUN_1010_416a((char *)0xb47c,0x1010,(undefined1 *)local_28[iVar3 * 4],
                        local_28[iVar3 * 4 + 1]);
        }
      }
    }
    else {
      if (uVar4 == 0) {
        uVar8 = 0x1010;
        uVar6 = 0x1098;
        uVar7 = LOADLIBRARY(0x1008,0xb4b4);
        if ((uint)uVar7 < 0x20) {
          return;
        }
      }
      else {
        uVar8 = 0x1010;
        local_6 = (*DAT_1018_0baa)(0x1008,0,0,0,0,0xb4a6,0x1010);
        uVar4 = (uint)((ulong)local_6 >> 0x10) | (uint)local_6;
        uVar7 = CONCAT22(uVar4,local_c);
        if (uVar4 == 0) {
          return;
        }
      }
      local_c = (undefined2)uVar7;
      if (local_28[1] != 0 || local_28[0] != 0) {
        if (local_10 == 0) {
          local_14 = (code *)GETPROCADDRESS();
          uVar7 = CONCAT22((int)((ulong)local_14 >> 0x10),local_c);
          if (local_14 != (code *)0x0) {
            (*(code *)local_14)(0x1098,local_e);
            uVar7 = CONCAT22(extraout_DX,local_c);
          }
        }
        else {
          local_14 = (code *)(*DAT_1018_0b98)(uVar6,0xb4c2,0x1010,local_6,uVar8);
          uVar6 = (undefined2)((ulong)local_14 >> 0x10);
          uVar7 = CONCAT22(uVar6,local_c);
          if (local_14 != (code *)0x0) {
            _WOWCALLPROC32();
            uVar7 = CONCAT22(uVar6,local_c);
          }
        }
      }
      iVar3 = (int)((ulong)uVar7 >> 0x10);
      local_c = (undefined2)uVar7;
      pbVar2 = (byte *)FUN_1008_d818(local_1c,local_1a);
      uVar8 = 0x1008;
      local_8 = iVar3;
      FUN_1008_b5aa(_DAT_1018_0984,pbVar2,iVar3,0x7800);
      uVar4 = local_10;
      uVar6 = DAT_1018_0986;
      local_8 = DAT_1018_0986;
      for (pbVar2 = DAT_1018_0984; *pbVar2 != 0; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 == 0x7f) {
          *pbVar2 = 0;
        }
      }
      pbVar2[1] = 0;
      local_18 = (code *)CONCAT22(local_18._2_2_,(code *)local_18);
      if ((*_DAT_1018_0984 != 0) &&
         (local_18 = (code *)CONCAT22(local_18._2_2_,(code *)local_18),
         local_22[2] != 0 || local_22[1] != 0)) {
        if (local_10 == 0) {
          uVar8 = 0x1098;
          local_18 = (code *)GETPROCADDRESS();
          if (local_18 != (code *)0x0) {
            (*(code *)local_18)(0x1098,local_e);
          }
        }
        else {
          local_18 = (code *)(*DAT_1018_0b98)(0x1008,0xb4da,0x1010,local_6);
          if (local_18 != (code *)0x0) {
            uVar8 = 0x1010;
            _WOWCALLPROC32();
          }
        }
      }
      if (uVar4 == 0) {
        FREELIBRARY(uVar8,local_c);
      }
      else {
        (*DAT_1018_0470)(uVar8,local_6);
      }
    }
  }
  return;
}


