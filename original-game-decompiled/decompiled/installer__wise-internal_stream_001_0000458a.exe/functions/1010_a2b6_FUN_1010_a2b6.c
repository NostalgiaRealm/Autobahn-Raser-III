
/* ==== FUN_1010_a2b6 @ 1010:a2b6 ==== 
 * signature: undefined __cdecl16far FUN_1010_a2b6(void)
 * body: 1010:a2a8-1010:a2ce
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_a2b6(void)

{
  while (*_DAT_1018_0672 != '\0') {
    _DAT_1018_0672 =
         (char *)CONCAT22(DAT_1018_0674 + (-(uint)((char *)0xfffe < DAT_1018_0672) & 0x8c),
                          DAT_1018_0672 + 1);
  }
  _DAT_1018_0672 =
       (char *)CONCAT22(DAT_1018_0674 + (-(uint)((char *)0xfffe < DAT_1018_0672) & 0x8c),
                        DAT_1018_0672 + 1);
  return;
}


