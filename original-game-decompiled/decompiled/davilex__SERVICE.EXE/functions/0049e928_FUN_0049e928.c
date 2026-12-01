
/* ==== FUN_0049e928 @ 0049e928 ==== 
 * signature: undefined __register FUN_0049e928(int param_1, byte param_2)
 * body: 0049e928-0049e97f
 */

void FUN_0049e928(int param_1,byte param_2)

{
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  
  FUN_0049e700(param_1,&local_40);
  local_3c = 0xf;
  if ((param_2 & 1) != 0) {
    local_38 = local_38 | 1;
  }
  if ((param_2 & 2) != 0) {
    local_38 = local_38 | 2;
  }
  if ((param_2 & 4) != 0) {
    local_38 = local_38 | 4;
  }
  if ((param_2 & 8) != 0) {
    local_38 = local_38 | 8;
  }
  FUN_0049e75c(param_1,(LPARAM)&local_40);
  return;
}


