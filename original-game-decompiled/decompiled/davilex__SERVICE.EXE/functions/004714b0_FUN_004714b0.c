
/* ==== FUN_004714b0 @ 004714b0 ==== 
 * signature: undefined __register FUN_004714b0(int * param_1, undefined2 param_2)
 * body: 004714b0-004714fb
 */

void FUN_004714b0(int *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int extraout_EDX;
  
  piVar1 = param_1 + 1;
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar3,1)) {
    thunk_FUN_00402890((uint)param_1);
  }
  FUN_00471260((uint)param_1,param_1[1]);
  iVar3 = param_1[1] + -1;
  if (SBORROW4(param_1[1],1)) {
    thunk_FUN_00402890((uint)param_1);
    iVar3 = extraout_EDX;
  }
  puVar2 = (undefined2 *)FUN_00471464(param_1,iVar3);
  *puVar2 = param_2;
  return;
}


