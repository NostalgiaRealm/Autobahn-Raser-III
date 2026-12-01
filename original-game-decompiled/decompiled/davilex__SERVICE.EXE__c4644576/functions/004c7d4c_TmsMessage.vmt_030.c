
/* ==== TmsMessage.vmt_030 @ 004c7d4c ==== 
 * signature: undefined TmsMessage.vmt_030(void)
 * body: 004c7d4c-004c7e5f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsMessage_vmt_030(int param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uStack_c;
  
  TmsCustomMessage_vmt_030(param_1);
  uStack_c = 0;
  bVar3 = false;
  while (!bVar3) {
    iVar1 = FUN_004c0370(*(int *)(param_1 + 0x23c));
    if (iVar1 <= uStack_c) break;
    uVar2 = FUN_004c034c(*(int *)(param_1 + 0x23c),uStack_c);
    bVar3 = *(char *)(uVar2 + 0x104) != '\0';
    bVar4 = SCARRY4(uStack_c,1);
    uStack_c = uStack_c + 1;
    if (bVar4) {
      thunk_FUN_00402868(uVar2);
    }
  }
  if (!bVar3) {
    uStack_c = 0;
    bVar3 = false;
    while (!bVar3) {
      iVar1 = FUN_004c0370(*(int *)(param_1 + 0x240));
      if (iVar1 <= uStack_c) break;
      uVar2 = FUN_004c034c(*(int *)(param_1 + 0x240),uStack_c);
      bVar3 = *(char *)(uVar2 + 0x104) != '\0';
      bVar4 = SCARRY4(uStack_c,1);
      uStack_c = uStack_c + 1;
      if (bVar4) {
        thunk_FUN_00402868(uVar2);
      }
    }
  }
  if (!bVar3) {
    uStack_c = 0;
    bVar3 = false;
    while (!bVar3) {
      iVar1 = FUN_004c0370(*(int *)(param_1 + 0x244));
      if (iVar1 <= uStack_c) break;
      uVar2 = FUN_004c034c(*(int *)(param_1 + 0x244),uStack_c);
      bVar3 = *(char *)(uVar2 + 0x104) != '\0';
      bVar4 = SCARRY4(uStack_c,1);
      uStack_c = uStack_c + 1;
      if (bVar4) {
        thunk_FUN_00402868(uVar2);
      }
    }
  }
  if (!bVar3) {
    FUN_004c79a4(param_1,0xdf0d);
  }
  return;
}


