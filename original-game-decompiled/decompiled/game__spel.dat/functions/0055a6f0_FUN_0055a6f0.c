
/* ==== FUN_0055a6f0 @ 0055a6f0 ==== 
 * signature: int __cdecl FUN_0055a6f0(int * param_1)
 * body: 0055a6f0-0055a712
 */

int __cdecl FUN_0055a6f0(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[*param_1 + 1];
    if (iVar1 == 0) {
      return param_1[*param_1];
    }
    if (1 < iVar1) {
      return param_1[iVar1 + -1];
    }
  }
  return 0;
}


