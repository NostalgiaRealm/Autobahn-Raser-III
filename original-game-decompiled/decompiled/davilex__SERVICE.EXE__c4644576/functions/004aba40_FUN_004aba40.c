
/* ==== FUN_004aba40 @ 004aba40 ==== 
 * signature: undefined __register FUN_004aba40(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004aba40-004ababd
 */

void FUN_004aba40(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 local_14;
  
  puVar1 = *(undefined4 **)(param_1 + 0x22c);
  local_14 = param_3;
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = FUN_0040318c((int *)&PTR_TMemoryStream_vmt_000_00411170,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x22c) = uVar3;
  }
  else {
    (**(code **)*puVar1)(puVar1,0);
  }
  iVar4 = FUN_004aa2c8(*(int *)(param_1 + 0x20c));
  if (-1 < iVar4 + -1) {
    iVar6 = 0;
    do {
      iVar5 = FUN_004aa2f8(*(int *)(param_1 + 0x20c),iVar6);
      bVar2 = FUN_004a9cbc(iVar5);
      local_14 = CONCAT31(local_14._1_3_,bVar2);
      (**(code **)(**(int **)(param_1 + 0x22c) + 8))(*(int **)(param_1 + 0x22c),&local_14,1);
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_004148ec(*(int **)(param_1 + 0x22c),0);
  return;
}


