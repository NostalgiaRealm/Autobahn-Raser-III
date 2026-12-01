
/* ==== TBooleanField.vmt_080 @ 00467924 ==== 
 * signature: undefined TBooleanField.vmt_080(void)
 * body: 00467924-0046793f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBooleanField_vmt_080(int param_1,char param_2,undefined4 param_3)

{
  undefined4 uStack_4;
  
  uStack_4._2_2_ = (ushort)((uint)param_3 >> 0x10);
  if (param_2 == '\0') {
    uStack_4 = (uint)uStack_4._2_2_ << 0x10;
  }
  else {
    uStack_4 = CONCAT22(uStack_4._2_2_,1);
  }
  FUN_00465bf8(param_1,&uStack_4);
  return;
}


