
/* ==== FUN_00422c28 @ 00422c28 ==== 
 * signature: undefined __register FUN_00422c28(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00422c28-00422c67;00422c7f-00422c9a
 */

void FUN_00422c28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0x422c41;
  iVar1 = FUN_0040318c((int *)&PTR_TIconImage_vmt_000_0041afb8,'\x01',param_3);
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(undefined4 *)(iVar1 + 0xc) = param_3;
  *in_FS_OFFSET = uStack_20;
  uStack_18 = 0x422c87;
  FUN_00420538(iVar1);
  uStack_18 = 0x422c8f;
  FUN_0042053c(*(int **)(param_1 + 0x20));
  *(int *)(param_1 + 0x20) = iVar1;
  return;
}


