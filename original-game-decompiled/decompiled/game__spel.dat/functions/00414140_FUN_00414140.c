
/* ==== FUN_00414140 @ 00414140 ==== 
 * signature: int __cdecl FUN_00414140(int param_1)
 * body: 00414140-00414176
 */

int __cdecl FUN_00414140(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (-1 < param_1) {
    iVar2 = 0;
    if (DAT_0062c958 == param_1) {
      return 0;
    }
    puVar3 = &DAT_0062c958;
    do {
      if (0x62d447 < (int)puVar3) break;
      piVar1 = puVar3 + 0xe;
      puVar3 = puVar3 + 0xe;
      iVar2 = iVar2 + 1;
    } while (*piVar1 != param_1);
    if (iVar2 != 0x32) {
      return iVar2;
    }
  }
  return -1;
}


