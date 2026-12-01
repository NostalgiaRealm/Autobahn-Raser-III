
/* ==== TFlatList.vmt_014 @ 0046425c ==== 
 * signature: undefined TFlatList.vmt_014(void)
 * body: 0046425c-0046427c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFlatList_vmt_014(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x80))();
  if (cVar1 == '\0') {
    FUN_004642dc(param_1);
  }
  TStringList_vmt_014((int)param_1);
  return;
}


