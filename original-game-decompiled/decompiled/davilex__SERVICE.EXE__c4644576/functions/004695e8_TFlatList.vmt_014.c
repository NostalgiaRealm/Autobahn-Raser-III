
/* ==== TFlatList.vmt_014 @ 004695e8 ==== 
 * signature: undefined TFlatList.vmt_014(void)
 * body: 004695e8-00469608
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFlatList_vmt_014(int *param_1)

{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x84))();
  if (cVar1 == '\0') {
    FUN_00469668(param_1);
  }
  TStringList_vmt_014((int)param_1);
  return;
}


