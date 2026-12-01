
/* ==== TMenuItem.set_ShortCut @ 00442cf8 ==== 
 * signature: undefined __register TMenuItem.set_ShortCut(int * param_1, short param_2)
 * body: 00442cf8-00442d09
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_ShortCut(int *param_1,short param_2)

{
  if (param_2 != (short)param_1[0x15]) {
    *(short *)(param_1 + 0x15) = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


