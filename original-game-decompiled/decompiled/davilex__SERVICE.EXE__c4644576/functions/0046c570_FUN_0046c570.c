
/* ==== FUN_0046c570 @ 0046c570 ==== 
 * signature: undefined4 __register FUN_0046c570(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046c570-0046c59c
 */

undefined4 FUN_0046c570(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 local_c [2];
  
  cVar1 = FUN_0046c718(param_1,(int)local_c,param_3);
  if (cVar1 == '\0') {
    local_c[0] = 0;
  }
  return local_c[0];
}


