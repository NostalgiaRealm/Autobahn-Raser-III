
/* ==== F21 @ 1010:22ee ==== 
 * signature: undefined2 __stdcall16far F21(int param_1, undefined2 param_2)
 * body: 1010:22ee-1010:26ec
 */

undefined2 __stdcall16far F21(int param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_SS;
  byte local_1b8 [256];
  char local_b8 [64];
  undefined1 local_78 [64];
  char local_38 [32];
  undefined2 local_18;
  int local_16;
  undefined2 local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  char local_b;
  byte *local_a;
  undefined4 local_6;
  
  uVar7 = *(undefined2 *)(param_1 + 0x1a);
  pcVar3 = FUN_1010_4606((char *)local_1b8,unaff_SS,(char *)*(undefined2 *)(param_1 + 0x18),uVar7);
  local_10 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_1b8));
  FUN_1010_4606((char *)local_1b8,unaff_SS,pcVar3,uVar7);
  local_e = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_1b8));
  if (*(char *)(param_1 + 0x14) == '\x01') {
LAB_1010_26e4:
    uVar7 = 0;
  }
  else {
    uVar7 = 0x1010;
    iVar4 = FUN_1010_437a(0xbb34,0x1010,&local_18,unaff_SS,local_b8,unaff_SS,
                          (undefined2 *)CONCAT22(unaff_SS,&local_14),(int)local_78,unaff_SS);
    iVar5 = local_e;
    if (iVar4 == 0) {
      local_b = '\0';
      bVar2 = false;
      bVar1 = false;
      if (local_16 < 0) {
        if (0 < local_10) {
          _WSPRINTF(0x1010,local_38);
          uVar7 = 0x1008;
          FUN_1008_e106(local_14,local_12,local_38,unaff_SS,0);
        }
        if (0 < iVar5) {
          _WSPRINTF(uVar7,local_38);
          FUN_1008_e106(local_14,local_12,local_38,unaff_SS,0);
        }
        local_b = '\x01';
LAB_1010_2684:
        FUN_1010_6982();
        if (local_b == '\0') {
          FUN_1010_61e4();
        }
        else {
          FUN_1010_4baa(local_b8,unaff_SS,local_78,unaff_SS,*(byte *)(param_1 + 0x20) & 2);
          *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) | 2;
          FUN_1010_41f6(0xbab4,0x1010,0xbab2,0x1010);
        }
        goto LAB_1010_26e4;
      }
      FUN_1010_7b94(local_18,local_16);
      while (iVar4 = FUN_1010_7bb2((char *)local_1b8,unaff_SS,0x100,local_18,local_16), iVar4 != 0)
      {
        pbVar9 = local_1b8;
        while ((*(byte *)((char)*pbVar9 + 0x209) & 8) != 0) {
          pbVar9 = pbVar9 + 1;
        }
        uVar6 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar9),(byte *)"files",5);
        if (uVar6 == 0) {
          bVar1 = true;
        }
        uVar6 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar9),(byte *)"buffers",7);
        if (uVar6 == 0) {
          bVar2 = true;
        }
      }
      uVar7 = 0x1010;
      FUN_1010_7b94(local_18,local_16);
      if ((!bVar1) && (0 < local_10)) {
        _WSPRINTF(0x1010,local_38);
        uVar7 = 0x1008;
        FUN_1008_e106(local_14,local_12,local_38,unaff_SS,0);
        local_b = '\x01';
      }
      if ((!bVar2) && (0 < iVar5)) {
        _WSPRINTF(uVar7,local_38);
        FUN_1008_e106(local_14,local_12,local_38,unaff_SS,0);
        local_b = '\x01';
      }
      do {
        iVar5 = FUN_1010_7bb2((char *)local_1b8,unaff_SS,0x100,local_18,local_16);
        if (iVar5 == 0) {
          FUN_1010_6982();
          goto LAB_1010_2684;
        }
        FUN_1008_e1c4((int)local_1b8,unaff_SS);
        pbVar9 = local_1b8;
        while ((*(byte *)((char)*pbVar9 + 0x209) & 8) != 0) {
          pbVar9 = pbVar9 + 1;
        }
        uVar6 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar9),(byte *)"files",5);
        if ((uVar6 == 0) && (0 < local_10)) {
          pbVar8 = pbVar9 + 5;
          local_a = pbVar9;
          while ((*pbVar8 != 0 && ((*(byte *)((char)*pbVar8 + 0x209) & 4) == 0))) {
            pbVar8 = pbVar8 + 1;
          }
          local_6 = (byte *)CONCAT22(unaff_SS,pbVar8);
          if ((*local_6 != 0) &&
             (iVar5 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,pbVar8)), iVar5 < local_10)) {
            _WSPRINTF(0x1000,pbVar8,unaff_SS,0xb97a,0x1010,local_10);
            local_b = '\x01';
          }
        }
        uVar6 = FUN_1000_03b0((byte *)CONCAT22(unaff_SS,pbVar9),(byte *)"buffers",7);
        if ((uVar6 == 0) && (0 < local_e)) {
          pbVar9 = pbVar9 + 7;
          while ((*pbVar9 != 0 && ((*(byte *)((char)*pbVar9 + 0x209) & 4) == 0))) {
            pbVar9 = pbVar9 + 1;
          }
          if ((*pbVar9 != 0) &&
             (iVar5 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,pbVar9)), iVar5 < local_e)) {
            _WSPRINTF(0x1000,pbVar9,unaff_SS,0xb97a,0x1010,local_e);
            local_b = '\x01';
          }
        }
        iVar5 = FUN_1008_e106(local_14,local_12,(char *)local_1b8,unaff_SS,1);
      } while (-1 < iVar5);
      FUN_1010_4d04(local_18,local_16);
    }
    uVar7 = FUN_1010_4d34(0xbb34,0x1010,0);
  }
  return uVar7;
}


