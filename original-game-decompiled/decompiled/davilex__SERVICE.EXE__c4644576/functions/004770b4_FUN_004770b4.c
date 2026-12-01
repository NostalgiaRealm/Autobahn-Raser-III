
/* ==== FUN_004770b4 @ 004770b4 ==== 
 * signature: undefined4 __register FUN_004770b4(int * param_1)
 * body: 004770b4-0047710d
 */

undefined4 FUN_004770b4(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_EDX;
  
  cVar1 = (**(code **)(*param_1 + 8))();
  if (cVar1 != '\0') {
    FUN_00403ebc("Stack is empty.");
  }
  uVar2 = (**(code **)(*param_1 + 0xc))();
  uVar3 = (**(code **)(*param_1 + 4))();
  iVar4 = uVar3 - 1;
  if (SBORROW4(uVar3,1)) {
    thunk_FUN_00402868(uVar3);
    iVar4 = extraout_EDX;
  }
  FUN_00412460((int *)param_1[1],iVar4);
  return uVar2;
}


