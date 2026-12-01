
/* ==== FUN_004c6950 @ 004c6950 ==== 
 * signature: undefined __register FUN_004c6950(int param_1, undefined * param_2)
 * body: 004c6950-004c69d9
 */

void FUN_004c6950(int param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  
  pcStack_18 = (code *)0x4c6965;
  iVar1 = FUN_00404174((int)param_2);
  uVar2 = iVar1 + 4;
  if (SCARRY4(iVar1,4)) {
    pcStack_18 = (code *)0x4c696f;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  if ((int)uVar2 < 0) {
    pcStack_18 = (code *)0x4c6978;
    uVar2 = thunk_FUN_00402868(uVar2);
  }
  pcStack_18 = (code *)0x4c697d;
  piVar3 = FUN_0040a26c(uVar2);
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  pcStack_18 = (code *)&stack0xfffffffc;
  pcVar4 = (char *)FUN_0040a0d8((char *)piVar3,param_2);
  FUN_0040a11c(pcVar4,(char *)FUN_004c69e8);
  uVar2 = FUN_00409fe8((char *)piVar3);
  if ((int)uVar2 < 0) {
    thunk_FUN_00402868(uVar2);
  }
  (**(code **)(**(int **)(param_1 + 8) + 8))(*(int **)(param_1 + 8),piVar3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004c69e1;
  pcStack_1c = (code *)0x4c69d9;
  FUN_0040a2b8((int)piVar3);
  return;
}


