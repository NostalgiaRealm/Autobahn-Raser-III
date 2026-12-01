
/* ==== unit_020_initialization @ 0042d6b0 ==== 
 * signature: undefined unit_020_initialization(void)
 * body: 0042d6b0-0042d6e0
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_020_initialization(void)

{
  UINT UVar1;
  bool bVar2;
  
  bVar2 = _DAT_00525740 == 0;
  _DAT_00525740 = _DAT_00525740 + -1;
  if (bVar2) {
    UVar1 = RegisterClipboardFormatA("Delphi Picture");
    _DAT_0052573c = (undefined2)UVar1;
    UVar1 = RegisterClipboardFormatA("Delphi Component");
    _DAT_0052573e = (undefined2)UVar1;
    DAT_00525744 = 0;
  }
  return;
}


