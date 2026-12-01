
/* ==== TObjectStack.vmt_008 @ 00477004 ==== 
 * signature: undefined TObjectStack.vmt_008(void)
 * body: 00477004-00477021
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

bool TObjectStack_vmt_008(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 4))();
  return iVar1 == 0;
}


