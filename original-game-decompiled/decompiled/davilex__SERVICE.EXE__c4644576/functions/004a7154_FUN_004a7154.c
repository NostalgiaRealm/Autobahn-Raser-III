
/* ==== FUN_004a7154 @ 004a7154 ==== 
 * signature: undefined __register FUN_004a7154(int param_1, byte param_2)
 * body: 004a7154-004a71ab
 */

void FUN_004a7154(int param_1,byte param_2)

{
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  
  FUN_004a6f2c(param_1,&local_40);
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
  FUN_004a6f88(param_1,(LPARAM)&local_40);
  return;
}


