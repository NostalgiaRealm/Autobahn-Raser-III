
/* ==== TBCDField.vmt_070 @ 0046daa8 ==== 
 * signature: undefined TBCDField.vmt_070(void)
 * body: 0046daa8-0046dabb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBCDField_vmt_070(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0xf0)) {
    return *(int *)(param_1 + 0xf0) + 1;
  }
  iVar1 = TField_vmt_070();
  return iVar1;
}


