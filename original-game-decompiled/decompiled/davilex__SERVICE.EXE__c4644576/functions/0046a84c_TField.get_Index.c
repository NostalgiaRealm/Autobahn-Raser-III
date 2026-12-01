
/* ==== TField.get_Index @ 0046a84c ==== 
 * signature: undefined4 __register TField.get_Index(int param_1)
 * body: 0046a84c-0046a886
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TField_get_Index(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x8c) + 0xd0))();
    uVar2 = FUN_00469c34(iVar1,param_1);
    return uVar2;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_00469c34(*(int *)(*(int *)(param_1 + 0x28) + 0x24),param_1);
  }
  return uVar2;
}


