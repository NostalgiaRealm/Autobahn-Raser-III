
/* ==== FUN_00507968 @ 00507968 ==== 
 * signature: undefined __register FUN_00507968(int param_1, LONG * param_2)
 * body: 00507968-005079e0
 */

void FUN_00507968(int param_1,LONG *param_2)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_00507838(param_1);
  }
  iVar1 = FUN_004098a4(*(HANDLE *)(param_1 + 0x2c),*param_2,0);
  if (iVar1 == -1) {
    uVar2 = FUN_00503218((int *)&DAT_00502900,'\x01',*(undefined4 *)(param_1 + 0x24));
    FUN_00403954(uVar2);
  }
  DVar3 = FUN_00409878(*(HANDLE *)(param_1 + 0x2c),param_2 + 3,0x1000);
  if (DVar3 != 0x1000) {
    uVar2 = FUN_00503390((int *)&DAT_005029b8,'\x01',0x1000,*(undefined4 *)(param_1 + 0x24));
    FUN_00403954(uVar2);
  }
  if (*(int *)(param_1 + 0x28) < *param_2 + 0x1000) {
    *(LONG *)(param_1 + 0x28) = *param_2 + 0x1000;
  }
  return;
}


