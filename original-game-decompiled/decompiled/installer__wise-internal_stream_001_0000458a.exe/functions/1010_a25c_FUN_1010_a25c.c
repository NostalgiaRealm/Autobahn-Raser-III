
/* ==== FUN_1010_a25c @ 1010:a25c ==== 
 * signature: undefined __cdecl16far FUN_1010_a25c(void)
 * body: 1010:a25c-1010:a2a5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1010_a25c(void)

{
  int iVar1;
  
  iVar1 = (int)*_DAT_1018_0672;
  _DAT_1018_0672 =
       (char *)CONCAT22(DAT_1018_0674 +
                        (uint)CARRY2((uint)DAT_1018_0672,(uint)*(byte *)(iVar1 + 0xf8)) * 0x100,
                        DAT_1018_0672 + *(byte *)(iVar1 + 0xf8));
  for (iVar1 = (uint)*(byte *)(iVar1 + 0x114) * DAT_1018_064a + (uint)*(byte *)(iVar1 + 0x106);
      iVar1 != 0; iVar1 = iVar1 + -1) {
    thunk_FUN_1010_a2b6();
  }
  return;
}


