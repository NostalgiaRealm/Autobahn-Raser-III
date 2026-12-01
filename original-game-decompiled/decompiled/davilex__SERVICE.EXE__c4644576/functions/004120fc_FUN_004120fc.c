
/* ==== FUN_004120fc @ 004120fc ==== 
 * signature: undefined __register FUN_004120fc(undefined4 * param_1, undefined4 param_2)
 * body: 004120fc-0041218a
 */

void FUN_004120fc(undefined4 *param_1,undefined4 param_2)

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
  char local_e;
  undefined1 local_d;
  undefined4 local_c;
  undefined4 *local_8;
  
  puVar2 = &stack0xfffffffc;
  puStack_14 = (undefined1 *)0x412112;
  local_c = param_2;
  local_8 = param_1;
  FUN_0040e4f8(DAT_00525618);
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_e = (*(ushort *)(local_8 + 8) & 0x201) == 0;
  puStack_14 = &stack0xfffffffc;
  if ((bool)local_e) {
    pcStack_20 = (code *)0x412147;
    puStack_14 = &stack0xfffffffc;
    FUN_00411f50();
  }
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  ppuVar1 = (undefined **)FUN_00403104(local_8);
  local_d = FUN_00412054(ppuVar1,extraout_EDX,extraout_ECX,(int)puVar2);
  if (local_e != '\0') {
    FUN_00411fb0();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00412192;
  if (local_e != '\0') {
    pcStack_24 = (code *)0x41218a;
    FUN_00411fe0();
  }
  return;
}


