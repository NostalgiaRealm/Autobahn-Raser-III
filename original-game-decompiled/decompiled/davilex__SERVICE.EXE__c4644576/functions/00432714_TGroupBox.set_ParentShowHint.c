
/* ==== TGroupBox.set_ParentShowHint @ 00432714 ==== 
 * signature: undefined TGroupBox.set_ParentShowHint(void)
 * body: 00432714-00432736
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TGroupBox_set_ParentShowHint(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x8a)) &&
     (*(char *)(param_1 + 0x8a) = param_2, *(int *)(param_1 + 0x24) != 0)) {
    FUN_00433580(param_1,0xb023,0,0);
  }
  return;
}


