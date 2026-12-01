
/* ==== FUN_004866f0 @ 004866f0 ==== 
 * signature: undefined __register FUN_004866f0(int param_1, int param_2)
 * body: 004866f0-0048681d
 */

void FUN_004866f0(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 extraout_ECX;
  undefined1 *puVar3;
  undefined1 *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar4;
  undefined4 extraout_EDX_01;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  int local_28;
  undefined *local_24;
  VARIANTARG local_20;
  int local_c;
  
  puVar3 = &stack0xfffffffc;
  local_28 = 0;
  local_24 = (undefined *)0x0;
  pcStack_38 = (code *)0x486718;
  FUN_00404844((undefined4 *)&local_20,"\n\x06String\f\x11@",5);
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  pcStack_38 = (code *)&stack0xfffffffc;
  FUN_00404108((int *)&local_24,(char *)(param_2 + 0x127),0x20);
  iVar1 = FUN_00472aa0(param_1,local_24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x84) != 0)) {
    FUN_00486598(*(undefined4 *)(iVar1 + 0x84),extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    local_c = -1;
    uVar4 = extraout_EDX_00;
    do {
      local_c = local_c + 1;
      FUN_004865a4(&local_28,uVar4,puVar3,(int)&stack0xfffffffc);
      FUN_00403f70((int *)((int)&local_20.n1 + local_c * 4),local_28);
      if (*(int *)((int)&local_20.n1 + local_c * 4) == 0) break;
      puVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX_01;
    } while (local_c != 4);
    if (local_c != 4) {
      local_c = local_c + -1;
      pcVar2 = FUN_004866bc();
      FUN_0040a050((char *)(param_2 + 0x147),pcVar2);
      pcVar2 = FUN_004866bc();
      FUN_0040a050((char *)(param_2 + 0x22),pcVar2);
      pcVar2 = FUN_004866bc();
      FUN_0040a050((char *)(param_2 + 2),pcVar2);
    }
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00486825;
  pcStack_3c = (code *)0x48680a;
  FUN_00403efc(&local_28,2);
  pcStack_3c = (code *)0x48681d;
  FUN_00404910(&local_20,"\n\x06String\f\x11@",5);
  return;
}


