
/* ==== FUN_004f542c @ 004f542c ==== 
 * signature: undefined __register FUN_004f542c(undefined4 * param_1, int param_2, int param_3)
 * body: 004f542c-004f553b
 */

void FUN_004f542c(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  uint **ppuVar3;
  int *piVar4;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint *local_14;
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  local_14 = (uint *)0x0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  local_24 = 0;
  pcStack_2c = (code *)0x4f5451;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_2);
  uVar2 = 1;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_004f0dec(local_8,local_c);
  ppuVar3 = &local_14;
  (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_18);
  FUN_0040437c(local_18,1,2,(int *)ppuVar3);
  FUN_00404284(local_14,(uint *)&DAT_004f5550);
  if ((bool)uVar2) {
    piVar4 = &local_1c;
    (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_20);
    uVar1 = FUN_00404174(local_20);
    (**(code **)(**(int **)(local_10 + 0x2c) + 0x6c))(*(int **)(local_10 + 0x2c),&local_24);
    FUN_0040437c(local_24,2,uVar1,piVar4);
    FUN_004908c8(*(int **)(local_10 + 0x2c),local_1c);
  }
  FUN_004eff14(local_10,(byte *)"Printer");
  FUN_004eff14(local_10,(byte *)"Soundcard");
  FUN_004eff14(local_10,(byte *)"RegionalSettings");
  FUN_004eff14(local_10,(byte *)"MCIdevices");
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004f5543;
  pcStack_30 = (code *)0x4f5533;
  FUN_00403efc(&local_24,5);
  pcStack_30 = (code *)0x4f553b;
  FUN_00403ed8(&local_c);
  return;
}


