
/* ==== FUN_00430618 @ 00430618 ==== 
 * signature: bool __register FUN_00430618(uint param_1)
 * body: 00430618-00430652
 */

bool FUN_00430618(uint param_1)

{
  LRESULT LVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)(DAT_00525760 + 4) != 0) {
    LVar1 = FUN_00430520(*(HWND *)(DAT_00525760 + 8),param_1,DAT_00525760,
                         (undefined4 *)(DAT_00525760 + 0xc),*(int *)(DAT_00525760 + 4));
    bVar2 = LVar1 != 0;
  }
  return bVar2;
}


