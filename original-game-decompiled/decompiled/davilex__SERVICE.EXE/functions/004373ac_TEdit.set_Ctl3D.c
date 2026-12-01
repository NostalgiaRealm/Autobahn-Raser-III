
/* ==== TEdit.set_Ctl3D @ 004373ac ==== 
 * signature: undefined __register TEdit.set_Ctl3D(int param_1, char param_2)
 * body: 004373ac-004373cf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_Ctl3D(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 300)) {
    *(char *)(param_1 + 300) = param_2;
    *(undefined1 *)(param_1 + 0x164) = 0;
    FUN_0043250c(param_1,0xb010,0,0);
  }
  return;
}


