
/* ==== TStringList.vmt_07c @ 004144e8 ==== 
 * signature: undefined TStringList.vmt_07c(void)
 * body: 004144e8-00414513
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_07c(int *param_1)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_004143e4((int)param_1,0,param_1[4] + -1);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


