
/* ==== FUN_00411a34 @ 00411a34 ==== 
 * signature: undefined __register FUN_00411a34(undefined4 * param_1, undefined4 param_2)
 * body: 00411a34-00411a94
 */

void FUN_00411a34(undefined4 *param_1,undefined4 param_2)

{
  undefined **ppuVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined1 *puVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 *local_8;
  
  puVar2 = &stack0xfffffffc;
  puStack_14 = (undefined1 *)0x411a4a;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040df58(DAT_0050b614);
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x411a5d;
  puStack_14 = &stack0xfffffffc;
  FUN_00411874();
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)FUN_00403164(local_8);
  local_d = FUN_0041198c(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  FUN_004118d4();
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00411a9c;
  pcStack_24 = (code *)0x411a94;
  FUN_0041190c();
  return;
}


