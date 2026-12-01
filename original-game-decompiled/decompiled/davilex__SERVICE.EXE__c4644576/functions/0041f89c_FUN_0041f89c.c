
/* ==== FUN_0041f89c @ 0041f89c ==== 
 * signature: undefined __register FUN_0041f89c(int param_1)
 * body: 0041f89c-0041f8c2
 */

void FUN_0041f89c(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_0042053c(*(int **)(param_1 + 0x20));
  iVar1 = FUN_0040318c((int *)&PTR_TMetafileImage_vmt_000_0041ad38,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x20) = iVar1;
  FUN_00420538(iVar1);
  return;
}


