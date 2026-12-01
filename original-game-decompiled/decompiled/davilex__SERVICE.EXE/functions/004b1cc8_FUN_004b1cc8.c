
/* ==== FUN_004b1cc8 @ 004b1cc8 ==== 
 * signature: undefined FUN_004b1cc8(void)
 * body: 004b1cc8-004b1ccb
 */

void FUN_004b1cc8(char *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar4;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_38;
  code *pcStackY_34;
  byte **ppbVar5;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte *pbStack_10;
  undefined2 uStack_a;
  char *pcStack_8;
  
  *param_1 = *param_1 + (char)param_1;
  pcStack_24 = (code *)&stack0xfffffffc;
  pbStack_10 = (byte *)0x0;
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_8 = param_1;
  iVar1 = FUN_00404394((char *)FUN_004b1db0,*(char **)(param_1 + 0x24));
  if (iVar1 < 1) {
    uStack_a = 0;
  }
  else {
    ppbVar5 = &pbStack_10;
    pcStackY_34 = (code *)0x4b1d13;
    uVar2 = FUN_004040ac(*(int *)(pcStack_8 + 0x24));
    uVar3 = uVar2 - iVar1;
    if (SBORROW4(uVar2,iVar1)) {
      pcStackY_34 = (code *)0x4b1d1f;
      uVar2 = thunk_FUN_00402890(uVar2);
      uVar3 = extraout_ECX;
    }
    iVar4 = iVar1 + 1;
    if (SCARRY4(iVar1,1)) {
      pcStackY_34 = (code *)0x4b1d2c;
      thunk_FUN_00402890(uVar2);
      uVar3 = extraout_ECX_00;
      iVar4 = extraout_EDX;
    }
    pcStackY_34 = (code *)0x4b1d37;
    FUN_004042b0(*(int *)(pcStack_8 + 0x24),iVar4,uVar3,(int *)ppbVar5);
    pcStackY_34 = thunk_FUN_004036cc;
    uStackY_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_38;
    uVar3 = FUN_004092f4(pbStack_10);
    if (0xffff < uVar3) {
      uVar3 = thunk_FUN_00402890(uVar3);
    }
    uStack_a = (undefined2)uVar3;
    *in_FS_OFFSET = uStackY_38;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004b1d9c;
  pcStack_28 = (code *)0x4b1d94;
  FUN_00403e30((int *)&pbStack_10);
  return;
}


