
/* ==== TBooleanField.vmt_088 @ 0046cf64 ==== 
 * signature: undefined TBooleanField.vmt_088(void)
 * body: 0046cf64-0046cf81
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_088(int param_1,char param_2,undefined4 param_3)

{
  undefined4 uStack_4;
  
  uStack_4._2_2_ = (ushort)((uint)param_3 >> 0x10);
  if (param_2 == '\0') {
    uStack_4 = (uint)uStack_4._2_2_ << 0x10;
  }
  else {
    uStack_4 = CONCAT22(uStack_4._2_2_,1);
  }
  FUN_0046af34(param_1,&uStack_4,CONCAT31((int3)((uint)param_3 >> 8),1));
  return;
}


