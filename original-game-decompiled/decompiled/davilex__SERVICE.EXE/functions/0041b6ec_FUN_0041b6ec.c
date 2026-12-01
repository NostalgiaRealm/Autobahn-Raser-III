
/* ==== FUN_0041b6ec @ 0041b6ec ==== 
 * signature: undefined __register FUN_0041b6ec(int param_1)
 * body: 0041b6ec-0041b846;0041b84e-0041b869
 */

void FUN_0041b6ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  HFONT pHVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined1 *puStack_5c;
  undefined4 uStack_58;
  code *pcStack_54;
  code *pcStack_50;
  undefined *local_48;
  LOGFONTA local_44;
  int local_8;
  
  pcStack_50 = (code *)&stack0xfffffffc;
  local_48 = (undefined *)0x0;
  pcStack_54 = thunk_FUN_004038d4;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  local_8 = *(int *)(param_1 + 0xc);
  if (*(int *)(local_8 + 8) == 0) {
    puStack_5c = (undefined1 *)0x41b725;
    FUN_0041ab18(DAT_0050b680);
    pcStack_60 = thunk_FUN_004038d4;
    uStack_64 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_64;
    if (*(int *)(local_8 + 8) == 0) {
      local_44.lfHeight = *(LONG *)(local_8 + 0x14);
      local_44.lfWidth = 0;
      local_44.lfEscapement = 0;
      local_44.lfOrientation = 0;
      if ((*(byte *)(local_8 + 0x19) & 1) == 0) {
        local_44.lfWeight = 400;
      }
      else {
        local_44.lfWeight = 700;
      }
      local_44.lfItalic = (*(byte *)(local_8 + 0x19) & 2) != 0;
      local_44.lfUnderline = (*(byte *)(local_8 + 0x19) & 4) != 0;
      local_44.lfStrikeOut = (*(byte *)(local_8 + 0x19) & 8) != 0;
      local_44.lfCharSet = *(BYTE *)(local_8 + 0x1a);
      puStack_5c = &stack0xfffffffc;
      FUN_00404050((int *)&local_48,(byte *)(local_8 + 0x1b));
      iVar1 = FUN_00409028(local_48,"Default");
      if (iVar1 == 0) {
        FUN_00404050((int *)&local_48,(byte *)s_MS_Sans_Serif_005073db);
        FUN_00409bf4(local_44.lfFaceName,local_48);
      }
      else {
        FUN_00404050((int *)&local_48,(byte *)(local_8 + 0x1b));
        FUN_00409bf4(local_44.lfFaceName,local_48);
      }
      local_44.lfQuality = '\0';
      local_44.lfOutPrecision = '\0';
      local_44.lfClipPrecision = '\0';
      uVar2 = TFont_get_Pitch(param_1);
      if ((char)uVar2 == '\x01') {
        local_44.lfPitchAndFamily = '\x02';
      }
      else if ((char)uVar2 == '\x02') {
        local_44.lfPitchAndFamily = '\x01';
      }
      else {
        local_44.lfPitchAndFamily = '\0';
      }
      pHVar3 = CreateFontIndirectA(&local_44);
      *(HFONT *)(local_8 + 8) = pHVar3;
    }
    *in_FS_OFFSET = uStack_64;
    puStack_5c = (undefined1 *)0x41b84e;
    pcStack_60 = (code *)0x41b846;
    FUN_0041ab24(DAT_0050b680);
    return;
  }
  *in_FS_OFFSET = uStack_58;
  pcStack_50 = FUN_0041b871;
  pcStack_54 = (code *)0x41b869;
  FUN_00403e30((int *)&local_48);
  return;
}


