
/* ==== TUniqueStringList.vmt_078 @ 0046fd04 ==== 
 * signature: undefined TUniqueStringList.vmt_078(void)
 * body: 0046fd04-0046fd4f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TUniqueStringList_vmt_078(int *param_1,undefined *param_2,uint *param_3)

{
  uint uVar1;
  undefined1 uStack_11;
  
  if ((char)param_1[6] == '\0') {
    uVar1 = (**(code **)(*param_1 + 0x50))(param_1,param_2);
    *param_3 = uVar1;
    uStack_11 = *param_3 != 0xffffffff;
  }
  else {
    uStack_11 = TStringList_vmt_078((int)param_1,param_2,param_3);
  }
  return uStack_11;
}


