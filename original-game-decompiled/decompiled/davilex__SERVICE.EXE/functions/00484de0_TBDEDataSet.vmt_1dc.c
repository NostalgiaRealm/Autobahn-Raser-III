
/* ==== TBDEDataSet.vmt_1dc @ 00484de0 ==== 
 * signature: undefined TBDEDataSet.vmt_1dc(void)
 * body: 00484de0-00484e2f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBDEDataSet_vmt_1dc(int *param_1,int param_2,VARIANTARG *param_3,byte param_4)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0xa4))();
  uVar1 = FUN_00484a9c(param_1,param_2,param_3,1,param_4);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_1 + 0x1e8))(param_1,3);
    (**(code **)(*param_1 + 0x84))();
  }
  return uVar1;
}


