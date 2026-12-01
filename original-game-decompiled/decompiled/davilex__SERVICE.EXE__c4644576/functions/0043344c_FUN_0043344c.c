
/* ==== FUN_0043344c @ 0043344c ==== 
 * signature: undefined4 __register FUN_0043344c(int * param_1, int * param_2, int * param_3)
 * body: 0043344c-0043347b
 */

undefined4 FUN_0043344c(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    FUN_004334ac(param_1,param_2,param_3);
  }
  return uVar1;
}


