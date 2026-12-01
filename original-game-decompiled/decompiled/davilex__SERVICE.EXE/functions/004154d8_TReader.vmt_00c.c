
/* ==== TReader.vmt_00c @ 004154d8 ==== 
 * signature: undefined TReader.vmt_00c(void)
 * body: 004154d8-004154f7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

uint TReader_vmt_00c(int param_1,undefined4 param_2,uint param_3)

{
  uint uStack_8;
  
  uStack_8 = param_3 & 0xffffff00;
  if (*(short *)(param_1 + 0x56) != 0) {
    (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x58),param_1,param_2,&uStack_8);
  }
  return uStack_8 & 0xff;
}


