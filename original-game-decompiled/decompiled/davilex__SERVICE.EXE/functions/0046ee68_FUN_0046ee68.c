
/* ==== FUN_0046ee68 @ 0046ee68 ==== 
 * signature: undefined4 __register FUN_0046ee68(int param_1)
 * body: 0046ee68-0046eed7
 */

undefined4 FUN_0046ee68(int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = FUN_0046ee48(param_1);
  if (bVar1) {
    FUN_00403e14("Pop of empty stack");
  }
  uVar2 = FUN_0046ee28(param_1);
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402890(uVar2);
  }
  uVar3 = (**(code **)**(undefined4 **)(param_1 + 4))();
  uVar2 = FUN_0046ee28(param_1);
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402890(uVar2);
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x10))();
  return uVar3;
}


