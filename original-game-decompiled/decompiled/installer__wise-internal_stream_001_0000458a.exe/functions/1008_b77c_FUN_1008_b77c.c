
/* ==== FUN_1008_b77c @ 1008:b77c ==== 
 * signature: undefined2 __cdecl16far FUN_1008_b77c(void)
 * body: 1008:b77c-1008:b80b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1008_b77c(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  do {
    if (*_DAT_1018_0124 == '?') break;
    FUN_1008_b518();
    iVar3 = (int)((ulong)_DAT_1018_0124 >> 0x10);
    pcVar1 = (char *)_DAT_1018_0124;
    if ((*_DAT_1018_0124 == '\b') || ((*_DAT_1018_0124 == '\r' && (iVar2 == 1)))) {
      iVar2 = iVar2 + -1;
    }
    if ((*_DAT_1018_0124 == '\x03') && ((pcVar1[1] & 1U) != 0)) {
LAB_1008_b7f4:
      iVar2 = iVar2 + 1;
    }
    else if (((*_DAT_1018_0124 == '\t') && (1 < (pcVar1[1] & 3U))) || (*_DAT_1018_0124 == '\f'))
    goto LAB_1008_b7f4;
  } while (iVar2 != 0);
  if (*_DAT_1018_0124 == '?') {
    return 1;
  }
  return 0;
}


