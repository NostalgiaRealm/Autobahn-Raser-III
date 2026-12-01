
/* ==== TmsMessage.vmt_008 @ 004af398 ==== 
 * signature: undefined TmsMessage.vmt_008(void)
 * body: 004af398-004af468
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessage_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_004ae7f0);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004ae7f0);
    (**(code **)(*(int *)param_1[0x8f] + 8))((int *)param_1[0x8f],*(undefined4 *)(iVar2 + 0x23c));
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004ae7f0);
    (**(code **)(*(int *)param_1[0x90] + 8))((int *)param_1[0x90],*(undefined4 *)(iVar2 + 0x240));
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004ae7f0);
    (**(code **)(*(int *)param_1[0x91] + 8))((int *)param_1[0x91],*(undefined4 *)(iVar2 + 0x244));
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004ae7f0);
    *(undefined1 *)((int)param_1 + 0x249) = *(undefined1 *)(iVar2 + 0x249);
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004ae7f0);
    *(undefined1 *)(param_1 + 0x92) = *(undefined1 *)(iVar2 + 0x248);
  }
  TmsCustomMessage_vmt_008(param_1,param_2);
  return;
}


