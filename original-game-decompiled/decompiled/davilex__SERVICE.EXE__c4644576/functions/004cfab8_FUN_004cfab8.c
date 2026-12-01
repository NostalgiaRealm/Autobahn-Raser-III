
/* ==== FUN_004cfab8 @ 004cfab8 ==== 
 * signature: undefined __register FUN_004cfab8(int * param_1)
 * body: 004cfab8-004cfba0
 */

void FUN_004cfab8(int *param_1)

{
  undefined1 *puVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  undefined4 *local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (param_1 == (int *)0x0) {
    pcStack_24 = (code *)0x4cfaf1;
    FUN_00403ebc("[aProcessor] is not assigned.");
    puVar1 = puStack_18;
  }
  puStack_18 = puVar1;
  pcStack_24 = (code *)0x4cfaf9;
  (**(code **)(*local_8 + 0x40))();
  pcStack_24 = (code *)0x4cfb07;
  local_c = (int *)TCPUID_vmt_02c((int *)&PTR_TPersistent_vmt_000_0045fbb0,'\x01',(int *)0x0);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  (**(code **)(*local_8 + 0x34))(local_8,local_c[0x1e]);
  if (*(double *)(local_c + 0x1a) <= 0.0) {
    (**(code **)(*local_8 + 0x34))(local_8,0);
  }
  else {
    FUN_00402c8c();
    FUN_004096a4(&local_10);
    FUN_004065fc(&PTR_DAT_004cfab0,(int *)&local_14);
    FUN_0040417c(&local_10,local_14);
    (**(code **)(*local_8 + 0x34))(local_8,local_10);
  }
  (**(code **)(*local_8 + 0x34))(local_8,local_c[0x17]);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004cfba8;
  pcStack_28 = (code *)0x4cfba0;
  FUN_004031bc(local_c);
  return;
}


