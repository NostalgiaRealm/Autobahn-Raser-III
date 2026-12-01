
/* ==== FUN_00468298 @ 00468298 ==== 
 * signature: undefined __register FUN_00468298(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00468298-004682e3
 */

void FUN_00468298(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040a7a0(param_1,param_2,param_3,&local_8);
  FUN_004681ec(local_8,param_4);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004682eb;
  pcStack_1c = (code *)0x4682e3;
  FUN_00403ed8((int *)&local_8);
  return;
}


