
/* ==== TDataSet.vmt_0d8 @ 00474668 ==== 
 * signature: undefined TDataSet.vmt_0d8(void)
 * body: 00474668-00474684
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_0d8(int param_1)

{
  if (*(short *)(param_1 + 0x12a) != 0) {
    (**(code **)(param_1 + 0x128))(*(undefined4 *)(param_1 + 300),param_1);
  }
  return;
}


