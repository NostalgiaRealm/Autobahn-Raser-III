
/* ==== TBDEDataSet.vmt_238 @ 0048db6c ==== 
 * signature: undefined TBDEDataSet.vmt_238(void)
 * body: 0048db6c-0048dbbb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_238(int *param_1,int param_2,undefined4 param_3,byte param_4)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0xfc))();
  uVar1 = FUN_0048d7e8(param_1,param_2,param_3,1,param_4);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x244))(param_1,3);
    (**(code **)(*param_1 + 0xd8))();
  }
  return uVar1;
}


