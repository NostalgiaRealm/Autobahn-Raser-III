
/* ==== FUN_0048473c @ 0048473c ==== 
 * signature: undefined __register FUN_0048473c(int * param_1, uint * param_2, char param_3)
 * body: 0048473c-004847c6
 */

void FUN_0048473c(int *param_1,uint *param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 local_10;
  
  local_10 = 0x4d;
  bVar1 = TBDEDataSet_get_Active((int)param_1);
  uVar3 = !bVar1;
  if (!(bool)uVar3) {
    FUN_0046c644(param_1);
    local_10 = 0x62;
    FUN_004041bc((uint *)param_1[0x1b],param_2);
    if ((!(bool)uVar3) || (param_3 != (char)param_1[0x23])) {
      if (param_2 == (uint *)0x0) {
        iVar2 = 0;
        local_10 = 0x62;
      }
      else {
        iVar2 = FUN_00484480((int)param_1,param_2,param_3);
        local_10 = 0;
      }
      FUN_004846c4(param_1,param_1 + 0x5a,iVar2);
    }
  }
  TDataSet_vmt_13c((int)param_1,param_2);
  TDataSet_vmt_138((int)param_1,local_10);
  bVar1 = TBDEDataSet_get_Active((int)param_1);
  if ((bVar1) && ((char)param_1[0x26] != '\0')) {
    FUN_0046be84(param_1);
  }
  return;
}


