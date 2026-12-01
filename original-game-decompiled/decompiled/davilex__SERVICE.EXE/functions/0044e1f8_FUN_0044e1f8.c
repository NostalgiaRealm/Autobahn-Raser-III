
/* ==== FUN_0044e1f8 @ 0044e1f8 ==== 
 * signature: undefined __register FUN_0044e1f8(int param_1, undefined4 * param_2)
 * body: 0044e1f8-0044e2bb;0044e2dd-0044e302
 */

void FUN_0044e1f8(int param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_38;
  code *pcStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  undefined *local_14;
  uint *local_10;
  char local_9;
  int local_8;
  
  pcStack_24 = (code *)&stack0xfffffffc;
  local_10 = (uint *)0x0;
  local_14 = (undefined *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_30 = (undefined1 *)0x44e224;
  local_8 = param_1;
  piVar2 = FUN_0044e174(param_1);
  if ((*(char *)(local_8 + 0x70) != '\0') && (*(int *)(local_8 + 0x34) == 0)) {
    puStack_30 = (undefined1 *)0x44e240;
    FUN_0044e6bc(local_8);
  }
  puStack_30 = (undefined1 *)0x44e24a;
  FUN_0044c5e0((int)piVar2,(int *)&local_14);
  puStack_30 = (undefined1 *)0x44e255;
  FUN_0042ea4c(local_14,(int *)&local_10);
  puStack_30 = (undefined1 *)0x44e262;
  FUN_0044e3a0(DAT_0050b7b0,local_10);
  local_9 = '\x01';
  pcStack_34 = thunk_FUN_0040379c;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  puStack_30 = &stack0xfffffffc;
  if (*(short *)(local_8 + 0xea) != 0) {
    puStack_30 = &stack0xfffffffc;
    (**(code **)(local_8 + 0xe8))(*(undefined4 *)(local_8 + 0xec),local_8,&local_9);
  }
  if (local_9 != '\0') {
    bVar1 = FUN_0044d7d8(local_8,param_2);
    if (bVar1) {
      FUN_0044e110();
    }
  }
  *in_FS_OFFSET = uStack_38;
  if (local_9 != '\0') {
    puStack_30 = (undefined1 *)0x44e2e8;
    WaitMessage();
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0044e30a;
  pcStack_28 = (code *)0x44e302;
  FUN_00403e54((int *)&local_14,2);
  return;
}


