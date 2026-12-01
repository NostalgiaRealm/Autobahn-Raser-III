
/* ==== FUN_0047a6f0 @ 0047a6f0 ==== 
 * signature: undefined __register FUN_0047a6f0(int param_1, int param_2, int param_3)
 * body: 0047a6f0-0047a7ef;0047a826-0047ad6a
 */

void FUN_0047a6f0(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined4 *local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_50 = (code *)&stack0xfffffffc;
  local_40 = (undefined4 *)0x0;
  local_38 = 0;
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  cVar1 = *(char *)(param_2 + 4);
  local_8 = param_3;
  if (cVar1 == '\0') {
    local_c = (int *)FUN_00479ebc(param_1,param_2);
    if (((local_8 == 0) || (local_8 - 9U < 3)) && ((char)local_c[0xc] == '\x05')) {
      iVar4 = FUN_0047ae78(param_1,2,4,2);
      uVar3 = FUN_0047ad7c(param_1,local_c,param_2);
      FUN_0047aeb8(param_1,iVar4,0,uVar3);
      iVar5 = FUN_0047a404(param_1,4,(undefined4 *)&DAT_005094b0,2);
      FUN_0047aeb8(param_1,iVar4,1,(short)iVar5);
    }
    else {
      FUN_0047ad7c(param_1,local_c,param_2);
    }
  }
  else if (cVar1 == '\x01') {
    pcStack_50 = (code *)&stack0xfffffffc;
    FUN_0047a5b0(param_1,param_2);
  }
  else if (cVar1 == '\x02') {
    iVar4 = *(int *)(param_2 + 8);
    switch(iVar4) {
    case 1:
    case 2:
    case 9:
      pcStack_50 = (code *)&stack0xfffffffc;
      iVar4 = FUN_0047ae78(param_1,1,iVar4,1);
      uVar3 = FUN_0047a6f0(param_1,*(int *)(param_2 + 0x1c),*(int *)(param_2 + 8));
      FUN_0047aeb8(param_1,iVar4,0,uVar3);
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 10:
    case 0xb:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x1e:
    case 0x25:
      local_10 = *(int *)(param_2 + 0x1c);
      iVar5 = *(int *)(param_2 + 0x20);
      local_28 = iVar4;
      local_14 = iVar5;
      if (((iVar4 - 3U < 6) && (*(char *)(iVar5 + 4) == '\0')) && (*(char *)(local_10 + 4) != '\0'))
      {
        local_28 = *(int *)(&DAT_0050948c + iVar4 * 4);
        local_14 = local_10;
        local_10 = iVar5;
      }
      iVar4 = 0;
      pcStack_50 = (code *)&stack0xfffffffc;
      if (((*(char *)(local_10 + 4) == '\0') &&
          (pcStack_50 = (code *)&stack0xfffffffc, *(char *)(local_14 + 4) == '\x01')) &&
         ((iVar5 = *(int *)(param_2 + 8), iVar5 == 3 ||
          ((iVar5 == 4 || (pcStack_50 = (code *)&stack0xfffffffc, iVar5 == 0x1e)))))) {
        pcStack_50 = (code *)&stack0xfffffffc;
        bVar2 = FUN_00405678((short *)(local_14 + 0xc));
        if (bVar2) {
          if (*(int *)(param_2 + 8) == 3) {
            local_28 = 1;
          }
          else if (*(int *)(param_2 + 8) == 4) {
            local_28 = 2;
          }
          else {
            FUN_00406310((undefined4 *)PTR_PTR_0050a558,(int *)&local_40);
            FUN_004632bc(local_40,0);
          }
          iVar4 = FUN_0047ae78(param_1,1,local_28,1);
          uVar3 = FUN_0047a6f0(param_1,local_10,*(int *)(param_2 + 8));
          FUN_0047aeb8(param_1,iVar4,0,uVar3);
        }
        else if (*(int *)(local_14 + 0x24) == 1) {
          FUN_004050d4(&local_38,(VARIANTARG *)(local_14 + 0xc));
          local_34 = FUN_004040ac(local_38);
          if (local_34 != 0) {
            local_30 = 0;
            local_2c = (uint)((*(byte *)(param_1 + 8) & 1) != 0);
            iVar5 = local_34;
            if ((((*(char *)(param_2 + 5) == '\0') &&
                 (iVar5 = local_30, (*(byte *)(param_1 + 8) & 2) == 0)) && (1 < local_34)) &&
               (*(char *)(local_38 + -1 + local_34) == '*')) {
              FUN_004042f0(&local_38,local_34,1);
              iVar5 = local_34 + -1;
            }
            local_30 = iVar5;
            if ((local_2c != 0) || (local_30 != 0)) {
              iVar4 = FUN_0047ae78(param_1,3,local_28,4);
              FUN_0047aeb8(param_1,iVar4,0,(short)local_2c);
              FUN_0047aeb8(param_1,iVar4,1,(short)local_30);
              uVar3 = FUN_0047a6f0(param_1,local_10,*(int *)(param_2 + 8));
              FUN_0047aeb8(param_1,iVar4,2,uVar3);
              uVar3 = FUN_0047a474(param_1,local_38);
              FUN_0047aeb8(param_1,iVar4,3,uVar3);
            }
          }
        }
      }
      if (iVar4 == 0) {
        if ((local_28 == 1) || (local_28 == 2)) {
          iVar4 = FUN_0047ae78(param_1,1,local_28,1);
          local_18 = FUN_0047a6f0(param_1,local_10,*(int *)(param_2 + 8));
          FUN_0047aeb8(param_1,iVar4,0,(short)local_18);
        }
        else {
          iVar4 = FUN_0047ae78(param_1,2,local_28,2);
          local_18 = FUN_0047a6f0(param_1,local_10,*(int *)(param_2 + 8));
          uVar3 = FUN_0047a6f0(param_1,local_14,*(int *)(param_2 + 8));
          FUN_0047aeb8(param_1,iVar4,0,(short)local_18);
          FUN_0047aeb8(param_1,iVar4,1,uVar3);
        }
      }
      break;
    case 0x1f:
      pcStack_50 = (code *)&stack0xfffffffc;
      iVar4 = FUN_0047ae78(param_1,2,0x1f,2);
      uVar3 = FUN_0047a6f0(param_1,*(int *)(param_2 + 0x1c),*(int *)(param_2 + 8));
      FUN_0047aeb8(param_1,iVar4,0,uVar3);
      local_1c = FUN_0047ae78(param_1,0xb,0x24,2);
      FUN_0047aeb8(param_1,iVar4,1,(short)local_1c);
      local_20 = local_1c;
      iVar4 = *(int *)(*(int *)(param_2 + 0x2c) + 8);
      if (-1 < iVar4 + -1) {
        local_24 = 0;
        local_3c = iVar4;
        do {
          iVar4 = FUN_00411edc(*(int **)(param_2 + 0x2c),local_24);
          local_18 = FUN_0047a6f0(param_1,iVar4,*(int *)(param_2 + 8));
          if (local_24 == 0) {
            FUN_0047aeb8(param_1,local_20,0,(short)local_18);
            FUN_0047aeb8(param_1,local_20,1,0);
          }
          else {
            local_1c = FUN_0047ae78(param_1,0xb,0x24,2);
            FUN_0047aeb8(param_1,local_1c,0,(short)local_18);
            FUN_0047aeb8(param_1,local_1c,1,0);
            FUN_0047aeb8(param_1,local_20,1,(short)local_1c);
            local_20 = local_1c;
          }
          local_24 = local_24 + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
        local_3c = 0;
      }
    }
  }
  else if (cVar1 == '\x03') {
    pcStack_50 = (code *)&stack0xfffffffc;
    iVar4 = FUN_0047ae78(param_1,10,0x23,2);
    FUN_004050d4((int *)&local_40,(VARIANTARG *)(param_2 + 0xc));
    iVar5 = FUN_004040ac((int)local_40);
    uVar6 = iVar5 + 1;
    FUN_004050d4((int *)&local_40,(VARIANTARG *)(param_2 + 0xc));
    puVar7 = (undefined4 *)FUN_00404270((undefined *)local_40);
    uVar8 = FUN_0047a584(param_1,puVar7,uVar6);
    FUN_0047aeb8(param_1,iVar4,0,(short)uVar8);
    if (*(int *)(param_2 + 0x2c) == 0) {
      FUN_0047aeb8(param_1,iVar4,1,0);
    }
    else {
      local_1c = FUN_0047ae78(param_1,0xb,0x24,2);
      FUN_0047aeb8(param_1,iVar4,1,(short)local_1c);
      local_20 = local_1c;
      iVar4 = *(int *)(*(int *)(param_2 + 0x2c) + 8);
      if (-1 < iVar4 + -1) {
        local_24 = 0;
        local_3c = iVar4;
        do {
          iVar4 = FUN_00411edc(*(int **)(param_2 + 0x2c),local_24);
          local_18 = FUN_0047a6f0(param_1,iVar4,*(int *)(param_2 + 8));
          if (local_24 == 0) {
            FUN_0047aeb8(param_1,local_20,0,(short)local_18);
            FUN_0047aeb8(param_1,local_20,1,0);
          }
          else {
            local_1c = FUN_0047ae78(param_1,0xb,0x24,2);
            FUN_0047aeb8(param_1,local_1c,0,(short)local_18);
            FUN_0047aeb8(param_1,local_1c,1,0);
            FUN_0047aeb8(param_1,local_20,1,(short)local_1c);
            local_20 = local_1c;
          }
          local_24 = local_24 + 1;
          local_3c = local_3c + -1;
        } while (local_3c != 0);
        local_3c = 0;
      }
    }
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_0047ad72;
  pcStack_54 = (code *)0x47ad62;
  FUN_00403e30((int *)&local_40);
  pcStack_54 = (code *)0x47ad6a;
  FUN_00403e30(&local_38);
  return;
}


