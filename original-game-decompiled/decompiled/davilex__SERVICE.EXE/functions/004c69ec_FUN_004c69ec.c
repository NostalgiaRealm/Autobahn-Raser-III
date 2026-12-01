
/* ==== FUN_004c69ec @ 004c69ec ==== 
 * signature: undefined __register FUN_004c69ec(int * param_1, undefined * param_2)
 * body: 004c69ec-004c6a63
 */

void FUN_004c69ec(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  undefined *local_c;
  int *local_8;
  
  local_10 = (undefined4 *)0x0;
  pcStack_14 = (code *)0x4c6a05;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00487434((int *)local_8[8],local_c);
  FUN_0048cc5c(local_8,0);
  FUN_004097c4(local_c,(int *)&local_10);
  FUN_004c7998((int)local_8,local_10);
  FUN_004c7650(local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004c6a6b;
  pcStack_18 = (code *)0x4c6a63;
  FUN_00403e54((int *)&local_10,2);
  return;
}


