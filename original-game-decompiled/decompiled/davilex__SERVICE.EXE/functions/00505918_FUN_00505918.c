
/* ==== FUN_00505918 @ 00505918 ==== 
 * signature: undefined __register FUN_00505918(undefined4 param_1, int param_2, int * param_3)
 * body: 00505918-00505a59;00505a64-00505a8b;00505a93-00505ac9
 */

void FUN_00505918(undefined4 param_1,int param_2,int *param_3)

{
  DWORD DVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1b4;
  code *pcStack_1b0;
  undefined1 *puStack_1ac;
  undefined4 uStack_1a8;
  code *pcStack_1a4;
  undefined1 *puStack_1a0;
  char *pcStack_19c;
  int iStack_198;
  code *pcStack_194;
  undefined4 uStack_190;
  code *pcStack_18c;
  undefined1 *puStack_188;
  undefined *local_178;
  int local_174;
  undefined4 *local_170;
  WORD local_16c [6];
  int local_160;
  int local_14;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_170 = (undefined4 *)0x0;
  local_174 = 0;
  local_178 = (undefined *)0x0;
  local_14 = 0;
  puStack_188 = (undefined1 *)0x505955;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_004046d0((int)local_16c,(int)&DAT_004082d4);
  pcStack_18c = thunk_FUN_004038d4;
  uStack_190 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_190;
  pcStack_194 = (code *)0x505974;
  puStack_188 = &stack0xfffffffc;
  (**(code **)(**(int **)(local_c + 0x20) + 0x6c))(*(int **)(local_c + 0x20),&local_170);
  pcStack_194 = (code *)0x505987;
  FUN_004040f8(&local_14,(undefined4 *)"Reports\\",local_170);
  pcStack_194 = (code *)0x505999;
  FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_178);
  pcStack_194 = (code *)0x5059aa;
  FUN_004097c4(local_178,&local_174);
  pcStack_194 = (code *)local_174;
  iStack_198 = local_14;
  pcStack_19c = "\\Report*";
  puStack_1a0 = (undefined1 *)0x5059c8;
  FUN_0040416c((int *)&local_170,3);
  puStack_1a0 = (undefined1 *)0x5059de;
  DVar1 = FUN_00409614((undefined *)local_170,0x10,local_16c);
  if (DVar1 == 0) {
    pcStack_1a4 = thunk_FUN_004038d4;
    uStack_1a8 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1a8;
    puStack_1a0 = &stack0xfffffffc;
    do {
      pcStack_1b0 = thunk_FUN_004036cc;
      uStack_1b4 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_1b4;
      iVar2 = local_160;
      puStack_1ac = &stack0xfffffffc;
      FUN_0040416c((int *)&local_170,3);
      iVar2 = FUN_004c6858((int *)&DAT_004c575c,'\x01',local_170,iVar2);
      uVar3 = FUN_005044a8((int *)&PTR_THelpdeskReportService_vmt_000_005037b0,'\x01',local_c,iVar2)
      ;
      (**(code **)(*local_10 + 0xc))(local_10,uVar3);
      *in_FS_OFFSET = uStack_1b4;
      puStack_1ac = (undefined1 *)0x505a6f;
      iVar2 = FUN_00409664(local_16c);
    } while (iVar2 == 0);
    *in_FS_OFFSET = uStack_1a8;
    puStack_1a0 = (undefined1 *)0x505a93;
    pcStack_1a4 = (code *)0x505a8b;
    FUN_00409688((int)local_16c);
    return;
  }
  *in_FS_OFFSET = pcStack_19c;
  pcStack_194 = FUN_00505ad1;
  iStack_198 = 0x505ab0;
  FUN_00403e54((int *)&local_178,3);
  iStack_198 = 0x505ac1;
  FUN_0040479c((int)local_16c,(int)&DAT_004082d4);
  iStack_198 = 0x505ac9;
  FUN_00403e30(&local_14);
  return;
}


