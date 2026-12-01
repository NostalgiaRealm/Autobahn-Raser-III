
/* ==== FUN_0044c824 @ 0044c824 ==== 
 * signature: undefined __register FUN_0044c824(char param_1)
 * body: 0044c824-0044c848
 */

void FUN_0044c824(char param_1)

{
  undefined4 local_8;
  int local_4;
  
  local_8 = 8;
  local_4 = -(uint)(param_1 != '\0');
  SystemParametersInfoA(0x49,8,&local_8,0);
  return;
}


