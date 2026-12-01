
/* ==== FUN_004059e0 @ 004059e0 ==== 
 * signature: bool __cdecl FUN_004059e0(int param_1, int param_2, LPSTR param_3, int param_4)
 * body: 004059e0-004059f9;004059fd-00405a43
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004059fa-004059fc
 */

bool __cdecl FUN_004059e0(int param_1,int param_2,LPSTR param_3,int param_4)

{
  char cVar1;
  LPCSTR pCVar2;
  LPCSTR pCVar3;
  int iVar4;
  
  if (param_3 == (LPSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    Fatal((byte *)s__s__d____a_Buffer_is_NULL_005e5bc8);
  }
  pCVar3 = &DAT_005c9368;
  if (*(LPCSTR *)(param_2 + 4) != (LPCSTR)0x0) {
    pCVar3 = *(LPCSTR *)(param_2 + 4);
  }
  pCVar2 = *(LPCSTR *)(param_1 + 4);
  if (pCVar2 == (LPCSTR)0x0) {
    pCVar2 = &DAT_005c9368;
  }
  read_ini_string_setting(pCVar2,pCVar3,param_3,param_4 - 1);
  iVar4 = -1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *param_3;
    param_3 = param_3 + 1;
  } while (cVar1 != '\0');
  return iVar4 != -2;
}


