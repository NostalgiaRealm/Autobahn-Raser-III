
/* ==== TMenuItem.set_RadioItem @ 004410e8 ==== 
 * signature: undefined TMenuItem.set_RadioItem(void)
 * body: 004410e8-00441110
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_RadioItem(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x2f)) {
    *(char *)((int)param_1 + 0x2f) = param_2;
    if (((char)param_1[0xb] != '\0') && (*(char *)((int)param_1 + 0x2f) != '\0')) {
      FUN_00440970((int)param_1);
    }
    (**(code **)(*param_1 + 0x34))(param_1,1);
  }
  return;
}


