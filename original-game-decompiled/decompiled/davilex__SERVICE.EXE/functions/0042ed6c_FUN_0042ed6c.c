
/* ==== FUN_0042ed6c @ 0042ed6c ==== 
 * signature: undefined FUN_0042ed6c(void)
 * body: 0042ed6c-0042ee21;0042ee41-0042ee47
 */

void FUN_0042ed6c(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  tagPOINT tStack_c;
  
  puStack_1c = &stack0xfffffffc;
  pcStack_20 = thunk_FUN_004036cc;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar1 = *param_2;
  if (0x205 < iVar1) {
    if (iVar1 == 0xbd00) {
      if (param_2[1] == 0x11) {
        FUN_0042f6e8((POINT *)(DAT_0050b740 + 0xc));
      }
      else if (param_2[1] == 0x1b) {
        param_2[3] = 1;
        puStack_1c = &stack0xfffffffc;
        FUN_0042fd64('\0');
      }
    }
    else if ((iVar1 == 0xbd01) && (param_2[1] == 0x11)) {
      puStack_1c = &stack0xfffffffc;
      FUN_0042f6e8((POINT *)(DAT_0050b740 + 0xc));
    }
    goto LAB_0042ee18;
  }
  if (iVar1 != 0x205) {
    if (iVar1 == 0x200) {
      puStack_1c = &stack0xfffffffc;
      FUN_00407de8(param_2[2],&tStack_c.x);
      ClientToScreen(DAT_0050b748,&tStack_c);
      FUN_0042f6e8(&tStack_c);
      goto LAB_0042ee18;
    }
    if (iVar1 != 0x202) goto LAB_0042ee18;
  }
  puStack_1c = &stack0xfffffffc;
  FUN_0042fd64('\x01');
LAB_0042ee18:
  *in_FS_OFFSET = uStack_24;
  return;
}


