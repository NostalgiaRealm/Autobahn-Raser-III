
/* ==== FUN_004cfe80 @ 004cfe80 ==== 
 * signature: undefined __register FUN_004cfe80(int * param_1)
 * body: 004cfe80-004cff74
 */

void FUN_004cfe80(int *param_1)

{
  undefined1 *puVar1;
  char cVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_1c;
  int *local_18;
  int *local_14;
  int local_10;
  char local_9;
  int *local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_1c = 0;
  local_10 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  local_8 = param_1;
  if (param_1 == (int *)0x0) {
    pcStack_2c = (code *)0x4cfeb9;
    FUN_00403ebc("[aNetworkDevices] not assigned");
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  pcStack_2c = (code *)0x4cfec1;
  (**(code **)(*local_8 + 0x40))();
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  local_14 = FUN_004ce944((int *)&DAT_004ce7d0,'\x01',extraout_ECX);
  local_18 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX_00);
  FUN_0045ef60((int)local_18,-0x7ffffffe);
  local_9 = FUN_004cec00((uint)local_14,&DAT_004d0010,&local_10);
  while (local_9 != '\0') {
    cVar2 = FUN_0045f0f8((int)local_18,local_10,'\0');
    if (cVar2 != '\0') {
      FUN_0045f5b8((int)local_18,"DriverDesc",&local_1c);
      (**(code **)(*local_8 + 0x34))(local_8,local_1c);
      FUN_0045ef14((int)local_18);
    }
    local_9 = FUN_004cee20((uint)local_14,&local_10);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004cff7c;
  pcStack_30 = (code *)0x4cff6c;
  FUN_004031bc(local_18);
  pcStack_30 = (code *)0x4cff74;
  FUN_004031bc(local_14);
  return;
}


