
/* ==== FUN_004ce8c4 @ 004ce8c4 ==== 
 * signature: undefined __register FUN_004ce8c4(int param_1, undefined4 param_2)
 * body: 004ce8c4-004ce902
 */

void FUN_004ce8c4(int param_1,undefined4 param_2)

{
  char *local_1c;
  undefined1 local_18;
  undefined4 local_14;
  undefined1 local_10;
  undefined4 local_c;
  int local_8;
  
  local_1c = "SYSTEM\\CurrentControlSet\\Control\\Class";
  local_18 = 0xb;
  local_14 = *(undefined4 *)(param_1 + 8);
  local_10 = 0xb;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040a7a0("%s\\%s",&local_1c,1,param_2);
  return;
}


