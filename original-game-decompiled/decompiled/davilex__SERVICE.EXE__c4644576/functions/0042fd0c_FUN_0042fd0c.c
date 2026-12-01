
/* ==== FUN_0042fd0c @ 0042fd0c ==== 
 * signature: undefined FUN_0042fd0c(void)
 * body: 0042fd0c-0042fdd2;0042fdf2-0042fdf8
 */

void FUN_0042fd0c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_00403668;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *param_2;
  if (iVar1 < 0x216) {
    if (iVar1 == 0x215) {
      puStack_1c = &stack0xfffffffc;
      FUN_00430d64('\0');
    }
    else if (iVar1 == 0x200) {
      puStack_1c = &stack0xfffffffc;
      FUN_00408104(param_2[2],&tStack_c.x);
      ClientToScreen(DAT_00525768,&tStack_c);
      FUN_004306e8(&tStack_c);
    }
    else if ((iVar1 == 0x202) || (iVar1 == 0x205)) {
      puStack_1c = &stack0xfffffffc;
      FUN_00430d64('\x01');
    }
  }
  else if (iVar1 == 0xbd00) {
    if (param_2[1] == 0x11) {
      FUN_004306e8((POINT *)(DAT_00525760 + 0xc));
    }
    else if (param_2[1] == 0x1b) {
      param_2[3] = 1;
      puStack_1c = &stack0xfffffffc;
      FUN_00430d64('\0');
    }
  }
  else if ((iVar1 == 0xbd01) && (param_2[1] == 0x11)) {
    puStack_1c = &stack0xfffffffc;
    FUN_004306e8((POINT *)(DAT_00525760 + 0xc));
  }
  *in_FS_OFFSET = uStack_24;
  return;
}


