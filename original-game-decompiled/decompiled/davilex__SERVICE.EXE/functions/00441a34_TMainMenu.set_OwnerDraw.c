
/* ==== TMainMenu.set_OwnerDraw @ 00441a34 ==== 
 * signature: undefined TMainMenu.set_OwnerDraw(void)
 * body: 00441a34-00441a41
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMainMenu_set_OwnerDraw(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x34)) {
    *(char *)(param_1 + 0x34) = param_2;
    FUN_00441510(param_1);
  }
  return;
}


