
/* ==== FUN_004160dc @ 004160dc ==== 
 * signature: undefined __register FUN_004160dc(int * param_1, int * param_2, uint param_3)
 * body: 004160dc-00416136;0041613e-0041614b
 */

void FUN_004160dc(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (param_1[0xc] == 0) {
    puStack_10 = (undefined1 *)0x4160fb;
    iVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
    param_1[0xc] = iVar1;
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    FUN_0041614c(param_1,param_2,extraout_ECX);
    FUN_004158b0(param_1);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x416148;
    pcStack_14 = (code *)0x416136;
    FUN_004159f4((int)param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x416148;
  FUN_0041614c(param_1,param_2,param_3);
  return;
}


