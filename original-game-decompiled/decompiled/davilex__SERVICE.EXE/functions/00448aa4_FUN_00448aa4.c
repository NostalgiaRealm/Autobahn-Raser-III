
/* ==== FUN_00448aa4 @ 00448aa4 ==== 
 * signature: undefined __register FUN_00448aa4(int * param_1)
 * body: 00448aa4-00448d6e
 */

void FUN_00448aa4(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  int local_24;
  int local_1c;
  int local_18;
  int local_14;
  
  if ((*(char *)((int)param_1 + 0x211) != '\0') && (*(int *)(DAT_0050b7b0 + 0x30) != 0)) {
    local_24 = 0;
    if (*(char *)((int)param_1 + 0x211) == '\x02') {
      iVar1 = FUN_00448564(*(int **)(DAT_0050b7b0 + 0x30));
      local_24 = *(int *)(iVar1 + 4);
    }
    else if ((*(char *)((int)param_1 + 0x211) == '\x03') && (*(int *)(DAT_0050b7b4 + 0x5c) != 0)) {
      iVar1 = FUN_00448564(*(int **)(DAT_0050b7b4 + 0x5c));
      local_24 = *(int *)(iVar1 + 4);
    }
    else if (*(char *)((int)param_1 + 0x211) == '\x01') {
      iVar1 = FUN_0044bbcc(DAT_0050b7b4,0);
      local_24 = *(int *)(iVar1 + 4);
    }
    iVar1 = FUN_00448564(param_1);
    iVar1 = *(int *)(iVar1 + 4);
    local_18 = FUN_0044bbe0(DAT_0050b7b4);
    if (-1 < local_18 + -1) {
      iVar9 = 0;
      do {
        iVar2 = FUN_0044bbcc(DAT_0050b7b4,iVar9);
        if ((*(int *)(iVar2 + 4) == local_24) && (local_24 != iVar1)) {
          local_14 = FUN_0044bbe0(DAT_0050b7b4);
          if (-1 < local_14 + -1) {
            iVar2 = 0;
            do {
              iVar3 = FUN_0044bbcc(DAT_0050b7b4,iVar2);
              if (*(int *)(iVar3 + 4) == iVar1) {
                if ((char)param_1[0x84] == '\x04') {
                  iVar3 = param_1[0xf];
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  iVar4 = FUN_0044b810();
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  iVar5 = FUN_0044b7ec();
                  iVar6 = iVar5 - iVar3 >> 1;
                  if (iVar6 < 0) {
                    iVar6 = iVar6 + (uint)((iVar5 - iVar3 & 1U) != 0);
                  }
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  puVar7 = FUN_0044b7cc();
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  iVar3 = FUN_0044b830();
                  iVar5 = iVar3 - param_1[0xe] >> 1;
                  if (iVar5 < 0) {
                    iVar5 = iVar5 + (uint)((iVar3 - param_1[0xe] & 1U) != 0);
                  }
                  (**(code **)(*param_1 + 0x80))(param_1,puVar7 + iVar5,iVar4 + iVar6);
                }
                else {
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  puVar7 = FUN_0044b7cc();
                  iVar3 = param_1[0xc];
                  FUN_0044bbcc(DAT_0050b7b4,iVar2);
                  puVar8 = FUN_0044b7cc();
                  puVar7 = puVar7 + (iVar3 - (int)puVar8);
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  puVar8 = FUN_0044b7cc();
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  iVar3 = FUN_0044b830();
                  if ((int)(puVar8 + iVar3) < (int)(puVar7 + param_1[0xe])) {
                    FUN_0044bbcc(DAT_0050b7b4,iVar9);
                    puVar7 = FUN_0044b7cc();
                    FUN_0044bbcc(DAT_0050b7b4,iVar9);
                    iVar3 = FUN_0044b830();
                    puVar7 = puVar7 + (iVar3 - param_1[0xe]);
                  }
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  local_1c = FUN_0044b810();
                  local_1c = local_1c + param_1[0xd];
                  FUN_0044bbcc(DAT_0050b7b4,iVar2);
                  iVar3 = FUN_0044b810();
                  local_1c = local_1c - iVar3;
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  iVar3 = FUN_0044b810();
                  FUN_0044bbcc(DAT_0050b7b4,iVar9);
                  iVar4 = FUN_0044b7ec();
                  if (iVar3 + iVar4 < local_1c + param_1[0xf]) {
                    FUN_0044bbcc(DAT_0050b7b4,iVar9);
                    iVar3 = FUN_0044b810();
                    FUN_0044bbcc(DAT_0050b7b4,iVar9);
                    iVar4 = FUN_0044b7ec();
                    local_1c = (iVar3 + iVar4) - param_1[0xf];
                  }
                  (**(code **)(*param_1 + 0x80))(param_1,puVar7,local_1c,param_1[0xf],param_1[0xe]);
                }
              }
              iVar2 = iVar2 + 1;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
        }
        iVar9 = iVar9 + 1;
        local_18 = local_18 + -1;
      } while (local_18 != 0);
    }
  }
  return;
}


