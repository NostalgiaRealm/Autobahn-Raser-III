
/* ==== TField.get_Index @ 00465510 ==== 
 * signature: undefined TField.get_Index(void)
 * body: 00465510-0046554a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TField_get_Index(int param_1)

{
  undefined4 uVar1;
  
  if (*(int **)(param_1 + 0x84) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 200))();
    uVar1 = FUN_004648a0(uVar1,param_1);
    return uVar1;
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_004648a0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 0x24),param_1);
  }
  return uVar1;
}


