
/* ==== TOALabel.get_OnChange @ 004e3840 ==== 
 * signature: undefined TOALabel.get_OnChange(void)
 * body: 004e3840-004e3866
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TOALabel_get_OnChange(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x124);
  *param_2 = *(undefined4 *)(iVar1 + 0x10);
  param_2[1] = *(undefined4 *)(iVar1 + 0x14);
  return;
}


