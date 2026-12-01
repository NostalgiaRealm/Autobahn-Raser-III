
/* ==== FUN_0049ea04 @ 0049ea04 ==== 
 * signature: undefined __register FUN_0049ea04(int param_1, char param_2)
 * body: 0049ea04-0049ea41
 */

void FUN_0049ea04(int param_1,char param_2)

{
  undefined4 auStack_44 [6];
  undefined1 local_2b;
  
  FUN_0049e700(param_1,auStack_44);
  if (param_2 == '\x01') {
    local_2b = 2;
  }
  else if (param_2 == '\x02') {
    local_2b = 1;
  }
  else {
    local_2b = 0;
  }
  FUN_0049e75c(param_1,(LPARAM)auStack_44);
  return;
}


