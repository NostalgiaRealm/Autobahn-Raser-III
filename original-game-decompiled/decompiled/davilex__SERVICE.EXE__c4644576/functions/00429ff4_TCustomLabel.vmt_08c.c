
/* ==== TCustomLabel.vmt_08c @ 00429ff4 ==== 
 * signature: undefined TCustomLabel.vmt_08c(void)
 * body: 00429ff4-0042a00d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomLabel_vmt_08c(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x12d)) {
    *(char *)((int)param_1 + 0x12d) = (char)param_2;
    FUN_00403398(param_1,param_2,param_3);
  }
  return;
}


