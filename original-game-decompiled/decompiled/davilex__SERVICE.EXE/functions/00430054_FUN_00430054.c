
/* ==== FUN_00430054 @ 00430054 ==== 
 * signature: undefined __register FUN_00430054(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00430054-00430078
 */

void FUN_00430054(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (*param_1 == 0) {
    iVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
    *param_1 = iVar1;
  }
  FUN_00411d24((undefined4 *)*param_1,param_2);
  return;
}


