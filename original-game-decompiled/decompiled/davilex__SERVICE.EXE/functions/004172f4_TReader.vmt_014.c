
/* ==== TReader.vmt_014 @ 004172f4 ==== 
 * signature: undefined TReader.vmt_014(void)
 * body: 004172f4-0041731b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TReader_vmt_014(int param_1,int *param_2,undefined4 *param_3)

{
  if (*(short *)(param_1 + 0x3e) != 0) {
    (**(code **)(param_1 + 0x3c))(*(undefined4 *)(param_1 + 0x40),param_1,param_2,param_3);
  }
  (**(code **)(*param_2 + 0x18))(param_2,*param_3);
  return;
}


