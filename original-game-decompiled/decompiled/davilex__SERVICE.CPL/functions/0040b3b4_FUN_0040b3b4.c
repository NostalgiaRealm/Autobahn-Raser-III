
/* ==== FUN_0040b3b4 @ 0040b3b4 ==== 
 * signature: undefined __register FUN_0040b3b4(int * param_1, undefined4 param_2, int param_3)
 * body: 0040b3b4-0040b3ea
 */

void FUN_0040b3b4(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)(*param_1 + 8))(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      piVar2 = FUN_0040762c((int *)&DAT_004096c4,'\x01',(undefined4 *)PTR_PTR_0040d3a4);
      FUN_00402d30(piVar2);
    }
  }
  return;
}


