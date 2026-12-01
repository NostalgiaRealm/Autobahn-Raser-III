
/* ==== TField.get_DisplayWidth @ 00465440 ==== 
 * signature: undefined TField.get_DisplayWidth(void)
 * body: 00465440-0046544f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TField_get_DisplayWidth(int *param_1)

{
  int iVar1;
  
  if (0 < param_1[0x10]) {
    return param_1[0x10];
  }
  iVar1 = (**(code **)(*param_1 + 0x68))();
  return iVar1;
}


