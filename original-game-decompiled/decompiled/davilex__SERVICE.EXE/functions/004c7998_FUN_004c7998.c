
/* ==== FUN_004c7998 @ 004c7998 ==== 
 * signature: undefined __register FUN_004c7998(int param_1, undefined4 * param_2)
 * body: 004c7998-004c7ade
 */

void FUN_004c7998(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_174;
  code *pcStack_170;
  code *pcStack_16c;
  uint *local_168;
  WORD local_164 [6];
  byte *local_158;
  undefined4 *local_c;
  int local_8;
  
  local_168 = (uint *)0x0;
  pcStack_16c = (code *)0x4c79b7;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_16c = (code *)0x4c79c8;
  FUN_004046d0((int)local_164,(int)&DAT_004082d4);
  pcStack_170 = thunk_FUN_004038d4;
  uStack_174 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_174;
  if (*(int *)(local_8 + 0x2c) == 0) {
    pcStack_16c = (code *)&stack0xfffffffc;
    uVar1 = FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',extraout_ECX);
    *(undefined4 *)(local_8 + 0x2c) = uVar1;
  }
  else {
    pcStack_16c = (code *)&stack0xfffffffc;
    (**(code **)(**(int **)(local_8 + 0x2c) + 0x40))();
  }
  FUN_004040f8((int *)&local_168,local_c,(undefined4 *)&DAT_004c7af4);
  DVar2 = FUN_00409614((undefined *)local_168,0x20,local_164);
  while (uVar3 = DVar2 == 0, (bool)uVar3) {
    FUN_00408e6c(local_158,(int *)&local_168);
    FUN_004041bc(local_168,(uint *)"CASE.RTF");
    if (!(bool)uVar3) {
      FUN_00408e6c(local_158,(int *)&local_168);
      FUN_004041bc(local_168,(uint *)"CASE.INI");
      if (!(bool)uVar3) {
        FUN_004040f8((int *)&local_168,local_c,(undefined4 *)local_158);
        FUN_004c7b20(local_8,(int)local_168);
      }
    }
    DVar2 = FUN_00409664(local_164);
  }
  FUN_00409688((int)local_164);
  *in_FS_OFFSET = uStack_174;
  pcStack_16c = FUN_004c7ae6;
  pcStack_170 = (code *)0x4c7ac5;
  FUN_00403e30((int *)&local_168);
  pcStack_170 = (code *)0x4c7ad6;
  FUN_0040479c((int)local_164,(int)&DAT_004082d4);
  pcStack_170 = (code *)0x4c7ade;
  FUN_00403e30((int *)&local_c);
  return;
}


