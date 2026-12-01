
/* ==== FUN_004a8940 @ 004a8940 ==== 
 * signature: undefined FUN_004a8940(void)
 * body: 004a8940-004a8a3c;004a8a44-004a8a69
 */

void FUN_004a8940(int param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  uint *puStack_110;
  byte abStack_10c [256];
  int iStack_c;
  int iStack_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  puStack_110 = (uint *)0x0;
  iStack_c = 0;
  iStack_8 = 0;
  pcStack_120 = thunk_FUN_004036bc;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  if (DAT_004ab5c4 == '\0') {
    DAT_004ab5c4 = 1;
    puStack_128 = (undefined1 *)0x4a898b;
    FUN_0044d190(*(int *)PTR_DAT_004ab8ac,param_2,(uint)param_3);
    if (*(char *)(*(int *)PTR_DAT_004ab8ac + 0x8c) != '\0') {
      puStack_128 = (undefined1 *)0x4a89a0;
      FUN_00403b08();
    }
    pcStack_12c = thunk_FUN_004036bc;
    uStack_130 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_130;
    if (param_3 == (int *)0x0) {
      puStack_128 = &stack0xfffffffc;
      FUN_00405808(&PTR_DAT_004a8938,&iStack_8);
    }
    else {
      puStack_128 = &stack0xfffffffc;
      FUN_004a776c(param_3,&iStack_8);
    }
    bVar1 = FUN_004a8530();
    if (bVar1) {
      iVar3 = iStack_8;
      FUN_00402ee4(param_1,abStack_10c);
      FUN_00403e80(&iStack_c,abStack_10c);
      FUN_004a8a9c(param_1,iStack_c,0x4a8a80,iVar3);
    }
    uVar2 = 0;
    FUN_0044ce60(*(int *)PTR_DAT_004ab8ac,(int *)&puStack_110);
    FUN_004a82d0(&PTR_TWinControl_vmt_000_004a790c,puStack_110,param_3,(byte)uVar2);
    *in_FS_OFFSET = uVar2;
    DAT_004ab5c4 = 0;
    return;
  }
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_004a8a71;
  pcStack_120 = (code *)0x4a8a5c;
  FUN_00403c5c((int *)&puStack_110);
  pcStack_120 = (code *)0x4a8a69;
  FUN_00403c80(&iStack_c,2);
  return;
}


