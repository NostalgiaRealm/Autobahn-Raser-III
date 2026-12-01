
/* ==== FUN_0040ffa4 @ 0040ffa4 ==== 
 * signature: undefined __register FUN_0040ffa4(int * param_1, undefined4 * param_2, int * param_3)
 * body: 0040ffa4-0040ffe0
 */

void FUN_0040ffa4(int *param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  
  cVar1 = **(char **)*param_2;
  if (cVar1 == '\x05') {
    FUN_0040fd7c(param_1,(int)param_2,param_3);
    return;
  }
  if (cVar1 != '\n') {
    if (cVar1 != '\v') {
      FUN_00403ed8(param_3);
      return;
    }
    FUN_0040ff00(param_1,(int)param_2,param_3);
    return;
  }
  FUN_0040fdec(param_1,(int)param_2,param_3);
  return;
}


