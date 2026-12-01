
/* ==== FUN_00422abc @ 00422abc ==== 
 * signature: undefined __register FUN_00422abc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00422abc-00422b48;00422b60-00422b6c
 */

void FUN_00422abc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  HICON pHVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_e;
  int *local_8;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      puStack_20 = (undefined1 *)0x422adf;
      FUN_0041d3e0();
      param_3 = extraout_ECX;
    }
    puStack_20 = (undefined1 *)0x422aeb;
    local_8 = (int *)FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
    pcStack_24 = thunk_FUN_00403668;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar2 = FUN_00422a08(param_1);
    if (iVar2 == DAT_00525668) {
      FUN_00402e40(&local_e,6,0);
      FUN_00414968(local_8,&local_e,6);
    }
    else {
      pHVar3 = (HICON)FUN_00422a08(param_1);
      FUN_0041e478(local_8,pHVar3,'\0');
    }
    *in_FS_OFFSET = uStack_28;
    *(int **)(iVar1 + 0xc) = local_8;
  }
  return;
}


