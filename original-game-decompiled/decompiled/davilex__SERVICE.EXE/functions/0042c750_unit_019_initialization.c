
/* ==== unit_019_initialization @ 0042c750 ==== 
 * signature: undefined unit_019_initialization(void)
 * body: 0042c750-0042c780
 * note: Name source: Delphi unit init table
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi unit init table */

void unit_019_initialization(void)

{
  UINT UVar1;
  bool bVar2;
  
  bVar2 = _DAT_0050b720 == 0;
  _DAT_0050b720 = _DAT_0050b720 + -1;
  if (bVar2) {
    UVar1 = RegisterClipboardFormatA("Delphi Picture");
    _DAT_0050b71c = (undefined2)UVar1;
    UVar1 = RegisterClipboardFormatA("Delphi Component");
    _DAT_0050b71e = (undefined2)UVar1;
    DAT_0050b724 = 0;
  }
  return;
}


