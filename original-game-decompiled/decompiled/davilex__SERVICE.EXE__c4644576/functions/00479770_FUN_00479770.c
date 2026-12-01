
/* ==== FUN_00479770 @ 00479770 ==== 
 * signature: undefined __register FUN_00479770(int * param_1, undefined2 param_2)
 * body: 00479770-004797bb
 */

void FUN_00479770(int *param_1,undefined2 param_2)

{
  int *piVar1;
  undefined2 *puVar2;
  int iVar3;
  int extraout_EDX;
  
  piVar1 = param_1 + 1;
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar3,1)) {
    thunk_FUN_00402868((uint)param_1);
  }
  FUN_00479520((uint)param_1,param_1[1]);
  iVar3 = param_1[1] + -1;
  if (SBORROW4(param_1[1],1)) {
    thunk_FUN_00402868((uint)param_1);
    iVar3 = extraout_EDX;
  }
  puVar2 = (undefined2 *)FUN_00479724(param_1,iVar3);
  *puVar2 = param_2;
  return;
}


