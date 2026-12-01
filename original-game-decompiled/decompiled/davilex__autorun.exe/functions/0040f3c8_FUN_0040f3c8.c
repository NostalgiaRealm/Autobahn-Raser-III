
/* ==== FUN_0040f3c8 @ 0040f3c8 ==== 
 * signature: undefined __register FUN_0040f3c8(undefined4 param_1, int param_2, int param_3, int * param_4)
 * body: 0040f3c8-0040f419;0040f42c-0040f441
 */

void FUN_0040f3c8(undefined4 param_1,int param_2,int param_3,int *param_4)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined *local_8;
  
  puStack_18 = &stack0xfffffffc;
  puStack_24 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00402e18;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  pcStack_28 = thunk_FUN_00402c10;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  FUN_00404738(&PTR_DAT_0040f3c0,(int *)&local_8);
  FUN_0040f1b0(local_8,param_1,param_2,param_4,param_3);
  *in_FS_OFFSET = param_4;
  *in_FS_OFFSET = pcStack_28;
  pcStack_20 = FUN_0040f449;
  puStack_24 = (undefined1 *)0x40f441;
  FUN_00403358((int *)&local_8);
  return;
}


