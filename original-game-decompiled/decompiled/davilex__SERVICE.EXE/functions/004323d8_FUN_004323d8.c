
/* ==== FUN_004323d8 @ 004323d8 ==== 
 * signature: undefined4 __register FUN_004323d8(int * param_1, int * param_2, int * param_3)
 * body: 004323d8-00432407
 */

undefined4 FUN_004323d8(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    FUN_00432438(param_1,param_2,param_3);
  }
  return uVar1;
}


