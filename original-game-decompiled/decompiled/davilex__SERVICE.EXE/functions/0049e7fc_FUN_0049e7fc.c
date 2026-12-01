
/* ==== FUN_0049e7fc @ 0049e7fc ==== 
 * signature: undefined __register FUN_0049e7fc(int param_1, uint param_2)
 * body: 0049e7fc-0049e841
 */

void FUN_0049e7fc(int param_1,uint param_2)

{
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_30;
  
  FUN_0049e700(param_1,&uStack_44);
  local_40 = 0x40000000;
  if (param_2 == 0x80000008) {
    local_3c = 0x40000000;
  }
  else {
    local_30 = FUN_0041b218(param_2);
  }
  FUN_0049e75c(param_1,(LPARAM)&uStack_44);
  return;
}


