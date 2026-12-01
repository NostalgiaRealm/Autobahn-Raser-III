
/* ==== FUN_005078ec @ 005078ec ==== 
 * signature: undefined __register FUN_005078ec(int param_1, int * param_2)
 * body: 005078ec-00507965
 */

void FUN_005078ec(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  DWORD DVar3;
  
  if ((*(HANDLE *)(param_1 + 0x2c) != (HANDLE)0x0) && (*param_2 < *(int *)(param_1 + 0x28))) {
    iVar1 = FUN_004098a4(*(HANDLE *)(param_1 + 0x2c),*param_2,0);
    if (iVar1 == -1) {
      uVar2 = FUN_00503218((int *)&DAT_00502900,'\x01',*(undefined4 *)(param_1 + 0x24));
      FUN_00403954(uVar2);
    }
    DVar3 = FUN_0040984c(*(HANDLE *)(param_1 + 0x2c),param_2 + 3,0x1000);
    if (DVar3 != 0x1000) {
      uVar2 = FUN_005032cc((int *)&DAT_0050295c,'\x01',0x1000,*(undefined4 *)(param_1 + 0x24));
      FUN_00403954(uVar2);
    }
    return;
  }
  FUN_00402e40(param_2 + 3,0x1000,0);
  return;
}


