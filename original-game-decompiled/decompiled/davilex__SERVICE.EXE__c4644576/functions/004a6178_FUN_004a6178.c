
/* ==== FUN_004a6178 @ 004a6178 ==== 
 * signature: undefined __register FUN_004a6178(undefined4 param_1, int * param_2, char param_3, char param_4)
 * body: 004a6178-004a61c4
 */

void FUN_004a6178(undefined4 param_1,int *param_2,char param_3,char param_4)

{
  char local_5;
  
  local_5 = param_3;
  if (param_4 != '\0') {
    FUN_0042f6f8(&local_5);
  }
  if (local_5 == '\x01') {
    FUN_00404404((undefined4 *)&DAT_004a61dc,param_2,1);
  }
  else if (local_5 == '\x02') {
    FUN_00404404((undefined4 *)&DAT_004a61d0,param_2,1);
  }
  return;
}


