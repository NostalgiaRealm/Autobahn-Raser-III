
/* ==== FUN_0055ff80 @ 0055ff80 ==== 
 * signature: int __cdecl FUN_0055ff80(int param_1, int param_2)
 * body: 0055ff80-0055ffa9
 */

int __cdecl FUN_0055ff80(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    piVar2 = (int *)(param_2 + 4);
    iVar1 = *(int *)(param_2 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (*(int *)(iVar1 + 8) == param_1) {
        return iVar1;
      }
      iVar1 = *piVar2;
    }
  }
  return 0;
}


