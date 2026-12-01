
/* ==== TLabel.set_WordWrap @ 00428f88 ==== 
 * signature: undefined __register TLabel.set_WordWrap(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00428f88-00428fae
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TLabel_set_WordWrap(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x11f)) {
    *(char *)((int)param_1 + 0x11f) = (char)param_2;
    FUN_004033fc(param_1,param_2,param_3);
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


