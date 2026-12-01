
/* ==== FUN_00510310 @ 00510310 ==== 
 * signature: undefined __register FUN_00510310(undefined4 param_1, int * param_2, int * param_3)
 * body: 00510310-00510448;00510453-0051047a;00510482-005104b8
 */

void FUN_00510310(undefined4 param_1,int *param_2,int *param_3)

{
  DWORD DVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c0;
  code *pcStack_1bc;
  undefined1 *puStack_1b8;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined1 *puStack_1ac;
  undefined *puStack_1a8;
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  int iStack_19c;
  undefined4 uStack_198;
  code *pcStack_194;
  undefined1 *puStack_190;
  undefined4 *local_180;
  undefined *local_17c;
  undefined4 local_178;
  undefined *local_174;
  int local_170;
  WORD local_16c [6];
  undefined4 *local_160;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  local_180 = (undefined4 *)0x0;
  local_17c = (undefined *)0x0;
  local_170 = 0;
  local_178 = 0;
  local_174 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_190 = (undefined1 *)0x510359;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404818((int)local_16c,(int)&DAT_004085f8);
  pcStack_194 = thunk_FUN_0040391c;
  uStack_198 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_198;
  iStack_19c = 0x510379;
  puStack_190 = &stack0xfffffffc;
  FUN_00450d54(*(undefined4 *)PTR_DAT_00524514,(int *)&local_174);
  iStack_19c = 0x51038a;
  FUN_00409bb4(local_174,&local_170);
  iStack_19c = local_170;
  pcStack_1a0 = (code *)0x5104d0;
  uStack_1a4 = 0x5103a6;
  (**(code **)(*(int *)local_c[8] + 0x6c))((int *)local_c[8],&local_178);
  uStack_1a4 = local_178;
  puStack_1a8 = &DAT_005104e4;
  puStack_1ac = (undefined1 *)0x5103be;
  FUN_00404234((int *)&local_14,4);
  puStack_1ac = (undefined1 *)0x5103d1;
  FUN_004041c0((int *)&local_17c,local_14,(undefined4 *)"*.exe");
  puStack_1ac = (undefined1 *)0x5103e7;
  DVar1 = FUN_004099f8(local_17c,0x23,local_16c);
  if (DVar1 == 0) {
    pcStack_1b0 = thunk_FUN_0040391c;
    uStack_1b4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1b4;
    puStack_1ac = &stack0xfffffffc;
    do {
      pcStack_1bc = thunk_FUN_00403668;
      uStack_1c0 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1c0;
      puStack_1b8 = &stack0xfffffffc;
      FUN_004041c0((int *)&local_180,local_14,local_160);
      uVar2 = FUN_0051e7f0((int *)&PTR_TLocalUpdateService_vmt_000_0051d35c,'\x01',local_c,local_180
                          );
      (**(code **)(*local_10 + 0xc))(local_10,uVar2);
      *in_FS_OFFSET = uStack_1c0;
      puStack_1b8 = (undefined1 *)0x51045e;
      iVar3 = FUN_00409a48(local_16c);
    } while (iVar3 == 0);
    *in_FS_OFFSET = uStack_1b4;
    puStack_1ac = (undefined1 *)0x510482;
    pcStack_1b0 = (code *)0x51047a;
    FUN_00409a6c((int)local_16c);
    return;
  }
  *in_FS_OFFSET = puStack_1a8;
  pcStack_1a0 = FUN_005104c0;
  uStack_1a4 = 0x51049f;
  FUN_00403efc((int *)&local_180,5);
  uStack_1a4 = 0x5104b0;
  FUN_004048e4((int)local_16c,(int)&DAT_004085f8);
  uStack_1a4 = 0x5104b8;
  FUN_00403ed8((int *)&local_14);
  return;
}


