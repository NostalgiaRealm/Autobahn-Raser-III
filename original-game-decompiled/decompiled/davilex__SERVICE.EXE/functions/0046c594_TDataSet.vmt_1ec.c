
/* ==== TDataSet.vmt_1ec @ 0046c594 ==== 
 * signature: undefined TDataSet.vmt_1ec(void)
 * body: 0046c594-0046c5b8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int TDataSet_vmt_1ec(undefined4 param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_2 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    if (param_3 != param_2) {
      FUN_00409b6c(param_3,param_2);
    }
    iVar1 = FUN_00409b04(param_3);
  }
  return iVar1;
}


