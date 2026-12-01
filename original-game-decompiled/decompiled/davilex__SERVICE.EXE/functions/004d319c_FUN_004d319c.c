
/* ==== FUN_004d319c @ 004d319c ==== 
 * signature: undefined __register FUN_004d319c(void)
 * body: 004d319c-004d3246
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004d319c(void)

{
  UINT uMode;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  
  uMode = SetErrorMode(0x8000);
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  if (DAT_0050bb98 == (HMODULE)0x0) {
    DAT_0050bb98 = LoadLibraryA("olepro32.dll");
    if (DAT_0050bb98 != (HMODULE)0x0) {
      _DAT_0050bb9c = GetProcAddress(DAT_0050bb98,"OleCreatePropertyFrame");
      _DAT_0050bba0 = GetProcAddress(DAT_0050bb98,"OleCreateFontIndirect");
      _DAT_0050bba4 = GetProcAddress(DAT_0050bb98,"OleCreatePictureIndirect");
      DAT_0050bba8 = GetProcAddress(DAT_0050bb98,"OleLoadPicture");
    }
  }
  *in_FS_OFFSET = uStack_14;
  uStack_14 = 0x4d3246;
  SetErrorMode(uMode);
  return;
}


