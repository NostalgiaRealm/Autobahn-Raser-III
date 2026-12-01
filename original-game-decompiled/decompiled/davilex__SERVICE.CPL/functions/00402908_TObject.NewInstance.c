
/* ==== TObject.NewInstance @ 00402908 ==== 
 * signature: undefined TObject.NewInstance(void)
 * body: 00402908-00402918
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402590(*(int *)(param_1 + -0x28));
  FUN_00402980(param_1,piVar1);
  return;
}


