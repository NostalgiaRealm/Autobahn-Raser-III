
/* ==== TDataSet.vmt_090 @ 0046c874 ==== 
 * signature: undefined TDataSet.vmt_090(void)
 * body: 0046c874-0046c890
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDataSet_vmt_090(int param_1)

{
  if (*(short *)(param_1 + 0xfe) != 0) {
    (**(code **)(param_1 + 0xfc))(*(undefined4 *)(param_1 + 0x100),param_1);
  }
  return;
}


