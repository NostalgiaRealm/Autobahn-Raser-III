
/* ==== FUN_0056d370 @ 0056d370 ==== 
 * signature: undefined4 __cdecl FUN_0056d370(int param_1, int * param_2)
 * body: 0056d370-0056d3f3
 */

undefined4 __cdecl FUN_0056d370(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((&DAT_007a80e8)[(byte)(&DAT_007a7b90)[param_1]] == '\0') {
    param_1 = param_1 + 1;
  }
  if (param_1 < DAT_007a82b8) {
    do {
      if ((&DAT_007a80e8)[(byte)(&DAT_007a7b90)[param_1]] == '\0') {
        *param_2 = param_1;
        return uVar2;
      }
      iVar1 = FUN_0056d400((uint)(byte)(&DAT_007a7b90)[param_1]);
      if ((iVar1 == 0) && ((&DAT_007a81aa)[(byte)(&DAT_007a7b90)[param_1]] == '\0')) {
        uVar2 = 1;
      }
      param_1 = param_1 + 1;
    } while (param_1 < DAT_007a82b8);
    *param_2 = param_1;
    return uVar2;
  }
  *param_2 = param_1;
  return 0;
}


