
/* ==== TDockTree.vmt_00c @ 00439df0 ==== 
 * signature: undefined __register TDockTree.vmt_00c(int param_1, int * param_2)
 * body: 00439df0-00439fbd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDockTree_vmt_00c(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined1 *puVar3;
  uint extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 uVar4;
  undefined4 extraout_EDX_03;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar6;
  undefined4 uStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_10 = 0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_1;
  local_8 = param_2;
  FUN_0043a4c8(param_1,*(int **)(param_1 + 0x60),0);
  FUN_00439504(local_c);
  uVar6 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffb8;
  (**(code **)(*local_8 + 4))(local_8,&local_20,4);
  (**(code **)(*local_8 + 4))(local_8,&local_24,4);
  if (-1 < local_24 + -1) {
    local_20 = 0;
    puVar3 = extraout_ECX;
    uVar4 = extraout_EDX;
    iVar5 = local_24;
    do {
      puVar1 = &stack0xfffffffc;
      FUN_00439da8(&local_10,uVar4,(uint)puVar3,(int)&stack0xfffffffc);
      puVar3 = puVar1;
      uVar4 = extraout_EDX_00;
      if (local_10 != 0) {
        FUN_004033fc(*(int **)(local_c + 0x14),local_10,&local_14);
        puVar3 = extraout_ECX_00;
        uVar4 = extraout_EDX_01;
        if (local_14 != (int *)0x0) {
          TLabel_set_Visible(local_14,0,extraout_ECX_00);
          uVar6 = 0;
          FUN_004320a4(local_14,*(int **)(local_c + 0x14),0,0);
          puVar3 = extraout_ECX_01;
          uVar4 = extraout_EDX_02;
        }
      }
      local_20 = local_20 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  (**(code **)(*local_8 + 4))(local_8,local_c + 100,4);
  local_1c = 0;
  iVar5 = 0;
  while( true ) {
    (**(code **)(*local_8 + 4))(local_8,&local_18,4);
    if (local_18 == DAT_00507864) break;
    iVar2 = FUN_00438e6c((int *)FUN_0042e568,'\x01',local_c);
    (**(code **)(*local_8 + 4))(local_8,iVar2 + 0x10,1);
    (**(code **)(*local_8 + 4))(local_8,iVar2 + 0x20,4);
    FUN_00439da8(&local_10,extraout_EDX_03,extraout_ECX_02,(int)&stack0xfffffffc);
    if (local_10 != 0) {
      FUN_00439158(iVar2,local_10);
    }
    if (local_18 == 0) {
      *(int *)(local_c + 0x60) = iVar2;
    }
    else if (local_18 == local_1c) {
      *(int *)(iVar5 + 0xc) = iVar2;
      *(int *)(iVar2 + 0x18) = iVar5;
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
    }
    else if (local_1c < local_18) {
      *(int *)(iVar5 + 8) = iVar2;
      *(int *)(iVar2 + 0x14) = iVar5;
    }
    else if (local_18 < local_1c) {
      local_1c = local_1c - local_18;
      if (0 < local_1c) {
        local_20 = 1;
        do {
          iVar5 = *(int *)(iVar5 + 0x14);
          local_20 = local_20 + 1;
          local_1c = local_1c + -1;
        } while (local_1c != 0);
      }
      *(int *)(iVar5 + 0xc) = iVar2;
      *(int *)(iVar2 + 0x18) = iVar5;
      *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(iVar5 + 0x14);
    }
    local_1c = local_18;
    iVar5 = iVar2;
  }
  *in_FS_OFFSET = uVar6;
  FUN_00439508(local_c);
  return;
}


