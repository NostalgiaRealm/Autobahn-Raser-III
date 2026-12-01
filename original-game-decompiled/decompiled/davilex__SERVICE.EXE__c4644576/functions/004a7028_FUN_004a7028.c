
/* ==== FUN_004a7028 @ 004a7028 ==== 
 * signature: undefined __register FUN_004a7028(int param_1, uint param_2)
 * body: 004a7028-004a706d
 */

void FUN_004a7028(int param_1,uint param_2)

{
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  
  FUN_004a6f2c(param_1,&uStack_44);
  local_40 = 0x40000000;
  if (param_2 == 0x80000008) {
    local_3c = 0x40000000;
  }
  else {
    local_30 = FUN_0041b884(param_2);
  }
  FUN_004a6f88(param_1,(LPARAM)&uStack_44);
  return;
}


