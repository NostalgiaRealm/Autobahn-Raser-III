
/* ==== FUN_0040f9fc @ 0040f9fc ==== 
 * signature: undefined __register FUN_0040f9fc(int * param_1, undefined4 * param_2, int * param_3)
 * body: 0040f9fc-0040fa38
 */

void FUN_0040f9fc(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = **(char **)*param_2;
  if (cVar1 == '\x05') {
    FUN_0040f7d4(param_1,(int)param_2,param_3);
    return;
  }
  if (cVar1 != '\n') {
    if (cVar1 != '\v') {
      FUN_00403e30(param_3);
      return;
    }
    FUN_0040f958(param_1,(int)param_2,param_3);
    return;
  }
  FUN_0040f844(param_1,(int)param_2,param_3);
  return;
}


