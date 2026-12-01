
/* ==== TObject.NewInstance @ 004031b0 ==== 
 * signature: undefined TObject.NewInstance(void)
 * body: 004031b0-004031c0
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TObject_NewInstance(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_00402804(*(int *)(param_1 + -0x28));
  FUN_0040322c(param_1,piVar1);
  return;
}


