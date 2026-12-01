
/* ==== FUN_0048185c @ 0048185c ==== 
 * signature: undefined __register FUN_0048185c(int param_1)
 * body: 0048185c-004818c2
 */

void FUN_0048185c(int param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined1 *local_30;
  undefined1 auStack_2c [8];
  undefined1 local_24 [32];
  
  local_30 = auStack_2c;
  uStack_34 = 0x20;
  local_38 = local_24;
  uVar2 = thunk_FUN_0047610c(*(undefined4 *)(param_1 + 0x3c));
  FUN_0047edf8(uVar2);
  iVar3 = FUN_00409c78((char *)&local_38,"STANDARD");
  *(bool *)(param_1 + 0x30) = iVar3 != 0;
  sVar1 = thunk_FUN_0047610c(*(undefined4 *)(param_1 + 0x3c));
  *(bool *)(param_1 + 0x32) = sVar1 == 0;
  return;
}


