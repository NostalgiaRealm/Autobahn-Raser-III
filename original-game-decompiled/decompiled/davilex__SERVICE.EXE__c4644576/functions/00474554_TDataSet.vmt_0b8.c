
/* ==== TDataSet.vmt_0b8 @ 00474554 ==== 
 * signature: undefined TDataSet.vmt_0b8(void)
 * body: 00474554-00474570
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0b8(int param_1)

{
  if (*(short *)(param_1 + 0xfa) != 0) {
    (**(code **)(param_1 + 0xf8))(*(undefined4 *)(param_1 + 0xfc),param_1);
  }
  return;
}


