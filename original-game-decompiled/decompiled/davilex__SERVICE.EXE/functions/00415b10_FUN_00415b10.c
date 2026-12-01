
/* ==== FUN_00415b10 @ 00415b10 ==== 
 * signature: undefined __register FUN_00415b10(int * param_1, int * param_2)
 * body: 00415b10-00415c21;00415c44-00415c5a;00415c62-00415c7c
 */

void FUN_00415b10(int *param_1,int *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined1 *extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined4 uStack_48;
  code *pcStack_44;
  undefined1 *puStack_40;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  undefined4 local_20;
  int local_1c [2];
  int *local_14;
  int *local_10;
  int *local_c;
  byte local_5;
  
  pcStack_34 = (code *)&stack0xfffffffc;
  local_1c[1] = 0;
  local_1c[0] = 0;
  pcStack_38 = thunk_FUN_004038d4;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  puStack_40 = (undefined1 *)0x415b43;
  local_10 = param_1;
  local_c = param_2;
  (**(code **)(*param_1 + 0x20))(param_1,&local_5,&local_20);
  puStack_40 = (undefined1 *)0x415b4e;
  FUN_00416df0((int)local_10,local_1c + 1,extraout_ECX);
  puStack_40 = (undefined1 *)0x415b59;
  FUN_00416df0((int)local_10,local_1c,extraout_ECX_00);
  iVar1 = local_10[10];
  pcStack_44 = thunk_FUN_004038d4;
  uStack_48 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_48;
  local_14 = local_c;
  puStack_4c = extraout_ECX_01;
  uVar3 = extraout_EDX;
  puStack_40 = &stack0xfffffffc;
  if (local_c == (int *)0x0) {
    if ((local_5 & 1) == 0) {
      pcStack_50 = (code *)0x415b91;
      puStack_4c = &stack0xfffffffc;
      puStack_40 = &stack0xfffffffc;
      FUN_00415978();
      uVar3 = extraout_EDX_01;
    }
    else {
      pcStack_50 = (code *)0x415b88;
      puStack_4c = &stack0xfffffffc;
      puStack_40 = &stack0xfffffffc;
      FUN_00415a68();
      uVar3 = extraout_EDX_00;
    }
  }
  if (local_14 != (int *)0x0) {
    pcStack_50 = thunk_FUN_004036cc;
    uStack_54 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_54;
    *(byte *)(local_14 + 8) = *(byte *)(local_14 + 8) | 1;
    puVar2 = &stack0xfffffffc;
    if ((local_5 & 1) == 0) {
      puVar2 = puStack_4c;
      puStack_4c = &stack0xfffffffc;
      FUN_004159f0(local_14,uVar3,puVar2,(int)&stack0xfffffffc);
      puVar2 = puStack_4c;
    }
    puStack_4c = puVar2;
    if (local_14 == (int *)0x0) {
      *in_FS_OFFSET = uStack_54;
      puStack_4c = (undefined1 *)0x415bd1;
      FUN_004039ac();
      *in_FS_OFFSET = uStack_3c;
      pcStack_34 = FUN_00415c84;
      pcStack_38 = (code *)0x415c7c;
      FUN_00403e54(local_1c,2);
      return;
    }
    *(byte *)(local_14 + 8) = *(byte *)(local_14 + 8) | 2;
    (**(code **)(*local_14 + 0x14))(local_14,local_10);
    *(byte *)(local_14 + 8) = *(byte *)(local_14 + 8) & 0xfd;
    if ((local_5 & 2) != 0) {
      FUN_004033fc((int *)local_10[10],local_14,local_20);
    }
    FUN_00411d24((undefined4 *)local_10[0xc],local_14);
    *in_FS_OFFSET = uStack_54;
  }
  *in_FS_OFFSET = uStack_48;
  local_10[10] = iVar1;
  return;
}


