
/* ==== FUN_00416784 @ 00416784 ==== 
 * signature: undefined __register FUN_00416784(int * param_1, int * param_2, undefined4 * param_3)
 * body: 00416784-004167df;00416814-004169df
 */

void FUN_00416784(int *param_1,int *param_2,undefined4 *param_3)

{
  byte *pbVar1;
  code *pcVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  undefined4 *extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint extraout_ECX_02;
  int *extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar7;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  LPCSTR local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  puVar7 = &stack0xfffffffc;
  local_1c = (LPCSTR)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcVar2 = (code *)&stack0xfffffffc;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  if (param_3[2] == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a8d8,(int *)&local_1c);
    FUN_00415294((undefined4 *)local_1c);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
    pcVar2 = pcStack_24;
  }
  pcStack_24 = pcVar2;
  pbVar1 = *(byte **)*local_10;
  switch((uint)*pbVar1) {
  case 1:
    cVar4 = FUN_004156d4((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\a') {
      FUN_00415edc((int)local_8,(int *)&local_1c,extraout_ECX_00);
      FUN_004163e0(local_c,local_10,local_1c);
    }
    else {
      iVar5 = FUN_00415fdc((int)local_8,extraout_EDX_00,extraout_ECX_00);
      FUN_0040f6e0(local_c,local_10,iVar5);
    }
    break;
  case 2:
    bVar3 = FUN_004157c8((int)local_8,param_2,(uint)param_3);
    FUN_0040f6e0(local_c,local_10,(uint)bVar3);
    break;
  case 3:
    FUN_00415edc((int)local_8,(int *)&local_1c,(uint)param_3);
    iVar5 = FUN_0041533c((int)pbVar1,(int)local_1c);
    FUN_0040f6e0(local_c,local_10,iVar5);
    break;
  case 4:
    FUN_00415dd0((int)local_8,param_2,(uint)param_3);
    FUN_0040fae0(local_c,local_10);
    break;
  case 5:
  case 10:
  case 0xb:
    FUN_00416e2c((int)local_8,(int *)&local_1c,(uint)param_3);
    FUN_0040fa3c(local_c,local_10,local_1c);
    break;
  case 6:
    iVar5 = FUN_00416ccc((int)local_8,(int)pbVar1);
    FUN_0040f6e0(local_c,local_10,iVar5);
    break;
  case 7:
    cVar4 = FUN_004156d4((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\r') {
      FUN_00416ed4((int)local_8,extraout_EDX_01,extraout_ECX_01);
      FUN_0040f6e0(local_c,local_10,0);
    }
    else if (cVar4 == '\x0e') {
      FUN_00416ed4((int)local_8,extraout_EDX_01,extraout_ECX_01);
      piVar6 = (int *)FUN_0040f66c(local_c,local_10);
      FUN_0041584c((int)local_8,piVar6);
    }
    else {
      FUN_00415edc((int)local_8,(int *)&local_1c,extraout_ECX_01);
      FUN_00416494((int)local_c,(int)local_10,local_1c,(int)puVar7);
    }
    break;
  case 8:
    cVar4 = FUN_004156d4((int)local_8,param_2,(uint)param_3);
    if (cVar4 == '\r') {
      FUN_00416ed4((int)local_8,extraout_EDX_02,extraout_ECX_02);
      FUN_0040fc4c(local_c,(int)local_10,(undefined4 *)&DAT_0050737c);
    }
    else {
      FUN_00415edc((int)local_8,(int *)&local_1c,extraout_ECX_02);
      local_18 = (**(code **)(*local_8 + 0x10))(local_8,local_8[6],local_1c);
      local_14 = local_8[6];
      if (local_18 != 0) {
        FUN_0040fc4c(local_c,(int)local_10,&local_18);
      }
    }
    break;
  case 0xc:
    FUN_00416580((uint)*pbVar1,param_2,param_3,(int)&stack0xfffffffc);
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004169e7;
  pcStack_28 = (code *)0x4169df;
  FUN_00403e30((int *)&local_1c);
  return;
}


