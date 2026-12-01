
/* ==== FUN_004e7b4c @ 004e7b4c ==== 
 * signature: undefined __register FUN_004e7b4c(void)
 * body: 004e7b4c-004e7bc6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004e7b4c(void)

{
  if (DAT_00525c48 == (HMODULE)0x0) {
    DAT_00525c48 = (HMODULE)FUN_0040e578("olepro32.dll",0x8000);
    if (DAT_00525c48 != (HMODULE)0x0) {
      _DAT_00525c4c = GetProcAddress(DAT_00525c48,"OleCreatePropertyFrame");
      _DAT_00525c50 = GetProcAddress(DAT_00525c48,"OleCreateFontIndirect");
      _DAT_00525c54 = GetProcAddress(DAT_00525c48,"OleCreatePictureIndirect");
      DAT_00525c58 = GetProcAddress(DAT_00525c48,"OleLoadPicture");
    }
  }
  return;
}


