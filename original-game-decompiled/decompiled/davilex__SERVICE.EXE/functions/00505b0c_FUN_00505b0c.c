
/* ==== FUN_00505b0c @ 00505b0c ==== 
 * signature: undefined __register FUN_00505b0c(undefined4 param_1, int * param_2, int * param_3)
 * body: 00505b0c-00505c32;00505c3d-00505c64;00505c6c-00505ca2
 */

void FUN_00505b0c(undefined4 param_1,int *param_2,int *param_3)

{
  DWORD DVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  code *pcStack_1a4;
  undefined1 *puStack_1a0;
  undefined *puStack_19c;
  undefined *puStack_198;
  code *pcStack_194;
  undefined4 *puStack_190;
  undefined4 uStack_18c;
  code *pcStack_188;
  undefined1 *puStack_184;
  undefined *local_174;
  undefined4 *local_170;
  WORD local_16c [6];
  undefined4 *local_160;
  undefined4 *local_14;
  int *local_10;
  int *local_c;
  undefined4 local_8;
  
  local_170 = (undefined4 *)0x0;
  local_174 = (undefined *)0x0;
  local_14 = (undefined4 *)0x0;
  puStack_184 = (undefined1 *)0x505b43;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_188 = thunk_FUN_004038d4;
  uStack_18c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18c;
  puStack_190 = (undefined4 *)0x505b63;
  puStack_184 = &stack0xfffffffc;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_174);
  puStack_190 = (undefined4 *)0x505b74;
  FUN_004097c4(local_174,(int *)&local_170);
  puStack_190 = local_170;
  pcStack_194 = (code *)0x505cbc;
  puStack_198 = (undefined *)0x505b90;
  (**(code **)(*(int *)local_c[8] + 0x6c))((int *)local_c[8],&local_174);
  puStack_198 = local_174;
  puStack_19c = &DAT_00505cd0;
  puStack_1a0 = (undefined1 *)0x505ba8;
  FUN_0040416c((int *)&local_14,4);
  puStack_1a0 = (undefined1 *)0x505bbb;
  FUN_004040f8((int *)&local_170,local_14,(undefined4 *)"*.exe");
  puStack_1a0 = (undefined1 *)0x505bd1;
  DVar1 = FUN_00409614((undefined *)local_170,0x23,local_16c);
  if (DVar1 == 0) {
    pcStack_1a4 = thunk_FUN_004038d4;
    uStack_1a8 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1a8;
    puStack_1a0 = &stack0xfffffffc;
    do {
      pcStack_1b0 = thunk_FUN_004036cc;
      uStack_1b4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1b4;
      puStack_1ac = &stack0xfffffffc;
      FUN_004040f8((int *)&local_170,local_14,local_160);
      uVar2 = FUN_00504d28((int *)&PTR_TLocalUpdateService_vmt_000_005038a8,'\x01',local_c,local_170
                          );
      (**(code **)(*local_10 + 0xc))(local_10,uVar2);
      *in_FS_OFFSET = uStack_1b4;
      puStack_1ac = (undefined1 *)0x505c48;
      iVar3 = FUN_00409664(local_16c);
    } while (iVar3 == 0);
    *in_FS_OFFSET = uStack_1a8;
    puStack_1a0 = (undefined1 *)0x505c6c;
    pcStack_1a4 = (code *)0x505c64;
    FUN_00409688((int)local_16c);
    return;
  }
  *in_FS_OFFSET = puStack_19c;
  pcStack_194 = FUN_00505caa;
  puStack_198 = (undefined *)0x505c89;
  FUN_00403e54((int *)&local_174,2);
  puStack_198 = (undefined *)0x505c9a;
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  puStack_198 = (undefined *)0x505ca2;
  FUN_00403e30((int *)&local_14);
  return;
}


