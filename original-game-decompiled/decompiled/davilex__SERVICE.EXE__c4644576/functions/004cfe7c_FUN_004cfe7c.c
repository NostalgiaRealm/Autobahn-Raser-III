
/* ==== FUN_004cfe7c @ 004cfe7c ==== 
 * signature: undefined FUN_004cfe7c(void)
 * body: 004cfe7c-004cfe7f
 */

void FUN_004cfe7c(int *param_1)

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
  int iStack_1c;
  int *piStack_18;
  int *piStack_14;
  int iStack_10;
  char cStack_9;
  int *piStack_8;
  
  *param_1 = *param_1 - (int)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  puStack_20 = &stack0xfffffffc;
  iStack_1c = 0;
  iStack_10 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puVar1 = &stack0xfffffffc;
  piStack_8 = param_1;
  if (param_1 == (int *)0x0) {
    pcStack_2c = (code *)0x4cfeb9;
    FUN_00403ebc("[aNetworkDevices] not assigned");
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  pcStack_2c = (code *)0x4cfec1;
  (**(code **)(*piStack_8 + 0x40))();
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_2c = (code *)&stack0xfffffffc;
  piStack_14 = FUN_004ce944((int *)&DAT_004ce7d0,'\x01',extraout_ECX);
  piStack_18 = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',extraout_ECX_00);
  FUN_0045ef60((int)piStack_18,-0x7ffffffe);
  cStack_9 = FUN_004cec00((uint)piStack_14,&DAT_004d0010,&iStack_10);
  while (cStack_9 != '\0') {
    cVar2 = FUN_0045f0f8((int)piStack_18,iStack_10,'\0');
    if (cVar2 != '\0') {
      FUN_0045f5b8((int)piStack_18,"DriverDesc",&iStack_1c);
      (**(code **)(*piStack_8 + 0x34))(piStack_8,iStack_1c);
      FUN_0045ef14((int)piStack_18);
    }
    cStack_9 = FUN_004cee20((uint)piStack_14,&iStack_10);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004cff7c;
  pcStack_30 = (code *)0x4cff6c;
  FUN_004031bc(piStack_18);
  pcStack_30 = (code *)0x4cff74;
  FUN_004031bc(piStack_14);
  return;
}


