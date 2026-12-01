
/* ==== TAppObj.vmt_02c @ 00495b04 ==== 
 * signature: undefined TAppObj.vmt_02c(void)
 * body: 00495b04-00495b23
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TAppObj_vmt_02c(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00496388(param_1);
  uVar2 = (**(code **)(*piVar1 + 8))();
  return uVar2;
}


