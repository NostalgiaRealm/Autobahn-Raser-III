
/* ==== TmsCustomMessage.vmt_008 @ 004aeb24 ==== 
 * signature: undefined __register TmsCustomMessage.vmt_008(int * param_1, int * param_2)
 * body: 004aeb24-004aec24
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsCustomMessage_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  byte local_110 [256];
  int local_10;
  int *local_c;
  int *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  uVar1 = thunk_FUN_00403430(*param_2,(int)&PTR_TPersistent_vmt_000_004ae610);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(local_8,local_c);
  }
  else {
    local_10 = FUN_004033b0(local_c,(int)&PTR_TPersistent_vmt_000_004ae610);
    (**(code **)(*(int *)local_8[9] + 8))((int *)local_8[9],*(undefined4 *)(local_10 + 0x24));
    FUN_00402d60((byte *)(local_8 + 10),(byte *)(local_10 + 0x28));
    *(undefined1 *)(local_8 + 0x4a) = *(undefined1 *)(local_10 + 0x128);
    *(undefined1 *)((int)local_8 + 0x129) = *(undefined1 *)(local_10 + 0x129);
    (**(code **)(*(int *)local_8[0x4b] + 8))((int *)local_8[0x4b],*(undefined4 *)(local_10 + 300));
    (**(code **)(*(int *)local_8[0x4c] + 8))((int *)local_8[0x4c],*(undefined4 *)(local_10 + 0x130))
    ;
    (**(code **)(*(int *)local_8[0x4d] + 8))((int *)local_8[0x4d],*(undefined4 *)(local_10 + 0x134))
    ;
    TmsCustomMessage_get_ContentType(local_10,local_110);
    FUN_00402d60((byte *)(local_8 + 0x4e),local_110);
    local_8[3] = *(int *)(local_10 + 0xc);
  }
  return;
}


