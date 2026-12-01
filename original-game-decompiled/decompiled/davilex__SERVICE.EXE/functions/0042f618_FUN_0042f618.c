
/* ==== FUN_0042f618 @ 0042f618 ==== 
 * signature: bool __register FUN_0042f618(uint param_1)
 * body: 0042f618-0042f652
 */

bool FUN_0042f618(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(DAT_0050b740 + 4) != 0) {
    LVar1 = FUN_0042f520(*(HWND *)(DAT_0050b740 + 8),param_1,DAT_0050b740,
                         (undefined4 *)(DAT_0050b740 + 0xc),*(int *)(DAT_0050b740 + 4));
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}


