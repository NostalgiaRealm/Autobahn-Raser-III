
/* ==== FUN_00415c90 @ 00415c90 ==== 
 * signature: undefined __register FUN_00415c90(int * param_1, int * param_2, uint param_3)
 * body: 00415c90-00415cea;00415cf2-00415cff
 */

void FUN_00415c90(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0xb] == 0) {
    puStack_10 = (undefined1 *)0x415caf;
    iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
    param_1[0xb] = iVar1;
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_00415d00(param_1,param_2,extraout_ECX);
    FUN_00415560(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x415cfc;
    pcStack_14 = (code *)0x415cea;
    FUN_00415680((int)param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x415cfc;
  FUN_00415d00(param_1,param_2,param_3);
  return;
}


