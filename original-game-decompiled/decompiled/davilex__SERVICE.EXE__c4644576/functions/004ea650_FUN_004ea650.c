
/* ==== FUN_004ea650 @ 004ea650 ==== 
 * signature: undefined __register FUN_004ea650(int param_1, char param_2, int param_3)
 * body: 004ea650-004ea6c7
 */

void FUN_004ea650(int param_1,char param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int extraout_EDX;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_8;
  
  pcStack_1c = (code *)0x4ea669;
  local_8 = param_1;
  FUN_00404328(param_1);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar3 = 0;
  uVar4 = 1;
  pcStack_1c = (code *)&stack0xfffffffc;
  iVar1 = FUN_00404174(local_8);
  uVar2 = iVar1 + 1;
  do {
    iVar1 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar4 - 1) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar1 = extraout_EDX;
    }
    if (param_2 == *(char *)(iVar1 + -1 + uVar4)) {
      iVar3 = iVar3 + 1;
    }
    uVar4 = uVar4 + 1;
  } while ((iVar3 != param_3) && (uVar2 != uVar4));
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004ea6cf;
  pcStack_20 = (code *)0x4ea6c7;
  FUN_00403ed8(&local_8);
  return;
}


