
/* ==== TOALabel.set_OnCopyData @ 004fb514 ==== 
 * signature: undefined TOALabel.set_OnCopyData(void)
 * body: 004fb514-004fb534
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_set_OnCopyData
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x138);
  *(undefined4 *)(iVar1 + 0x30) = param_4;
  *(undefined4 *)(iVar1 + 0x34) = param_5;
  return;
}


