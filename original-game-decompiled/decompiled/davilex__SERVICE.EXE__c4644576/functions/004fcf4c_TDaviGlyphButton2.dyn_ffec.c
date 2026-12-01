
/* ==== TDaviGlyphButton2.dyn_ffec @ 004fcf4c ==== 
 * signature: undefined TDaviGlyphButton2.dyn_ffec(void)
 * body: 004fcf4c-004fcfbf
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TDaviGlyphButton2_dyn_ffec(int param_1)

{
  bool bVar1;
  int iStack_c;
  
  bVar1 = &stack0x00000000 == (undefined1 *)0xc;
  FUN_00404284(*(uint **)(param_1 + 0x214),(uint *)&UNK_004fcfc8);
  iStack_c = param_1;
  if (bVar1) {
    for (; (iStack_c != 0 && (*(int *)(iStack_c + 0x150) == 0));
        iStack_c = *(int *)(iStack_c + 0x24)) {
    }
    if (iStack_c == 0) {
      TButton_dyn_ffec(param_1);
    }
    else {
      FUN_00450d40(*(undefined4 *)PTR_DAT_00524514,*(undefined4 *)(iStack_c + 0x150));
    }
  }
  else {
    TButton_dyn_ffec(param_1);
  }
  return;
}


