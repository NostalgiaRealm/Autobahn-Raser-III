
/* ==== TMenuItem.set_Visible @ 00440b28 ==== 
 * signature: undefined __register TMenuItem.set_Visible(int * param_1, char param_2)
 * body: 00440b28-00440b3d
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMenuItem_set_Visible(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0xc]) {
    *(char *)(param_1 + 0xc) = param_2;
    (**(code **)(*param_1 + 0x34))(param_1,1);
  }
  return;
}


