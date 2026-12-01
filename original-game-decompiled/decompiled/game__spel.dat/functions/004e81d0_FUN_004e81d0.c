
/* ==== FUN_004e81d0 @ 004e81d0 ==== 
 * signature: undefined4 __cdecl FUN_004e81d0(int * param_1)
 * body: 004e81d0-004e81fd
 */

undefined4 __cdecl FUN_004e81d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_0079bb00 != 0) {
    iVar2 = *param_1;
    while (-1 < iVar2) {
      FUN_004e7b80(iVar2);
      piVar1 = param_1 + 1;
      param_1 = param_1 + 1;
      iVar2 = *piVar1;
    }
    return 0;
  }
  return 0;
}


