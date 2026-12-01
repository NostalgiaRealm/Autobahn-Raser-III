
/* ==== FUN_00416da0 @ 00416da0 ==== 
 * signature: undefined __register FUN_00416da0(int * param_1, int * param_2)
 * body: 00416da0-00416fba
 */

void FUN_00416da0(int *param_1,int *param_2)

{
  LPVOID pvVar1;
  int *piVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int unaff_EDI;
  int *in_FS_OFFSET;
  int iStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int iStack_40;
  code *pcStack_3c;
  undefined1 *puStack_38;
  int iStack_34;
  code *local_30;
  undefined1 *local_2c;
  int local_28;
  code *local_24;
  undefined1 *local_20;
  int iVar4;
  int *local_10;
  
  local_20 = &stack0xfffffffc;
  iVar3 = 5;
  do {
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  local_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  local_2c = (undefined1 *)0x416dcf;
  FUN_00417100((int)param_1,param_2,0);
  local_2c = (undefined1 *)0x416dde;
  FUN_0040e4f8(DAT_00525618);
  local_30 = thunk_FUN_0040391c;
  iStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_34;
  pcStack_3c = thunk_FUN_00403668;
  iStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_40;
  pcStack_44 = (code *)0x416e08;
  puStack_38 = &stack0xfffffffc;
  local_2c = &stack0xfffffffc;
  (**(code **)(*param_1 + 0x24))(param_1,&stack0xffffffeb,&stack0xffffffec);
  if (param_2 == (int *)0x0) {
    pcStack_44 = (code *)0x416e19;
    FUN_00417124((int)param_1,(int *)&stack0xffffffe4,extraout_ECX);
    pcStack_44 = (code *)0x416e21;
    iVar3 = FUN_004119a0(unaff_EDI);
    pcStack_44 = (code *)0x416e28;
    local_10 = (int *)(**(code **)(iVar3 + 0x2c))(iVar3,1,0);
    pcStack_44 = (code *)0x416e36;
    FUN_00417124((int)param_1,(int *)&local_20,extraout_ECX_00);
    pcStack_44 = (code *)0x416e41;
    (**(code **)(*local_10 + 0x18))(local_10,local_20);
  }
  else {
    pcStack_44 = (code *)0x416e54;
    FUN_00417124((int)param_1,(int *)&local_24,extraout_ECX);
    local_10 = param_2;
    if ((*(byte *)(param_2 + 8) & 0x10) == 0) {
      *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) | 1;
      *(ushort *)(param_2 + 8) = *(ushort *)(param_2 + 8) | 2;
      pcStack_44 = (code *)0x416e85;
      FUN_00417124((int)param_1,(int *)&local_30,extraout_ECX_01);
      pcStack_44 = (code *)0x416e90;
      FUN_00416d30((undefined4 *)local_30,(int *)&local_2c);
      pcStack_44 = (code *)0x416e9b;
      (**(code **)(*param_2 + 0x18))(param_2,local_2c);
    }
    else {
      pcStack_44 = (code *)0x416e68;
      FUN_00417124((int)param_1,&local_28,extraout_ECX_01);
    }
  }
  param_1[6] = (int)local_10;
  param_1[7] = (int)local_10;
  pcStack_44 = (code *)0x416eb2;
  pvVar1 = FUN_00407364();
  if (*(int *)((int)pvVar1 + 8) == 0) {
    pcStack_44 = (code *)0x416eda;
    iVar3 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_02);
    param_1[0xd] = iVar3;
  }
  else {
    pcStack_44 = (code *)0x416ec0;
    pvVar1 = FUN_00407364();
    param_1[0xd] = *(int *)((int)pvVar1 + 8);
  }
  pcStack_48 = thunk_FUN_0040391c;
  iStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_4c;
  pcStack_44 = (code *)&stack0xfffffffc;
  iVar3 = FUN_0041261c(param_1[0xd],param_1[6]);
  if (iVar3 < 0) {
    FUN_00412414((int *)param_1[0xd],param_1[6]);
  }
  param_1[10] = param_1[6];
  *(ushort *)(param_1[6] + 0x20) = *(ushort *)(param_1[6] + 0x20) | 1;
  *(ushort *)(param_1[6] + 0x20) = *(ushort *)(param_1[6] + 0x20) | 2;
  (**(code **)(*(int *)param_1[6] + 0x14))((int *)param_1[6],param_1);
  *(ushort *)(param_1[6] + 0x20) = *(ushort *)(param_1[6] + 0x20) & 0xfffd;
  pvVar1 = FUN_00407364();
  if ((*(int *)((int)pvVar1 + 8) == 0) && (iVar3 = *(int *)(param_1[0xd] + 8), -1 < iVar3 + -1)) {
    iVar4 = 0;
    do {
      piVar2 = (int *)FUN_004125c0((undefined4 *)param_1[0xd],iVar4);
      (**(code **)(*piVar2 + 0xc))();
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  *in_FS_OFFSET = iStack_4c;
  pcStack_44 = FUN_00416fc2;
  pcStack_48 = (code *)0x416f9e;
  pvVar1 = FUN_00407364();
  if (*(int *)((int)pvVar1 + 8) == 0) {
    pcStack_48 = (code *)0x416fb2;
    FUN_004031bc((int *)param_1[0xd]);
  }
  param_1[0xd] = 0;
  return;
}


