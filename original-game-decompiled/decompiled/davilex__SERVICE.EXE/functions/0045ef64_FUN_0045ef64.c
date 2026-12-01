
/* ==== FUN_0045ef64 @ 0045ef64 ==== 
 * signature: undefined __register FUN_0045ef64(int * param_1)
 * body: 0045ef64-0045f155
 */

void FUN_0045ef64(int *param_1)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_EDX;
  int extraout_EDX_00;
  uint *extraout_EDX_01;
  int extraout_EDX_02;
  byte *extraout_EDX_03;
  byte *pbVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined1 uVar8;
  int *piVar9;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_18;
  undefined4 *local_14;
  undefined2 uStack_10;
  ushort local_e;
  byte *local_c;
  int *local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  uStack_10 = 0;
  local_e = 0;
  local_14 = (undefined4 *)0x0;
  local_18 = 0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_8 = param_1;
  FUN_0045ec9c((int *)&local_c);
  if (local_c != (byte *)0x0) {
    FUN_00408e6c(local_c,(int *)&local_14);
    FUN_00403ec8((int *)&local_c,(int)local_14);
    iVar1 = FUN_004040ac((int)local_c);
    puVar2 = (uint *)(iVar1 + 1);
    if (SCARRY4(iVar1,1)) {
      puVar2 = (uint *)thunk_FUN_00402890((uint)puVar2);
    }
    if ((uint *)0xffff < puVar2) {
      puVar2 = (uint *)thunk_FUN_00402890((uint)puVar2);
    }
    local_e = (ushort)puVar2;
    do {
      bVar7 = local_e == 0;
      local_e = local_e - 1;
      if (bVar7) {
        puVar2 = (uint *)thunk_FUN_00402890((uint)puVar2);
      }
      piVar9 = (int *)&DAT_0050b88c;
      iVar1 = local_e - 3;
      uVar8 = iVar1 == 0;
      if (SBORROW4((uint)local_e,3)) {
        thunk_FUN_00402890((uint)puVar2);
        iVar1 = extraout_EDX;
      }
      FUN_004042b0((int)local_c,iVar1,4,piVar9);
      FUN_004041bc(DAT_0050b88c,(uint *)&DAT_0045f16c);
      if ((bool)uVar8) break;
      FUN_004041bc(DAT_0050b88c,(uint *)&DAT_0045f17c);
      if ((bool)uVar8) break;
      puVar2 = FUN_004041bc(DAT_0050b88c,(uint *)FUN_0045f18c);
    } while (!(bool)uVar8);
    iVar1 = FUN_004040ac((int)local_c);
    if ((int)(uint)local_e < iVar1) {
      piVar9 = &local_18;
      iVar1 = FUN_004040ac((int)local_c);
      uVar3 = (uint)local_e;
      uVar5 = iVar1 - uVar3;
      if (SBORROW4(iVar1,uVar3)) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar5 = extraout_ECX;
      }
      iVar1 = local_e + 1;
      if (SCARRY4((uint)local_e,1)) {
        thunk_FUN_00402890(uVar3);
        uVar5 = extraout_ECX_00;
        iVar1 = extraout_EDX_00;
      }
      FUN_004042b0((int)local_c,iVar1,uVar5,piVar9);
      FUN_004090a0(local_18,(int *)&local_14);
      FUN_00403e84((int *)&DAT_0050b88c,local_14);
      while (DAT_0050b88c != (uint *)0x0) {
        iVar1 = 0;
        puVar2 = DAT_0050b88c;
        if (DAT_0050b88c[-1] == 0) {
          iVar1 = thunk_FUN_00402890(0);
          puVar2 = extraout_EDX_01;
        }
        if (*(char *)((int)puVar2 + iVar1) != '\"') break;
        FUN_004042f0((int *)&DAT_0050b88c,1,1);
      }
      iVar4 = FUN_004040ac((int)local_c);
      uVar5 = (uint)local_e;
      iVar1 = iVar4 - uVar5;
      if (SBORROW4(iVar4,uVar5)) {
        uVar5 = thunk_FUN_00402890(uVar5);
        iVar1 = extraout_ECX_01;
      }
      iVar4 = local_e + 1;
      if (SCARRY4((uint)local_e,1)) {
        thunk_FUN_00402890(uVar5);
        iVar1 = extraout_ECX_02;
        iVar4 = extraout_EDX_02;
      }
      FUN_004042f0((int *)&local_c,iVar4,iVar1);
    }
    else {
      FUN_00403e30((int *)&DAT_0050b88c);
    }
    iVar1 = 0;
    pbVar6 = local_c;
    if (*(int *)(local_c + -4) == 0) {
      iVar1 = thunk_FUN_00402890(0);
      pbVar6 = extraout_EDX_03;
    }
    if (pbVar6[iVar1] == 0x22) {
      FUN_004042f0((int *)&local_c,1,1);
    }
  }
  FUN_00403ec8(local_8,(int)local_c);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0045f15d;
  pcStack_20 = (code *)0x45f14d;
  FUN_00403e54(&local_18,2);
  pcStack_20 = (code *)0x45f155;
  FUN_00403e30((int *)&local_c);
  return;
}


