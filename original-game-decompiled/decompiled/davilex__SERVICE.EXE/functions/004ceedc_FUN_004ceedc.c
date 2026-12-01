
/* ==== FUN_004ceedc @ 004ceedc ==== 
 * signature: undefined4 * __register FUN_004ceedc(int * param_1, int * param_2, int param_3)
 * body: 004ceedc-004cef1c
 */

undefined4 * FUN_004ceedc(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = FUN_004cee78(param_1);
  FUN_0043d2c0(param_1,(int)puVar3,param_2,param_3);
  piVar1 = param_1 + 0x1d;
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  if (SCARRY4(iVar2,1)) {
    thunk_FUN_00402890((uint)param_1);
  }
  return puVar3;
}


