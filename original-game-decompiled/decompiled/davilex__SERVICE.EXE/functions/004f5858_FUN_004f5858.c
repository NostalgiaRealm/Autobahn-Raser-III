
/* ==== FUN_004f5858 @ 004f5858 ==== 
 * signature: undefined4 __register FUN_004f5858(int * param_1)
 * body: 004f5858-004f58a0
 */

undefined4 FUN_004f5858(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_c;
  
  iVar1 = FUN_0042a5ac(param_1);
  if (iVar1 < 0) {
    local_c = 0;
  }
  else {
    uVar2 = FUN_0042a5ac(param_1);
    piVar3 = (int *)(**(code **)(*(int *)param_1[0x7b] + 0x18))((int *)param_1[0x7b],uVar2);
    local_c = FUN_004033b0(piVar3,(int)&PTR_LAB_0048bbdf_1_004c5448);
  }
  return local_c;
}


