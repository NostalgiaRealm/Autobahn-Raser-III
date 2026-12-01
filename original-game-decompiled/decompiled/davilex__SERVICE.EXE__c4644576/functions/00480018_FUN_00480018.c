
/* ==== FUN_00480018 @ 00480018 ==== 
 * signature: undefined __register FUN_00480018(int param_1, int * param_2)
 * body: 00480018-0048005c
 */

void FUN_00480018(int param_1,int *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x34);
  if (puVar1 == *(undefined4 **)(param_1 + 0x30)) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524510,param_2);
    return;
  }
  FUN_00403fc0(param_2,puVar1,(int)*(undefined4 **)(param_1 + 0x30) - (int)puVar1);
  FUN_00404234(param_2,3);
  return;
}


