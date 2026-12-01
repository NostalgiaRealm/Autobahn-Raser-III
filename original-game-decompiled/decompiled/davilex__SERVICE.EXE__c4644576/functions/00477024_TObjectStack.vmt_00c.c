
/* ==== TObjectStack.vmt_00c @ 00477024 ==== 
 * signature: undefined TObjectStack.vmt_00c(void)
 * body: 00477024-00477075
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TObjectStack_vmt_00c(int *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_EDX;
  
  cVar1 = (**(code **)(*param_1 + 8))();
  if (cVar1 != '\0') {
    FUN_00403ebc("Stack is empty.");
  }
  uVar2 = (**(code **)(*param_1 + 4))();
  iVar4 = uVar2 - 1;
  if (SBORROW4(uVar2,1)) {
    thunk_FUN_00402868(uVar2);
    iVar4 = extraout_EDX;
  }
  uVar3 = FUN_004125c0((undefined4 *)param_1[1],iVar4);
  return uVar3;
}


