
/* ==== FUN_004c1dd4 @ 004c1dd4 ==== 
 * signature: undefined __register FUN_004c1dd4(int param_1, int param_2, undefined * param_3, int * param_4, int param_5)
 * body: 004c1dd4-004c1e8c
 */

void FUN_004c1dd4(int param_1,int param_2,undefined *param_3,int *param_4,int param_5)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  int iStack_38;
  undefined *puStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  int *local_14;
  undefined *local_10;
  int local_c;
  int local_8;
  
  local_18 = 0;
  puStack_20 = (undefined1 *)0x4c1df1;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260(param_1);
  puStack_20 = (undefined1 *)0x4c1df9;
  FUN_00404260(local_c);
  puStack_20 = (undefined1 *)0x4c1e01;
  FUN_00404260((int)local_10);
  puStack_20 = (undefined1 *)0x4c1e09;
  FUN_00404260(param_5);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iStack_2c = local_8;
  iStack_30 = local_c;
  puStack_34 = &DAT_004c1ed8;
  iStack_38 = param_5;
  pcStack_3c = (code *)0x4c1e32;
  puStack_20 = &stack0xfffffffc;
  FUN_0040416c(&local_18,4);
  pcStack_3c = (code *)0x4c1e3e;
  local_14 = FUN_0045bf74((int *)&DAT_0045be80,'\x01',extraout_ECX);
  pcStack_40 = thunk_FUN_004038d4;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_3c = (code *)&stack0xfffffffc;
  FUN_0045c00c((int)local_14,(HKEY)&DAT_80000002);
  FUN_0045c164((int)local_14,local_18,'\0');
  FUN_0045c544((int)local_14,local_10,param_4);
  *in_FS_OFFSET = uStack_44;
  pcStack_3c = FUN_004c1e94;
  pcStack_40 = (code *)0x4c1e8c;
  FUN_00403220(local_14);
  return;
}


