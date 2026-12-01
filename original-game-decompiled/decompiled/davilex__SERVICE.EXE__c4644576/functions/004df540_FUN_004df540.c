
/* ==== FUN_004df540 @ 004df540 ==== 
 * signature: undefined __register FUN_004df540(int * param_1)
 * body: 004df540-004df7a7
 */

void FUN_004df540(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_478;
  code *pcStack_474;
  code *pcStack_470;
  undefined4 uStack_46c;
  code *pcStack_468;
  undefined1 *puStack_464;
  int local_45c;
  undefined1 local_458;
  int local_454;
  undefined1 local_450;
  int local_44c;
  int local_448;
  undefined1 local_444;
  int local_440;
  undefined1 local_43c;
  int local_438;
  undefined1 local_434;
  int local_430;
  undefined4 local_42c;
  int local_428;
  BYTE local_421 [1025];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int *local_10;
  int *local_c;
  int *local_8;
  
  puStack_464 = &stack0xfffffffc;
  local_44c = 0;
  local_430 = 0;
  local_428 = 0;
  local_42c = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  pcStack_468 = thunk_FUN_0040391c;
  uStack_46c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_46c;
  pcStack_470 = (code *)0x4df58e;
  local_8 = param_1;
  FUN_00403f70(&local_14,0x4df7fc);
  pcStack_470 = (code *)0x4df59a;
  local_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX);
  pcStack_470 = (code *)0x4df5a9;
  local_10 = (int *)FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  pcStack_470 = (code *)0x4df5b6;
  FUN_00414854(local_10,'\x01');
  pcStack_474 = thunk_FUN_0040391c;
  uStack_478 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_478;
  pcStack_470 = (code *)&stack0xfffffffc;
  FUN_0045ef60((int)local_c,-0x7ffffffe);
  FUN_0045f0f8((int)local_c,local_14,'\0');
  FUN_0045f300((int)local_c,local_10);
  iVar2 = (**(code **)(*local_10 + 0x14))();
  if (iVar2 < 1) {
    FUN_0045ef14((int)local_c);
    cVar1 = FUN_0045f0f8((int)local_c,0x4df874,'\0');
    if (cVar1 == '\0') {
      FUN_004065fc((undefined4 *)PTR_PTR_005245dc,local_8);
    }
    else {
      FUN_0045f750((int)local_c,"SystemBiosVersion",local_421,0x400);
      FUN_004ce528((int)local_421,&local_1c);
      FUN_0045f5b8((int)local_c,"SystemBiosDate",&local_20);
      local_45c = local_20;
      local_458 = 0xb;
      local_454 = local_1c;
      local_450 = 0xb;
      FUN_0040a7a0("%s %s",&local_45c,1,&local_44c);
      FUN_004094c0(local_44c,local_8);
    }
  }
  else {
    uVar3 = (**(code **)(*local_10 + 0x14))();
    if (SBORROW4(uVar3,1)) {
      thunk_FUN_00402868(uVar3);
    }
    (**(code **)(*local_10 + 0xc))();
    uStack_478 = local_42c;
    FUN_00404234(&local_428,3);
    cVar1 = FUN_0045f0f8((int)local_c,local_428,'\0');
    if (cVar1 != '\0') {
      FUN_0045f5b8((int)local_c,"BIOSName",&local_18);
      FUN_0045f5b8((int)local_c,"BIOSVersion",&local_1c);
      FUN_0045f5b8((int)local_c,"BIOSDate",&local_20);
    }
    local_448 = local_18;
    local_444 = 0xb;
    local_440 = local_1c;
    local_43c = 0xb;
    local_438 = local_20;
    local_434 = 0xb;
    FUN_0040a7a0("%s %s  %s",&local_448,2,&local_430);
    FUN_004094c0(local_430,local_8);
  }
  *in_FS_OFFSET = uStack_478;
  pcStack_470 = FUN_004df7af;
  pcStack_474 = (code *)0x4df79f;
  FUN_004031bc(local_10);
  pcStack_474 = (code *)0x4df7a7;
  FUN_004031bc(local_c);
  return;
}


