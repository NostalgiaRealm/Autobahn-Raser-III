
/* ==== FUN_0040b37c @ 0040b37c ==== 
 * signature: undefined4 __register FUN_0040b37c(int * param_1)
 * body: 0040b37c-0040b3af
 */

undefined4 FUN_0040b37c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 extraout_var;
  
  uVar1 = (**(code **)(*param_1 + 0xc))(param_1,0,1);
  uVar2 = (**(code **)(*param_1 + 0xc))(param_1,0,CONCAT22(extraout_var,2));
  (**(code **)(*param_1 + 0xc))(param_1,uVar1,0);
  return uVar2;
}


