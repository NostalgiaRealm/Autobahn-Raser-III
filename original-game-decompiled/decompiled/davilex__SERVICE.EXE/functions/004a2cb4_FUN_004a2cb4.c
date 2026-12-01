
/* ==== FUN_004a2cb4 @ 004a2cb4 ==== 
 * signature: undefined __register FUN_004a2cb4(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004a2cb4-004a2d31
 */

void FUN_004a2cb4(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_14;
  
  puVar1 = *(undefined4 **)(param_1 + 0x228);
  local_14 = param_3;
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x228) = uVar2;
  }
  else {
    (**(code **)*puVar1)(puVar1,0);
  }
  iVar3 = FUN_004a1660(*(int *)(param_1 + 0x208));
  if (-1 < iVar3 + -1) {
    iVar5 = 0;
    do {
      iVar4 = FUN_004a1690(*(int *)(param_1 + 0x208),iVar5);
      uVar2 = FUN_004a108c(iVar4);
      local_14 = CONCAT31(local_14._1_3_,(char)uVar2);
      (**(code **)(**(int **)(param_1 + 0x228) + 8))(*(int **)(param_1 + 0x228),&local_14,1);
      iVar5 = iVar5 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_00414524(*(int **)(param_1 + 0x228),0);
  return;
}


