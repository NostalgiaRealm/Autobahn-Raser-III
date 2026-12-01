
/* ==== TCustomLabel.vmt_090 @ 00428ee4 ==== 
 * signature: undefined TCustomLabel.vmt_090(void)
 * body: 00428ee4-00428efd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomLabel_vmt_090(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != *(char *)((int)param_1 + 0x11d)) {
    *(char *)((int)param_1 + 0x11d) = (char)param_2;
    FUN_004033fc(param_1,param_2,param_3);
  }
  return;
}


