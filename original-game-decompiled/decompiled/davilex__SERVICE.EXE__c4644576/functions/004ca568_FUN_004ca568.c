
/* ==== FUN_004ca568 @ 004ca568 ==== 
 * signature: undefined FUN_004ca568(void)
 * body: 004ca568-004ca56b
 */

void FUN_004ca568(char *param_1)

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
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_8 = param_1;
  iVar1 = FUN_00404460((char *)FUN_004ca650,*(char **)(param_1 + 0x24));
  if (iVar1 < 1) {
    uStack_a = 0;
  }
  else {
    ppbVar5 = &pbStack_10;
    pcStackY_34 = (code *)0x4ca5b3;
    uVar2 = FUN_00404174(*(int *)(pcStack_8 + 0x24));
    uVar3 = uVar2 - iVar1;
    if (SBORROW4(uVar2,iVar1)) {
      pcStackY_34 = (code *)0x4ca5bf;
      uVar2 = thunk_FUN_00402868(uVar2);
      uVar3 = extraout_ECX;
    }
    iVar4 = iVar1 + 1;
    if (SCARRY4(iVar1,1)) {
      pcStackY_34 = (code *)0x4ca5cc;
      thunk_FUN_00402868(uVar2);
      uVar3 = extraout_ECX_00;
      iVar4 = extraout_EDX;
    }
    pcStackY_34 = (code *)0x4ca5d7;
    FUN_0040437c(*(int *)(pcStack_8 + 0x24),iVar4,uVar3,(int *)ppbVar5);
    pcStackY_34 = thunk_FUN_00403668;
    uStackY_38 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_38;
    uVar3 = FUN_00409714(pbStack_10);
    if (0xffff < uVar3) {
      uVar3 = thunk_FUN_00402868(uVar3);
    }
    uStack_a = (undefined2)uVar3;
    *in_FS_OFFSET = uStackY_38;
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004ca63c;
  pcStack_28 = (code *)0x4ca634;
  FUN_00403ed8((int *)&pbStack_10);
  return;
}


