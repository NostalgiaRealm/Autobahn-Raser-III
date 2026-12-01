
/* ==== FUN_004a7230 @ 004a7230 ==== 
 * signature: undefined __register FUN_004a7230(int param_1, char param_2)
 * body: 004a7230-004a726d
 */

void FUN_004a7230(int param_1,char param_2)

{
  undefined4 auStack_44 [6];
  undefined1 local_2b;
  
  FUN_004a6f2c(param_1,auStack_44);
  if (param_2 == '\x01') {
    local_2b = 2;
  }
  else if (param_2 == '\x02') {
    local_2b = 1;
  }
  else {
    local_2b = 0;
  }
  FUN_004a6f88(param_1,(LPARAM)auStack_44);
  return;
}


