
/* ==== FUN_005021c0 @ 005021c0 ==== 
 * signature: undefined4 __cdecl FUN_005021c0(int * param_1, int * param_2)
 * body: 005021c0-005021e4
 */

undefined4 __cdecl FUN_005021c0(int *param_1,int *param_2)

{
  if ((param_1[1] == param_2[1]) && (*param_1 == *param_2)) {
    return 0;
  }
  return 1;
}


