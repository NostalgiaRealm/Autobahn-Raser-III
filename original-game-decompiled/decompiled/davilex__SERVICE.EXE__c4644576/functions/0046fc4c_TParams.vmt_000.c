
/* ==== TParams.vmt_000 @ 0046fc4c ==== 
 * signature: undefined TParams.vmt_000(void)
 * body: 0046fc4c-0046fc7a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TParams_vmt_000(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TParams_vmt_000_0046781c);
  if ((char)uVar1 != '\0') {
    (**(code **)(*param_2 + 8))(param_2,param_1);
    return;
  }
  TPersistent_vmt_000(param_1,param_2);
  return;
}


