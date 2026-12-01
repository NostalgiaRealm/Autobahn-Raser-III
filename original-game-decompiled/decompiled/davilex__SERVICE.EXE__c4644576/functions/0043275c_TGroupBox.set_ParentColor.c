
/* ==== TGroupBox.set_ParentColor @ 0043275c ==== 
 * signature: undefined __register TGroupBox.set_ParentColor(int param_1, char param_2)
 * body: 0043275c-00432778
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TGroupBox_set_ParentColor(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x4a)) &&
     (*(char *)(param_1 + 0x4a) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_00433580(param_1,0xb009,0,0);
  }
  return;
}


