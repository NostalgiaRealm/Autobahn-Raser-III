
/* ==== TControl.set_Top @ 00430cf8 ==== 
 * signature: undefined __register TControl.set_Top(int * param_1, undefined4 param_2)
 * body: 00430cf8-00430d1c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TControl_set_Top(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x80))(param_1,param_1[0xc],param_2,param_1[0xf],param_1[0xe]);
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 2;
  return;
}


