
/* ==== FUN_00445730 @ 00445730 ==== 
 * signature: undefined __register FUN_00445730(undefined4 * param_1, undefined4 * param_2)
 * body: 00445730-00445788
 */

void FUN_00445730(undefined4 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *local_c;
  undefined *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined *)0x0;
  local_c = (undefined *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00445634(param_2,(int *)&local_8);
  puVar1 = local_8;
  FUN_00445634(param_1,(int *)&local_c);
  FUN_00409444(local_c,puVar1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00445790;
  pcStack_1c = (code *)0x445788;
  FUN_00403efc((int *)&local_c,2);
  return;
}


