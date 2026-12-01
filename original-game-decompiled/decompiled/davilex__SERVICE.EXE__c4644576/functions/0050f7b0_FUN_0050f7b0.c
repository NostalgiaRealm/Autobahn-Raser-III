
/* ==== FUN_0050f7b0 @ 0050f7b0 ==== 
 * signature: undefined4 __register FUN_0050f7b0(int * param_1)
 * body: 0050f7b0-0050f7f8
 */

undefined4 FUN_0050f7b0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_c;
  
  iVar1 = FUN_0042b728(param_1);
  if (iVar1 < 0) {
    local_c = 0;
  }
  else {
    uVar2 = FUN_0042b728(param_1);
    piVar3 = (int *)(**(code **)(*(int *)param_1[0x7c] + 0x18))((int *)param_1[0x7c],uVar2);
    local_c = FUN_0040334c(piVar3,(int)&PTR_TAppObj_vmt_000_004e1d20);
  }
  return local_c;
}


