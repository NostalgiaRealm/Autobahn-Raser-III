
/* ==== FUN_00411f50 @ 00411f50 ==== 
 * signature: undefined __register FUN_00411f50(void)
 * body: 00411f50-00411faf
 */

void FUN_00411f50(void)

{
  int iVar1;
  LPVOID pvVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  
  pvVar2 = FUN_00407364();
  if (*(int *)((int)pvVar2 + 0xc) == 0) {
    uVar3 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX);
    pvVar2 = FUN_00407364();
    *(undefined4 *)((int)pvVar2 + 0xc) = uVar3;
  }
  pvVar2 = FUN_00407364();
  iVar1 = *(int *)((int)pvVar2 + 8);
  pvVar2 = FUN_00407364();
  FUN_00412414(*(int **)((int)pvVar2 + 0xc),iVar1);
  uVar3 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',extraout_ECX_00);
  pvVar2 = FUN_00407364();
  *(undefined4 *)((int)pvVar2 + 8) = uVar3;
  return;
}


