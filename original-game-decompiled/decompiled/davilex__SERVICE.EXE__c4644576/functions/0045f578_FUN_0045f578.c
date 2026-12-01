
/* ==== FUN_0045f578 @ 0045f578 ==== 
 * signature: undefined FUN_0045f578(void)
 * body: 0045f578-0045f5b4
 */

void FUN_0045f578(undefined4 param_1,undefined4 param_2,undefined *param_3)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_00404174((int)param_3);
  uVar2 = iVar1 + 1;
  if (SCARRY4(iVar1,1)) {
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  uVar4 = 1;
  puVar3 = FUN_00404338(param_3);
  FUN_0045f7c4(param_1,param_2,puVar3,uVar4,uVar2);
  return;
}


