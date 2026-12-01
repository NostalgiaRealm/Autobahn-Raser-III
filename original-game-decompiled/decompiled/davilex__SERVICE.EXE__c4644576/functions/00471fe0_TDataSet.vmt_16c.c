
/* ==== TDataSet.vmt_16c @ 00471fe0 ==== 
 * signature: undefined __register TDataSet.vmt_16c(int * param_1, char param_2)
 * body: 00471fe0-00471ffb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_16c(int *param_1,char param_2)

{
  if (param_2 != '\0') {
    (**(code **)(*param_1 + 0x1d8))();
    return;
  }
  if (*(char *)((int)param_1 + 0x8d) != '\f') {
    FUN_00471f2c(param_1);
  }
  return;
}


