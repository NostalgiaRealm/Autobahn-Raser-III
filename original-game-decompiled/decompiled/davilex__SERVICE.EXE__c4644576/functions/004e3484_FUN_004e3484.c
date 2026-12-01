
/* ==== FUN_004e3484 @ 004e3484 ==== 
 * signature: undefined __register FUN_004e3484(int * param_1, undefined * param_2)
 * body: 004e3484-004e34fb
 */

void FUN_004e3484(int *param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_10;
  undefined *local_c;
  int *local_8;
  
  local_10 = (undefined4 *)0x0;
  pcStack_14 = (code *)0x4e349d;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_004908c8((int *)local_8[8],local_c);
  FUN_00496ae4(local_8,0);
  FUN_00409bb4(local_c,(int *)&local_10);
  FUN_004e4430((int)local_8,local_10);
  FUN_004e40f0(local_8);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004e3503;
  pcStack_18 = (code *)0x4e34fb;
  FUN_00403efc((int *)&local_10,2);
  return;
}


