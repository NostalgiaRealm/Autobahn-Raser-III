
/* ==== FUN_0040f320 @ 0040f320 ==== 
 * signature: undefined __register FUN_0040f320(undefined4 param_1, int param_2, int param_3)
 * body: 0040f320-0040f3ad
 */

void FUN_0040f320(undefined4 param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *in_FS_OFFSET;
  byte **ppbVar2;
  code *pcStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  byte *local_14;
  uint *local_10;
  uint *local_c;
  byte *local_8;
  
  puStack_24 = &stack0xfffffffc;
  local_8 = (byte *)0x0;
  local_c = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_14 = (byte *)0x0;
  pcStack_28 = thunk_FUN_00402e18;
  pcStack_2c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_2c;
  ppbVar2 = &local_8;
  FUN_00404738(&PTR_DAT_0040f310,(int *)&local_c);
  FUN_0040f1b0((undefined *)local_c,param_1,param_2,(int *)ppbVar2,param_3);
  FUN_004063a8(local_8,(int *)&local_c);
  puVar1 = local_c;
  FUN_00404738(&PTR_DAT_0040f318,(int *)&local_14);
  FUN_004063a8(local_14,(int *)&local_10);
  FUN_004036c0(puVar1,local_10);
  *in_FS_OFFSET = ppbVar2;
  pcStack_2c = FUN_0040f3b5;
  FUN_0040337c((int *)&local_14,4);
  return;
}


