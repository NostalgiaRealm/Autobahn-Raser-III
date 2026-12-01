
/* ==== FUN_0040f464 @ 0040f464 ==== 
 * signature: undefined __register FUN_0040f464(int * param_1)
 * body: 0040f464-0040f604
 */

void FUN_0040f464(int *param_1)

{
  int *in_FS_OFFSET;
  undefined4 **ppuVar1;
  undefined4 uVar2;
  undefined *puVar3;
  char *pcVar4;
  int iStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  int iStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  int local_10;
  undefined4 *local_c;
  int *local_8;
  
  puStack_1c = &stack0xfffffffc;
  local_8 = (int *)0x0;
  local_c = (undefined4 *)0x0;
  local_10 = 0;
  pcStack_20 = thunk_FUN_00402e18;
  iStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_24;
  puStack_28 = (undefined1 *)0x40f48c;
  FUN_00404738(&PTR_DAT_0040f45c,(int *)&local_c);
  puStack_28 = (undefined1 *)0x40f49b;
  local_8 = FUN_0040de98((int *)&PTR_TIniFile_vmt_000_0040de3c,'\x01',local_c);
  pcStack_2c = thunk_FUN_00402e18;
  iStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_30;
  pcVar4 = "Davilex";
  ppuVar1 = &local_c;
  puStack_28 = &stack0xfffffffc;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppName",ppuVar1,pcVar4);
  FUN_004033f0(param_1,(int)local_c);
  puVar3 = &DAT_0040f65c;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppLanguage",ppuVar1,puVar3);
  FUN_004033f0(param_1 + 2,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppVersion",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 1,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppMutex",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 3,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"AppWindowName",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 4,(int)local_c);
  pcVar4 = "\\setup.exe";
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"Execute",ppuVar1,pcVar4);
  FUN_004033f0(param_1 + 5,(int)local_c);
  uVar2 = 0;
  ppuVar1 = &local_c;
  FUN_00404738(&PTR_DAT_0040f454,&local_10);
  (**(code **)*local_8)(local_8,local_10,"ExecuteParams",ppuVar1,uVar2);
  FUN_004033f0(param_1 + 6,(int)local_c);
  *in_FS_OFFSET = (int)ppuVar1;
  FUN_004029a4(local_8);
  return;
}


