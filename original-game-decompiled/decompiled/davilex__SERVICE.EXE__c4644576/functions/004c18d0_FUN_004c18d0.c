
/* ==== FUN_004c18d0 @ 004c18d0 ==== 
 * signature: undefined __register FUN_004c18d0(undefined4 param_1, int * param_2)
 * body: 004c18d0-004c191b
 */

void FUN_004c18d0(undefined4 param_1,int *param_2)

{
  CHAR local_20c [256];
  CHAR local_10c [256];
  int *local_c;
  undefined4 local_8;
  
  local_c = param_2;
  local_8 = param_1;
  GetTempPathA(0xff,local_10c);
  GetTempFileNameA(local_10c,"ms",0,local_20c);
  FUN_0040a258(local_20c,local_c);
  return;
}


