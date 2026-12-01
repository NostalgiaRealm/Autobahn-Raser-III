
/* ==== thunk_FUN_1010_a2b6 @ 1010:a2a6 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1010_a2b6(void)
 * body: 1010:a2a6-1010:a2a7
 * thunk to: FUN_1010_a2b6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far thunk_FUN_1010_a2b6(void)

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


