
/* ==== TDataSet.vmt_248 @ 004743a8 ==== 
 * signature: undefined TDataSet.vmt_248(void)
 * body: 004743a8-004743cc
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDataSet_vmt_248(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_2 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    if (param_3 != param_2) {
      FUN_0040a050(param_3,param_2);
    }
    iVar1 = FUN_00409fe8(param_3);
  }
  return iVar1;
}


