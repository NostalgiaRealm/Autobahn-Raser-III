
/* ==== FUN_00479b94 @ 00479b94 ==== 
 * signature: undefined __register FUN_00479b94(int param_1, int param_2)
 * body: 00479b94-00479cb3
 */

void FUN_00479b94(int param_1,int param_2)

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
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined *local_24;
  VARIANTARG local_20;
  int local_c;
  
  puVar3 = &stack0xfffffffc;
  local_24 = (undefined *)0x0;
  pcStack_34 = (code *)0x479bb9;
  FUN_004046fc((undefined4 *)&local_20,"\n\x06String4\x11@",5);
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_0040405c((int *)&local_24,(char *)(param_2 + 0x127),0x20);
  iVar1 = FUN_0046b0a4(param_1,local_24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x7c) != 0)) {
    FUN_00479a3c(*(undefined4 *)(iVar1 + 0x7c),extraout_EDX,extraout_ECX,(int)&stack0xfffffffc);
    local_c = -1;
    uVar4 = extraout_EDX_00;
    do {
      local_c = local_c + 1;
      FUN_00479a48((int *)&local_24,uVar4,puVar3,(int)&stack0xfffffffc);
      FUN_00403ec8((int *)((int)&local_20.n1 + local_c * 4),(int)local_24);
      if (*(int *)((int)&local_20.n1 + local_c * 4) == 0) break;
      puVar3 = extraout_ECX_00;
      uVar4 = extraout_EDX_01;
    } while (local_c != 4);
    if (local_c != 4) {
      local_c = local_c + -1;
      pcVar2 = FUN_00479b60();
      FUN_00409b6c((char *)(param_2 + 0x147),pcVar2);
      pcVar2 = FUN_00479b60();
      FUN_00409b6c((char *)(param_2 + 0x22),pcVar2);
      pcVar2 = FUN_00479b60();
      FUN_00409b6c((char *)(param_2 + 2),pcVar2);
    }
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00479cbb;
  pcStack_38 = (code *)0x479ca0;
  FUN_00403e30((int *)&local_24);
  pcStack_38 = (code *)0x479cb3;
  FUN_004047c8(&local_20,"\n\x06String4\x11@",5);
  return;
}


