
/* ==== FUN_00431ac0 @ 00431ac0 ==== 
 * signature: int __cdecl FUN_00431ac0(int param_1)
 * body: 00431ac0-00431ae3
 */

int __cdecl FUN_00431ac0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != -1) {
    iVar1 = 0;
    piVar2 = &DAT_0071e0a0;
    do {
      if (*piVar2 == param_1) {
        return iVar1;
      }
      piVar2 = piVar2 + 0xd;
      iVar1 = iVar1 + 1;
    } while ((int)piVar2 < 0x71e2a8);
  }
  return -1;
}


