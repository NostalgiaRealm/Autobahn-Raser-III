
/* ==== TDaviCustomRichEdit2.dyn_ffb6 @ 004b97f4 ==== 
 * signature: undefined __register TDaviCustomRichEdit2.dyn_ffb6(uint param_1)
 * body: 004b97f4-004b983a;004b9842-004b9844
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviCustomRichEdit2_dyn_ffb6(uint param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x290) == 0) {
    pcStack_10 = thunk_FUN_0040391c;
    uStack_14 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_14;
    local_8 = param_1;
    FUN_004bac60(param_1);
    TCustomEdit_dyn_ffb6(local_8);
    *in_FS_OFFSET = uStack_14;
    puStack_c = (undefined1 *)0x4b9842;
    pcStack_10 = (code *)0x4b983a;
    FUN_004babdc(local_8);
    return;
  }
  return;
}


