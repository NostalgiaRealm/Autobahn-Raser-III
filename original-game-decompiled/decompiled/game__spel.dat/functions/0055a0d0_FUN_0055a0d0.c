
/* ==== FUN_0055a0d0 @ 0055a0d0 ==== 
 * signature: undefined __cdecl FUN_0055a0d0(int * param_1, int param_2)
 * body: 0055a0d0-0055a10e
 */

void __cdecl FUN_0055a0d0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < 0) {
    param_2 = 0;
  }
  iVar2 = *param_1;
  if (param_1[iVar2 + 1] != 0) {
    iVar2 = param_1[iVar2 + 1] + -1;
  }
  piVar1 = (int *)FUN_0055a720(iVar2 + param_2);
  iVar2 = iVar2 + 1;
  piVar1[*piVar1 + 1] = iVar2;
  while( true ) {
    piVar1 = piVar1 + 1;
    param_1 = param_1 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *piVar1 = *param_1;
  }
  return;
}


