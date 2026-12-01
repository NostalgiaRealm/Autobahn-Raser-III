
/* ==== TDBDataSet.vmt_16c @ 0048ea5c ==== 
 * signature: undefined TDBDataSet.vmt_16c(void)
 * body: 0048ea5c-0048ea9d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDBDataSet_vmt_16c(int *param_1,char param_2)

{
  (**(code **)(*param_1 + 0x268))(param_1,0,1);
  TBDEDataSet_vmt_16c(param_1,param_2);
  FUN_0048ed2c(param_1,*(undefined1 *)((int)param_1 + 0x22b));
  if (*(char *)(param_1[0x8b] + 0x66) != '\0') {
    FUN_0048ed98((int)param_1);
  }
  return;
}


