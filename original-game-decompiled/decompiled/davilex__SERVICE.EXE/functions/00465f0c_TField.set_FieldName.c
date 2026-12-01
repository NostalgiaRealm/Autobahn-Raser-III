
/* ==== TField.set_FieldName @ 00465f0c ==== 
 * signature: undefined __register TField.set_FieldName(int param_1, uint * param_2)
 * body: 00465f0c-00465f66
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TField_set_FieldName(int param_1,uint *param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  FUN_00464e0c(param_1);
  uVar2 = *(int *)(param_1 + 0x24) == 0;
  if (!(bool)uVar2) {
    iVar1 = FUN_00409028((undefined *)param_2,*(undefined **)(param_1 + 0x28));
    uVar2 = iVar1 == 0;
    if (!(bool)uVar2) {
      FUN_004648ac(*(int *)(param_1 + 0x2c),(undefined *)param_2);
    }
  }
  FUN_00403e84((int *)(param_1 + 0x28),param_2);
  FUN_004041bc(*(uint **)(param_1 + 0x44),param_2);
  if ((bool)uVar2) {
    FUN_00403e30((int *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_004646f0(*(int *)(*(int *)(param_1 + 0x24) + 0x24));
  }
  return;
}


