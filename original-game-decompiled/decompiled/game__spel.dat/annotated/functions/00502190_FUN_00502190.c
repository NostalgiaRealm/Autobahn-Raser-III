
/* ==== FUN_00502190 @ 00502190 ==== 
 * signature: undefined4 __cdecl FUN_00502190(int * param_1, int * param_2)
 * body: 00502190-005021b4
 */

undefined4 __cdecl FUN_00502190(int *param_1,int *param_2)

{
  if ((param_1[1] == param_2[1]) && (*param_1 == *param_2)) {
    return 1;
  }
  return 0;
}


