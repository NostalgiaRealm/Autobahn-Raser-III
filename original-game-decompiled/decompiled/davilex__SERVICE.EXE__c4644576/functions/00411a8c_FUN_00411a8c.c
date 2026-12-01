
/* ==== FUN_00411a8c @ 00411a8c ==== 
 * signature: undefined __register FUN_00411a8c(undefined * * param_1)
 * body: 00411a8c-00411b5c
 */

void FUN_00411a8c(undefined **param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_130;
  code *pcStack_12c;
  code *pcStack_128;
  undefined4 uStack_124;
  code *pcStack_120;
  undefined1 *puStack_11c;
  int local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_11c = &stack0xfffffffc;
  local_8 = 0;
  pcStack_120 = thunk_FUN_0040391c;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  pcStack_128 = (code *)0x411ab6;
  piVar1 = (int *)FUN_00412980(DAT_00525624);
  pcStack_12c = thunk_FUN_0040391c;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  pcStack_128 = (code *)&stack0xfffffffc;
  while( true ) {
    iVar3 = FUN_0041261c((int)piVar1,(int)param_1);
    if (iVar3 != -1) break;
    FUN_00403108((int)param_1,local_108);
    FUN_004040fc(&local_8,local_108);
    iVar3 = FUN_004118f0(local_8);
    if (iVar3 != 0) {
      local_110 = local_8;
      local_10c = 0xb;
      uVar2 = FUN_0040cff0((int)&DAT_004105b0,'\x01',(undefined4 *)PTR_PTR_00524538,0,&local_110);
      FUN_00403954(uVar2);
    }
    FUN_00412414(piVar1,(int)param_1);
    if (param_1 == &PTR_TPersistent_vmt_000_00410aa8) break;
    param_1 = (undefined **)FUN_00403144((int)param_1);
  }
  *in_FS_OFFSET = uStack_130;
  pcStack_128 = FUN_00411b64;
  pcStack_12c = (code *)0x411b5c;
  FUN_004129e4(DAT_00525624);
  return;
}


