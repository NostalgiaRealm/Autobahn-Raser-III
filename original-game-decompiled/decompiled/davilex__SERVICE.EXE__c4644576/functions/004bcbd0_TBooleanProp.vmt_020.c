
/* ==== TBooleanProp.vmt_020 @ 004bcbd0 ==== 
 * signature: undefined4 __register TBooleanProp.vmt_020(int * param_1, int * param_2)
 * body: 004bcbd0-004bcc33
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
  
  piVar4 = (int *)FUN_0040334c(param_2,(int)&PTR_TAppObjBase_vmt_000_004bc3a4);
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


