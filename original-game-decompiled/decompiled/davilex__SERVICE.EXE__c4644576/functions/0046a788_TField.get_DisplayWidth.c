
/* ==== TField.get_DisplayWidth @ 0046a788 ==== 
 * signature: undefined TField.get_DisplayWidth(void)
 * body: 0046a788-0046a797
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TField_get_DisplayWidth(int *param_1)

{
  int iVar1;
  
  if (0 < param_1[0x12]) {
    return param_1[0x12];
  }
  iVar1 = (**(code **)(*param_1 + 0x70))();
  return iVar1;
}


