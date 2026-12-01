
/* ==== FUN_004ae08c @ 004ae08c ==== 
 * signature: undefined __register FUN_004ae08c(int param_1, undefined * param_2)
 * body: 004ae08c-004ae115
 */

void FUN_004ae08c(int param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x4ae0a1;
  iVar1 = FUN_004040ac((int)param_2);
  uVar2 = iVar1 + 4;
  if (SCARRY4(iVar1,4)) {
    pcStack_18 = (code *)0x4ae0ab;
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if ((int)uVar2 < 0) {
    pcStack_18 = (code *)0x4ae0b4;
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  pcStack_18 = (code *)0x4ae0b9;
  piVar3 = FUN_00409d88(uVar2);
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  pcVar4 = (char *)FUN_00409bf4((char *)piVar3,param_2);
  FUN_00409c38(pcVar4,(char *)FUN_004ae124);
  uVar2 = FUN_00409b04((char *)piVar3);
  if ((int)uVar2 < 0) {
    thunk_FUN_00402890(uVar2);
  }
  (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),piVar3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004ae11d;
  pcStack_1c = (code *)0x4ae115;
  FUN_00409dd4((int)piVar3);
  return;
}


