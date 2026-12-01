
/* ==== FUN_0041f6d8 @ 0041f6d8 ==== 
 * signature: undefined __register FUN_0041f6d8(int param_1)
 * body: 0041f6d8-0041f6fe
 */

void FUN_0041f6d8(int param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  
  FUN_004203f0(*(int **)(param_1 + 0x18));
  iVar1 = FUN_004031f0((int *)&PTR_TMetafileImage_vmt_000_0041a6cc,'\x01',extraout_ECX);
  *(int *)(param_1 + 0x18) = iVar1;
  FUN_004203ec(iVar1);
  return;
}


