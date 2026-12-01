
/* ==== FUN_004e4430 @ 004e4430 ==== 
 * signature: undefined __register FUN_004e4430(int param_1, undefined4 * param_2)
 * body: 004e4430-004e458d
 */

void FUN_004e4430(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  DWORD DVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar3;
  undefined4 uStack_180;
  code *pcStack_17c;
  code *pcStack_178;
  int local_174;
  uint *local_170;
  uint *local_16c;
  undefined *local_168;
  WORD local_164 [6];
  byte *local_158;
  undefined4 *local_c;
  int local_8;
  
  local_174 = 0;
  local_170 = (uint *)0x0;
  local_16c = (uint *)0x0;
  local_168 = (undefined *)0x0;
  pcStack_178 = (code *)0x4e4461;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_178 = (code *)0x4e4472;
  FUN_00404818((int)local_164,(int)&DAT_004085f8);
  pcStack_17c = thunk_FUN_0040391c;
  uStack_180 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_180;
  if (*(int *)(local_8 + 0x2c) == 0) {
    pcStack_178 = (code *)&stack0xfffffffc;
    uVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
    *(undefined4 *)(local_8 + 0x2c) = uVar1;
  }
  else {
    pcStack_178 = (code *)&stack0xfffffffc;
    (**(code **)(**(int **)(local_8 + 0x2c) + 0x40))();
  }
  FUN_004041c0((int *)&local_168,local_c,(undefined4 *)&DAT_004e45a4);
  DVar2 = FUN_004099f8(local_168,0x20,local_164);
  while (uVar3 = DVar2 == 0, (bool)uVar3) {
    FUN_0040922c(local_158,(int *)&local_16c);
    FUN_00404284(local_16c,(uint *)"CASE.RTF");
    if (!(bool)uVar3) {
      FUN_0040922c(local_158,(int *)&local_170);
      FUN_00404284(local_170,(uint *)"CASE.INI");
      if (!(bool)uVar3) {
        FUN_004041c0(&local_174,local_c,(undefined4 *)local_158);
        FUN_004e45d0(local_8,local_174);
      }
    }
    DVar2 = FUN_00409a48(local_164);
  }
  FUN_00409a6c((int)local_164);
  *in_FS_OFFSET = uStack_180;
  pcStack_178 = FUN_004e4595;
  pcStack_17c = (code *)0x4e4574;
  FUN_00403efc(&local_174,4);
  pcStack_17c = (code *)0x4e4585;
  FUN_004048e4((int)local_164,(int)&DAT_004085f8);
  pcStack_17c = (code *)0x4e458d;
  FUN_00403ed8((int *)&local_c);
  return;
}


