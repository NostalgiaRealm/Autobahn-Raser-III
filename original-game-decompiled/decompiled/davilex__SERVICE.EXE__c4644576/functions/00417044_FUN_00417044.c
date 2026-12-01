
/* ==== FUN_00417044 @ 00417044 ==== 
 * signature: undefined __register FUN_00417044(int param_1, int param_2)
 * body: 00417044-004170c0;004170d8-004170ed
 */

void FUN_00417044(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint extraout_ECX;
  uint extraout_ECX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  undefined1 *puStack_28;
  undefined4 local_24;
  code *pcStack_20;
  code *pcStack_1c;
  byte *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  puStack_28 = &stack0xfffffffc;
  local_c = (byte *)0x0;
  pcStack_20 = thunk_FUN_0040391c;
  local_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_24;
  pcStack_2c = thunk_FUN_00403668;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  local_8 = param_1;
  uVar2 = FUN_00417208(param_1,param_2,0);
  if ((char)uVar2 != '\v') {
    FUN_004155f8();
  }
  iVar3 = FUN_0040f9d8(param_2);
  pcVar1 = (char *)**(undefined4 **)(iVar3 + 1);
  uVar2 = extraout_ECX;
  while (FUN_00417124(local_8,(int *)&local_c,uVar2), local_c != (byte *)0x0) {
    FUN_00415610(pcVar1,local_c);
    uVar2 = extraout_ECX_00;
  }
  *in_FS_OFFSET = uStack_30;
  *in_FS_OFFSET = local_24;
  pcStack_1c = FUN_004170f5;
  pcStack_20 = (code *)0x4170ed;
  FUN_00403ed8((int *)&local_c);
  return;
}


