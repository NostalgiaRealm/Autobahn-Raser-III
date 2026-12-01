
/* ==== FUN_004d8308 @ 004d8308 ==== 
 * signature: undefined __register FUN_004d8308(byte * param_1)
 * body: 004d8308-004d837a
 */

void FUN_004d8308(byte *param_1)

{
  uint *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_14;
  uint *local_10;
  undefined1 local_9;
  byte *local_8;
  
  local_10 = (uint *)0x0;
  local_14 = (uint *)0x0;
  pcStack_18 = (code *)0x4d8321;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  uVar2 = 1;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  FUN_00408e6c(local_8,(int *)&local_10);
  puVar1 = local_10;
  FUN_00408e6c(&DAT_004d8394,(int *)&local_14);
  FUN_004041bc(puVar1,local_14);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004d8382;
  pcStack_1c = (code *)0x4d8372;
  local_9 = uVar2;
  FUN_00403e54((int *)&local_14,2);
  pcStack_1c = (code *)0x4d837a;
  FUN_00403e30((int *)&local_8);
  return;
}


