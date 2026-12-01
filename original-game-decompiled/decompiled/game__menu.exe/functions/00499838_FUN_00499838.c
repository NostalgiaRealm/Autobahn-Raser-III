
/* ==== FUN_00499838 @ 00499838 ==== 
 * signature: undefined FUN_00499838(void)
 * body: 00499838-00499a5e
 */

void FUN_00499838(int param_1)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_EDX;
  int extraout_EDX_00;
  int extraout_EDX_01;
  
  iVar3 = FUN_0048c34c(*(int *)(*(int *)PTR_DAT_004ab694 + 0xc0));
  iVar4 = FUN_00499550();
  cVar2 = FUN_0048d9e0(iVar4,CONCAT31((int3)((uint)extraout_EDX >> 8),
                                      *(undefined1 *)(param_1 + 0x34c)));
  if ((cVar2 == '\0') && (*(char *)(param_1 + 0x34c) != '\x04')) {
    FUN_00499778(param_1);
    FUN_00499550();
    uVar5 = FUN_0048d9e8();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x20))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x338));
    FUN_00499778(param_1);
    FUN_00499550();
    uVar5 = FUN_0048da2c();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x24))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x33c));
    FUN_00499778(param_1);
    FUN_00499550();
    uVar5 = FUN_0048da70();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x28))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x344));
    FUN_00499778(param_1);
    FUN_00499550();
    uVar5 = FUN_0048dab4();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x2c))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x340));
  }
  else {
    FUN_00499550();
    uVar5 = FUN_0048d9e8();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x20))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x338));
    FUN_00499550();
    uVar5 = FUN_0048da2c();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x24))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x33c));
    FUN_00499550();
    uVar5 = FUN_0048da70();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x28))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x344));
    FUN_00499550();
    uVar5 = FUN_0048dab4();
    if (SCARRY4(uVar5,*(int *)(iVar3 + 0x2c))) {
      thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x340));
  }
  if (*(char *)(param_1 + 0x34c) == '\x04') {
    iVar3 = FUN_00499550();
    lVar1 = (longlong)*(int *)(iVar3 + 0x10) * 9;
    uVar5 = (uint)lVar1;
    if ((int)uVar5 != lVar1) {
      thunk_FUN_00402808(uVar5);
    }
    uVar5 = FUN_00402ad4();
    if ((int)uVar5 >> 0x1f != extraout_EDX_00) {
      uVar5 = thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x348),uVar5,1);
  }
  else {
    iVar3 = FUN_00499550();
    lVar1 = (longlong)*(int *)(iVar3 + 0x10) * 9;
    uVar5 = (uint)lVar1;
    if ((int)uVar5 != lVar1) {
      thunk_FUN_00402808(uVar5);
    }
    uVar5 = FUN_00402ad4();
    if ((int)uVar5 >> 0x1f != extraout_EDX_01) {
      uVar5 = thunk_FUN_00402808(uVar5);
    }
    FUN_004919a4(*(undefined4 *)(param_1 + 0x348),uVar5,0);
  }
  return;
}


