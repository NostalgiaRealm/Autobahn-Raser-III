
/* ==== FUN_0055a170 @ 0055a170 ==== 
 * signature: int __cdecl FUN_0055a170(int * param_1)
 * body: 0055a170-0055a1b3
 */

int __cdecl FUN_0055a170(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((param_1 != (int *)0x0) && (param_1[1] != 0)) {
    iVar1 = *param_1;
    iVar2 = param_1[iVar1 + 1];
    if (iVar2 != 0) {
      iVar3 = param_1[iVar2 + -1];
      param_1[iVar2 + -1] = 0;
      param_1[iVar1 + 1] = param_1[iVar1 + 1] + -1;
      return iVar3;
    }
    iVar2 = param_1[iVar1];
    param_1[iVar1] = 0;
    param_1[iVar1 + 1] = iVar1;
    return iVar2;
  }
  return 0;
}


