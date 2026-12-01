
/* ==== TField.set_FieldName @ 0046b298 ==== 
 * signature: undefined __register TField.set_FieldName(int param_1, uint * param_2)
 * body: 0046b298-0046b2f2
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_FieldName(int param_1,uint *param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  FUN_0046a17c(param_1);
  uVar2 = *(int *)(param_1 + 0x28) == 0;
  if (!(bool)uVar2) {
    iVar1 = FUN_0040940c((undefined *)param_2,*(undefined **)(param_1 + 0x2c));
    uVar2 = iVar1 == 0;
    if (!(bool)uVar2) {
      FUN_00469c40(*(int *)(param_1 + 0x30),(undefined *)param_2);
    }
  }
  FUN_00403f2c((int *)(param_1 + 0x2c),param_2);
  FUN_00404284(*(uint **)(param_1 + 0x4c),param_2);
  if ((bool)uVar2) {
    FUN_00403ed8((int *)(param_1 + 0x4c));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    FUN_00469a80(*(int *)(*(int *)(param_1 + 0x28) + 0x24));
  }
  return;
}


