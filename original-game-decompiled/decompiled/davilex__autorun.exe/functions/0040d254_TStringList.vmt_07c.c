
/* ==== TStringList.vmt_07c @ 0040d254 ==== 
 * signature: undefined TStringList.vmt_07c(void)
 * body: 0040d254-0040d27f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStringList_vmt_07c(int *param_1)

{
  if (((char)param_1[6] == '\0') && (1 < param_1[4])) {
    (**(code **)(*param_1 + 0x74))();
    FUN_0040d16c((int)param_1,0,param_1[4] + -1);
    (**(code **)(*param_1 + 0x70))();
  }
  return;
}


