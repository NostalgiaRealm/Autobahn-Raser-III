
/* ==== FUN_0055ace0 @ 0055ace0 ==== 
 * signature: undefined4 __cdecl FUN_0055ace0(int * param_1, int param_2)
 * body: 0055ace0-0055ad10
 */

undefined4 __cdecl FUN_0055ace0(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0055a5d0(*param_1,param_2);
  if (iVar1 == 0) {
    FUN_00559eb0(param_1,param_2);
    return 1;
  }
  return 0;
}


