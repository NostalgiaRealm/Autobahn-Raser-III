
/* ==== FUN_0048d488 @ 0048d488 ==== 
 * signature: undefined __register FUN_0048d488(int * param_1, uint * param_2, char param_3)
 * body: 0048d488-0048d512
 */

void FUN_0048d488(int *param_1,uint *param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_10;
  
  local_10 = 0x99;
  uVar1 = TBDEDataSet_get_Active((int)param_1);
  uVar3 = (char)uVar1 == '\0';
  if (!(bool)uVar3) {
    FUN_00474458(param_1);
    local_10 = 0xae;
    FUN_00404284((uint *)param_1[0x1b],param_2);
    if ((!(bool)uVar3) || (param_3 != (char)param_1[0x23])) {
      if (param_2 == (uint *)0x0) {
        iVar2 = 0;
        local_10 = 0xae;
      }
      else {
        iVar2 = FUN_0048d1b0((int)param_1,param_2,param_3);
        local_10 = 0;
      }
      FUN_0048d410(param_1,param_1 + 0x61,iVar2);
    }
  }
  TDataSet_vmt_194((int)param_1,param_2);
  TDataSet_vmt_190((int)param_1,local_10);
  uVar1 = TBDEDataSet_get_Active((int)param_1);
  if (((char)uVar1 != '\0') && ((char)param_1[0x26] != '\0')) {
    FUN_00473c70(param_1);
  }
  return;
}


