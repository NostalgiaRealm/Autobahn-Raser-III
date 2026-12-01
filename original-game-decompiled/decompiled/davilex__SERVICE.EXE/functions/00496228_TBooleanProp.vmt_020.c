
/* ==== TBooleanProp.vmt_020 @ 00496228 ==== 
 * signature: undefined4 __register TBooleanProp.vmt_020(int * param_1, int * param_2)
 * body: 00496228-0049628b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TBooleanProp_vmt_020(int *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  undefined4 local_10;
  
  piVar4 = (int *)FUN_004033b0(param_2,(int)&PTR_TAppObjBase_vmt_000_00495ab4);
  bVar1 = (**(code **)(*piVar4 + 0x6c))();
  cVar2 = (**(code **)(*param_1 + 0x6c))();
  if ((cVar2 == '\0') || (bVar1 != 0)) {
    bVar3 = (**(code **)(*param_1 + 0x6c))();
    if (((bVar3 ^ 1) & bVar1) == 0) {
      local_10 = 0;
    }
    else {
      local_10 = 0xffffffff;
    }
  }
  else {
    local_10 = 1;
  }
  return local_10;
}


