
/* ==== FUN_004dd8b4 @ 004dd8b4 ==== 
 * signature: undefined __register FUN_004dd8b4(undefined4 * param_1, int param_2, int param_3)
 * body: 004dd8b4-004dd9be
 */

void FUN_004dd8b4(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  uint **ppuVar3;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_18;
  uint *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = (uint *)0x0;
  local_18 = 0;
  pcStack_20 = (code *)0x4dd8d4;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_2);
  uVar2 = 1;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_004d92a4(local_8,local_c,local_10);
  ppuVar3 = &local_14;
  (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_18);
  FUN_004042b0(local_18,1,2,(int *)ppuVar3);
  FUN_004041bc(local_14,(uint *)&DAT_004dd9d4);
  if ((bool)uVar2) {
    ppuVar3 = &local_14;
    (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_14);
    uVar1 = FUN_004040ac((int)local_14);
    (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_18);
    FUN_004042b0(local_18,2,uVar1,(int *)ppuVar3);
    FUN_00487434(*(int **)(local_10 + 0x2c),local_14);
  }
  FUN_004d83f0(local_10,(byte *)"Printer");
  FUN_004d83f0(local_10,(byte *)"Soundcard");
  FUN_004d83f0(local_10,(byte *)"RegionalSettings");
  FUN_004d83f0(local_10,(byte *)"MCIdevices");
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004dd9c6;
  pcStack_24 = (code *)0x4dd9b6;
  FUN_00403e54(&local_18,2);
  pcStack_24 = (code *)0x4dd9be;
  FUN_00403e30(&local_c);
  return;
}


