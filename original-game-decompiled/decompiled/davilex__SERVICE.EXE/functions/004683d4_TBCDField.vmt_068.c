
/* ==== TBCDField.vmt_068 @ 004683d4 ==== 
 * signature: undefined TBCDField.vmt_068(void)
 * body: 004683d4-004683e7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TBCDField_vmt_068(int param_1)

{
  int iVar1;
  
  if (0 < *(int *)(param_1 + 0xe4)) {
    return *(int *)(param_1 + 0xe4) + 1;
  }
  iVar1 = TField_vmt_068();
  return iVar1;
}


