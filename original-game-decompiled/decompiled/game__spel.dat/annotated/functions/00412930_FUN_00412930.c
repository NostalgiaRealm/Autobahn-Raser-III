
/* ==== FUN_00412930 @ 00412930 ==== 
 * signature: int __cdecl FUN_00412930(int param_1)
 * body: 00412930-00412967
 */

int __cdecl FUN_00412930(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_0062d860) {
    piVar1 = &DAT_005ed0b8;
    iVar2 = DAT_0062d860;
    do {
      if (param_1 == *piVar1) {
        iVar3 = iVar3 + 1;
      }
      piVar1 = piVar1 + 0x16;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (param_1 == DAT_00756854) {
    iVar3 = iVar3 + 1;
  }
  if (iVar3 < 2) {
    return 0;
  }
  return iVar3 + -1;
}


