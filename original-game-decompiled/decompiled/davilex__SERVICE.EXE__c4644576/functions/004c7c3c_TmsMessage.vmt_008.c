
/* ==== TmsMessage.vmt_008 @ 004c7c3c ==== 
 * signature: undefined TmsMessage.vmt_008(void)
 * body: 004c7c3c-004c7d0c
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessage_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_004c7098);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004c7098);
    (**(code **)(*(int *)param_1[0x8f] + 8))((int *)param_1[0x8f],*(undefined4 *)(iVar2 + 0x23c));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004c7098);
    (**(code **)(*(int *)param_1[0x90] + 8))((int *)param_1[0x90],*(undefined4 *)(iVar2 + 0x240));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004c7098);
    (**(code **)(*(int *)param_1[0x91] + 8))((int *)param_1[0x91],*(undefined4 *)(iVar2 + 0x244));
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004c7098);
    *(undefined1 *)((int)param_1 + 0x249) = *(undefined1 *)(iVar2 + 0x249);
    iVar2 = FUN_0040334c(param_2,(int)&PTR_TPersistent_vmt_000_004c7098);
    *(undefined1 *)(param_1 + 0x92) = *(undefined1 *)(iVar2 + 0x248);
  }
  TmsCustomMessage_vmt_008(param_1,param_2);
  return;
}


