
/* ==== TagSocket.vmt_040 @ 004b2e0c ==== 
 * signature: undefined TagSocket.vmt_040(void)
 * body: 004b2e0c-004b2e60
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TagSocket_vmt_040(int *param_1)

{
  *(undefined1 *)((int)param_1 + 0x235) = 1;
  FUN_004b1884((int)param_1,param_1);
  if (param_1[0x84] != 0) {
    FUN_004b1208();
    param_1[0x84] = 0;
  }
  (**(code **)(*param_1 + 0x3c))();
  return;
}


