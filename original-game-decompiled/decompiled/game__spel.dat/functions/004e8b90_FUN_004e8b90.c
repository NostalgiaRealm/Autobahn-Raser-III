
/* ==== FUN_004e8b90 @ 004e8b90 ==== 
 * signature: int __cdecl FUN_004e8b90(int param_1, int param_2, int param_3)
 * body: 004e8b90-004e8bc4
 */

int __cdecl FUN_004e8b90(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = &DAT_006096dc;
  while (((piVar2[-1] != param_1 || (*piVar2 != param_2)) || (piVar2[1] != param_3))) {
    piVar2 = piVar2 + 5;
    iVar1 = iVar1 + 1;
    if (0x60986b < (int)piVar2) {
      return -1;
    }
  }
  return iVar1;
}


