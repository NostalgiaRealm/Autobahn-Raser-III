
/* ==== FUN_0049d9a8 @ 0049d9a8 ==== 
 * signature: undefined __register FUN_0049d9a8(undefined4 param_1, int * param_2, char param_3, char param_4)
 * body: 0049d9a8-0049d9f4
 */

void FUN_0049d9a8(undefined4 param_1,int *param_2,char param_3,char param_4)

{
  char local_5;
  
  local_5 = param_3;
  if (param_4 != '\0') {
    FUN_0042e73c(&local_5);
  }
  if (local_5 == '\x01') {
    FUN_00404338((undefined4 *)&DAT_0049da0c,param_2,1);
  }
  else if (local_5 == '\x02') {
    FUN_00404338((undefined4 *)&DAT_0049da00,param_2,1);
  }
  return;
}


