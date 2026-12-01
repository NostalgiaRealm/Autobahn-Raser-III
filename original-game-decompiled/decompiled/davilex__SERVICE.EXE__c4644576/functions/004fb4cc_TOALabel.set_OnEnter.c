
/* ==== TOALabel.set_OnEnter @ 004fb4cc ==== 
 * signature: undefined TOALabel.set_OnEnter(void)
 * body: 004fb4cc-004fb4ec
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_set_OnEnter
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x138);
  *(undefined4 *)(iVar1 + 0x18) = param_4;
  *(undefined4 *)(iVar1 + 0x1c) = param_5;
  return;
}


