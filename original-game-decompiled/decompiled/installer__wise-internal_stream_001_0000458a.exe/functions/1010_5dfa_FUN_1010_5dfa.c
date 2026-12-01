
/* ==== FUN_1010_5dfa @ 1010:5dfa ==== 
 * signature: int __cdecl16far FUN_1010_5dfa(uint param_1)
 * body: 1010:5dfa-1010:5e93
 */

/* WARNING: Removing unreachable block (ram,0x10105e10) */
/* WARNING: Removing unreachable block (ram,0x10105e84) */

int __cdecl16far FUN_1010_5dfa(uint param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int local_6;
  
  local_6 = 0;
  if (param_1 < 0x1a) {
    iVar2 = GETDRIVETYPE();
    if ((iVar2 == 3) || (iVar2 == 4)) {
      iVar3 = 0;
      pcVar1 = (code *)swi(0x2f);
      (*pcVar1)();
      if (iVar3 != 0) {
        pcVar1 = (code *)swi(0x2f);
        local_6 = (*pcVar1)();
      }
    }
    if (local_6 != 0) {
      iVar2 = 5;
    }
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


