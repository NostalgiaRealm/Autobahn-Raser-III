
/* ==== FUN_00462048 @ 00462048 ==== 
 * signature: undefined __register FUN_00462048(int * param_1)
 * body: 00462048-0046223a
 */

void FUN_00462048(int *param_1)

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
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_1c;
  undefined4 *local_18;
  int local_14;
  undefined2 uStack_10;
  ushort local_e;
  byte *local_c;
  int *local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_c = (byte *)0x0;
  uStack_10 = 0;
  local_e = 0;
  local_14 = 0;
  local_18 = (undefined4 *)0x0;
  local_1c = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_8 = param_1;
  FUN_00461d6c((int *)&local_c);
  if (local_c != (byte *)0x0) {
    FUN_0040922c(local_c,&local_14);
    FUN_00403f70((int *)&local_c,local_14);
    iVar1 = FUN_00404174((int)local_c);
    puVar2 = (uint *)(iVar1 + 1);
    if (SCARRY4(iVar1,1)) {
      puVar2 = (uint *)thunk_FUN_00402868((uint)puVar2);
    }
    if ((uint *)0xffff < puVar2) {
      puVar2 = (uint *)thunk_FUN_00402868((uint)puVar2);
    }
    local_e = (ushort)puVar2;
    do {
      bVar7 = local_e == 0;
      local_e = local_e - 1;
      if (bVar7) {
        puVar2 = (uint *)thunk_FUN_00402868((uint)puVar2);
      }
      piVar9 = (int *)&DAT_005258a0;
      iVar1 = local_e - 3;
      uVar8 = iVar1 == 0;
      if (SBORROW4((uint)local_e,3)) {
        thunk_FUN_00402868((uint)puVar2);
        iVar1 = extraout_EDX;
      }
      FUN_0040437c((int)local_c,iVar1,4,piVar9);
      FUN_00404284(DAT_005258a0,(uint *)&DAT_00462250);
      if ((bool)uVar8) break;
      FUN_00404284(DAT_005258a0,(uint *)&DAT_00462260);
      if ((bool)uVar8) break;
      puVar2 = FUN_00404284(DAT_005258a0,(uint *)&DAT_00462270);
    } while (!(bool)uVar8);
    iVar1 = FUN_00404174((int)local_c);
    if ((int)(uint)local_e < iVar1) {
      piVar9 = &local_1c;
      iVar1 = FUN_00404174((int)local_c);
      uVar3 = (uint)local_e;
      uVar5 = iVar1 - uVar3;
      if (SBORROW4(iVar1,uVar3)) {
        uVar3 = thunk_FUN_00402868(uVar3);
        uVar5 = extraout_ECX;
      }
      iVar1 = local_e + 1;
      if (SCARRY4((uint)local_e,1)) {
        thunk_FUN_00402868(uVar3);
        uVar5 = extraout_ECX_00;
        iVar1 = extraout_EDX_00;
      }
      FUN_0040437c((int)local_c,iVar1,uVar5,piVar9);
      FUN_004094c0(local_1c,(int *)&local_18);
      FUN_00403f2c((int *)&DAT_005258a0,local_18);
      while (DAT_005258a0 != (uint *)0x0) {
        iVar1 = 0;
        puVar2 = DAT_005258a0;
        if (DAT_005258a0[-1] == 0) {
          iVar1 = thunk_FUN_00402868(0);
          puVar2 = extraout_EDX_01;
        }
        if (*(char *)((int)puVar2 + iVar1) != '\"') break;
        FUN_004043bc((int *)&DAT_005258a0,1,1);
      }
      iVar4 = FUN_00404174((int)local_c);
      uVar5 = (uint)local_e;
      iVar1 = iVar4 - uVar5;
      if (SBORROW4(iVar4,uVar5)) {
        uVar5 = thunk_FUN_00402868(uVar5);
        iVar1 = extraout_ECX_01;
      }
      iVar4 = local_e + 1;
      if (SCARRY4((uint)local_e,1)) {
        thunk_FUN_00402868(uVar5);
        iVar1 = extraout_ECX_02;
        iVar4 = extraout_EDX_02;
      }
      FUN_004043bc((int *)&local_c,iVar4,iVar1);
    }
    else {
      FUN_00403ed8((int *)&DAT_005258a0);
    }
    iVar1 = 0;
    pbVar6 = local_c;
    if (*(int *)(local_c + -4) == 0) {
      iVar1 = thunk_FUN_00402868(0);
      pbVar6 = extraout_EDX_03;
    }
    if (pbVar6[iVar1] == 0x22) {
      FUN_004043bc((int *)&local_c,1,1);
    }
  }
  FUN_00403f2c(local_8,(undefined4 *)local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00462242;
  pcStack_24 = (code *)0x462232;
  FUN_00403efc(&local_1c,3);
  pcStack_24 = (code *)0x46223a;
  FUN_00403ed8((int *)&local_c);
  return;
}


