
/* ==== TGroupBox.set_Ctl3D @ 004387f4 ==== 
 * signature: undefined __register TGroupBox.set_Ctl3D(int param_1, char param_2)
 * body: 004387f4-00438817
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TGroupBox_set_Ctl3D(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x138)) {
    *(char *)(param_1 + 0x138) = param_2;
    *(undefined1 *)(param_1 + 0x160) = 0;
    FUN_00433580(param_1,0xb010,0,0);
  }
  return;
}


