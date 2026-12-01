
/* ==== TagSocket.vmt_040 @ 004cb6bc ==== 
 * signature: undefined TagSocket.vmt_040(void)
 * body: 004cb6bc-004cb710
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_040(int *param_1)

{
  *(undefined1 *)((int)param_1 + 0x239) = 1;
  FUN_004ca124((int)param_1,param_1);
  if (param_1[0x85] != 0) {
    FUN_004c9aa8();
    param_1[0x85] = 0;
  }
  (**(code **)(*param_1 + 0x3c))();
  return;
}


