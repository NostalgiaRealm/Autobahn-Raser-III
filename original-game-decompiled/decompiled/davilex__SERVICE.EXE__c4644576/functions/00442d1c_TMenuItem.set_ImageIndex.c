
/* ==== TMenuItem.set_ImageIndex @ 00442d1c ==== 
 * signature: undefined __register TMenuItem.set_ImageIndex(int * param_1, int param_2)
 * body: 00442d1c-00442d2b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_ImageIndex(int *param_1,int param_2)

{
  if (param_2 != param_1[0xd]) {
    param_1[0xd] = param_2;
    (**(code **)(*param_1 + 0x38))(param_1,1);
  }
  return;
}


