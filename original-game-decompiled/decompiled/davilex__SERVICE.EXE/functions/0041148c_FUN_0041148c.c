
/* ==== FUN_0041148c @ 0041148c ==== 
 * signature: undefined __register FUN_0041148c(undefined * * param_1)
 * body: 0041148c-00411579
 */

void FUN_0041148c(undefined **param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_134;
  code *pcStack_130;
  code *pcStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  undefined1 *puStack_120;
  byte *local_114;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_120 = &stack0xfffffffc;
  local_114 = (byte *)0x0;
  local_8 = 0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_12c = (code *)0x4114bc;
  puVar1 = (undefined4 *)FUN_00412384(DAT_0050b620);
  pcStack_130 = thunk_FUN_004038d4;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  pcStack_12c = (code *)&stack0xfffffffc;
  while( true ) {
    iVar2 = FUN_00411f74((int)puVar1,(int)param_1);
    if (iVar2 != -1) break;
    FUN_00403168((int)param_1,local_108);
    FUN_00404050(&local_8,local_108);
    iVar2 = FUN_004112f0(local_8);
    if (iVar2 != 0) {
      local_110 = local_8;
      local_10c = 0xb;
      piVar4 = &local_110;
      uVar3 = 0;
      FUN_00406310((undefined4 *)PTR_PTR_0050a8a4,(int *)&local_114);
      uVar3 = FUN_0040c95c((int)&DAT_0040ffa4,'\x01',local_114,uVar3,piVar4);
      FUN_0040390c(uVar3);
    }
    FUN_00411d24(puVar1,param_1);
    if (param_1 == &PTR_TPersistent_vmt_000_0041049c) break;
    param_1 = (undefined **)FUN_004031a4((int)param_1);
  }
  *in_FS_OFFSET = uStack_134;
  pcStack_12c = FUN_00411581;
  pcStack_130 = (code *)0x411579;
  FUN_004123e8(DAT_0050b620);
  return;
}


