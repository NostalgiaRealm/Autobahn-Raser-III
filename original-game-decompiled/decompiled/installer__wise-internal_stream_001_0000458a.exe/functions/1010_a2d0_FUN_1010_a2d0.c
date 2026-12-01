
/* ==== FUN_1010_a2d0 @ 1010:a2d0 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_a2d0(void)
 * body: 1010:a2d0-1010:a35f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16far FUN_1010_a2d0(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 1;
  do {
    if (*_DAT_1018_0672 == '\r') break;
    FUN_1010_a25c();
    iVar3 = (int)((ulong)_DAT_1018_0672 >> 0x10);
    pcVar1 = (char *)_DAT_1018_0672;
    if ((*_DAT_1018_0672 == '\x03') || ((*_DAT_1018_0672 == '\x04' && (iVar2 == 1)))) {
      iVar2 = iVar2 + -1;
    }
    if ((*_DAT_1018_0672 == '\x06') && ((pcVar1[1] & 1U) != 0)) {
LAB_1010_a348:
      iVar2 = iVar2 + 1;
    }
    else if (((*_DAT_1018_0672 == '\a') && (1 < (pcVar1[1] & 3U))) || (*_DAT_1018_0672 == '\x02'))
    goto LAB_1010_a348;
  } while (iVar2 != 0);
  if (*_DAT_1018_0672 == '\r') {
    return 1;
  }
  return 0;
}


