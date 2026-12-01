
/* ==== thunk_FUN_1008_d510 @ 1008:d500 ==== 
 * signature: undefined __cdecl16far thunk_FUN_1008_d510(void)
 * body: 1008:d500-1008:d501
 * thunk to: FUN_1008_d510
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far thunk_FUN_1008_d510(void)

{
  while (*_DAT_1018_0124 != '\0') {
    _DAT_1018_0124 =
         (char *)CONCAT22(DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c),
                          DAT_1018_0124 + 1);
  }
  _DAT_1018_0124 =
       (char *)CONCAT22(DAT_1018_0126 + (-(uint)((char *)0xfffe < DAT_1018_0124) & 0x8c),
                        DAT_1018_0124 + 1);
  return;
}


