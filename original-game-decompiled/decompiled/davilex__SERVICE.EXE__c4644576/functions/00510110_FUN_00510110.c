
/* ==== FUN_00510110 @ 00510110 ==== 
 * signature: undefined __register FUN_00510110(undefined4 param_1, int param_2, int * param_3)
 * body: 00510110-0051025d;00510268-0051028f;00510297-005102cd
 */

void FUN_00510110(undefined4 param_1,int param_2,int *param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1bc;
  code *pcStack_1b8;
  undefined1 *puStack_1b4;
  undefined4 uStack_1b0;
  code *pcStack_1ac;
  undefined1 *puStack_1a8;
  char *pcStack_1a4;
  int iStack_1a0;
  code *pcStack_19c;
  undefined4 uStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  int local_180;
  undefined *local_17c;
  int local_178;
  undefined *local_174;
  undefined4 *local_170;
  WORD local_16c [6];
  int local_160;
  int local_14;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_180 = 0;
  local_174 = (undefined *)0x0;
  local_178 = 0;
  local_17c = (undefined *)0x0;
  local_170 = (undefined4 *)0x0;
  local_14 = 0;
  puStack_190 = (undefined1 *)0x510159;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_194 = thunk_FUN_0040391c;
  uStack_198 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_198;
  pcStack_19c = (code *)0x510178;
  puStack_190 = &stack0xfffffffc;
  (**(code **)(**(int **)(local_c + 0x20) + 0x6c))(*(int **)(local_c + 0x20),&local_170);
  pcStack_19c = (code *)0x51018b;
  FUN_004041c0(&local_14,(undefined4 *)"Reports\\",local_170);
  pcStack_19c = (code *)0x51019d;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_17c);
  pcStack_19c = (code *)0x5101ae;
  FUN_00409bb4(local_17c,&local_178);
  pcStack_19c = (code *)local_178;
  iStack_1a0 = local_14;
  pcStack_1a4 = "\\Report*";
  puStack_1a8 = (undefined1 *)0x5101cc;
  FUN_00404234((int *)&local_174,3);
  puStack_1a8 = (undefined1 *)0x5101e2;
  DVar1 = FUN_004099f8(local_174,0x10,local_16c);
  if (DVar1 == 0) {
    pcStack_1ac = thunk_FUN_0040391c;
    uStack_1b0 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1b0;
    puStack_1a8 = &stack0xfffffffc;
    do {
      pcStack_1b8 = thunk_FUN_00403668;
      uStack_1bc = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1bc;
      iVar2 = local_160;
      puStack_1b4 = &stack0xfffffffc;
      FUN_00404234(&local_180,3);
      iVar2 = FUN_004e32ec((int *)&PTR_TAppObj_vmt_000_004e20ac,'\x01',local_180,iVar2);
      uVar3 = FUN_0051df74((int *)&PTR_THelpdeskReportService_vmt_000_0051d264,'\x01',local_c,iVar2)
      ;
      (**(code **)(*local_10 + 0xc))(local_10,uVar3);
      *in_FS_OFFSET = uStack_1bc;
      puStack_1b4 = (undefined1 *)0x510273;
      iVar2 = FUN_00409a48(local_16c);
    } while (iVar2 == 0);
    *in_FS_OFFSET = uStack_1b0;
    puStack_1a8 = (undefined1 *)0x510297;
    pcStack_1ac = (code *)0x51028f;
    FUN_00409a6c((int)local_16c);
    return;
  }
  *in_FS_OFFSET = pcStack_1a4;
  pcStack_19c = FUN_005102d5;
  iStack_1a0 = 0x5102b4;
  FUN_00403efc(&local_180,5);
  iStack_1a0 = 0x5102c5;
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  iStack_1a0 = 0x5102cd;
  FUN_00403ed8(&local_14);
  return;
}


