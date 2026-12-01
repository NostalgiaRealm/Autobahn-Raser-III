
/* ==== FUN_0055a5d0 @ 0055a5d0 ==== 
 * signature: undefined4 __cdecl FUN_0055a5d0(int param_1, int param_2)
 * body: 0055a5d0-0055a5fe
 */

undefined4 __cdecl FUN_0055a5d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + 4);
    iVar1 = *(int *)(param_1 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (iVar1 == param_2) {
        return 1;
      }
      iVar1 = *piVar2;
    }
  }
  return 0;
}


