
/* ==== TPrintDialog.vmt_03c @ 0045806c ==== 
 * signature: bool __register TPrintDialog.vmt_03c(int * param_1)
 * body: 0045806c-0045820b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TPrintDialog_vmt_03c(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_EDX;
  HGLOBAL local_54;
  undefined4 local_50;
  undefined4 local_4c;
  HGLOBAL local_48;
  HGLOBAL local_44 [2];
  uint local_3c;
  ushort local_38;
  ushort local_36;
  undefined2 local_34;
  undefined2 local_32;
  ushort local_30;
  undefined4 local_2e;
  code *local_26;
  code *local_22;
  
  FUN_00402ea0(&local_50,0x42,0);
  local_50 = 0x42;
  local_2e = *(undefined4 *)PTR_DAT_0050a7f0;
  FUN_00457d94((int *)&local_54,local_44,extraout_ECX);
  local_48 = FUN_00457f0c(local_54);
  local_3c = *(uint *)(&DAT_00507b80 + (uint)*(byte *)((int)param_1 + 0x57) * 4) | 0x3000;
  if ((char)param_1[0x15] != '\0') {
    local_3c = local_3c + 0x10;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 1) == 0) {
    local_3c = local_3c + 0x100000;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 2) == 0) {
    local_3c = local_3c + 8;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 4) == 0) {
    local_3c = local_3c + 4;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 0x20) != 0) {
    local_3c = local_3c + 0x80000;
  }
  if (*(char *)((int)param_1 + 0x56) != '\0') {
    local_3c = local_3c + 0x20;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 0x10) != 0) {
    local_3c = local_3c + 0x800;
  }
  if ((*(byte *)((int)param_1 + 0x55) & 8) == 0) {
    local_3c = local_3c + 0x80;
  }
  local_38 = *(ushort *)(param_1 + 0x13);
  local_36 = *(ushort *)(param_1 + 0x14);
  local_34 = (undefined2)param_1[0x16];
  local_32 = (undefined2)param_1[0x17];
  DAT_0050b840 = (undefined1)param_1[9];
  local_26 = FUN_004571c8;
  local_22 = FUN_004571c8;
  local_4c = *(undefined4 *)(*(int *)PTR_DAT_0050a880 + 0x24);
  iVar1 = (**(code **)(*param_1 + 0x38))(param_1,&DAT_004566b8,&local_50);
  if (iVar1 != 0) {
    FUN_00457e90(local_48,local_44[0]);
    *(bool *)(param_1 + 0x15) = (local_3c & 0x10) != 0;
    *(bool *)((int)param_1 + 0x56) = (local_3c & 0x20) != 0;
    if ((local_3c & 1) == 0) {
      if ((local_3c & 2) == 0) {
        *(undefined1 *)((int)param_1 + 0x57) = 0;
      }
      else {
        *(undefined1 *)((int)param_1 + 0x57) = 2;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x57) = 1;
    }
    param_1[0x13] = (uint)local_38;
    param_1[0x14] = (uint)local_36;
    if (local_30 == 1) {
      piVar2 = FUN_00424f14(1,extraout_EDX,extraout_ECX_00);
      uVar3 = FUN_004249ac((int)piVar2);
      TPrintDialog_set_Copies((int)param_1,uVar3,extraout_ECX_01);
    }
    else {
      TPrintDialog_set_Copies((int)param_1,(uint)local_30,extraout_ECX_00);
    }
  }
  else {
    if (local_48 != (HGLOBAL)0x0) {
      GlobalFree(local_48);
    }
    if (local_44[0] != (HGLOBAL)0x0) {
      GlobalFree(local_44[0]);
    }
  }
  return iVar1 != 0;
}


