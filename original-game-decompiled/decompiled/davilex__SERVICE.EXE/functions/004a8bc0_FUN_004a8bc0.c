
/* ==== FUN_004a8bc0 @ 004a8bc0 ==== 
 * signature: undefined __register FUN_004a8bc0(int param_1, int * param_2)
 * body: 004a8bc0-004a8c88
 */

void FUN_004a8bc0(int param_1,int *param_2)

{
  undefined4 **ppuVar1;
  uint uVar2;
  int extraout_ECX;
  int iVar3;
  uint extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 *local_18;
  byte local_11;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403e30(param_2);
  local_10 = FUN_004040ac(local_8);
  local_11 = 1;
  while ((int)(uint)local_11 <= local_10) {
    uVar2 = local_11 - 1;
    iVar3 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
      iVar3 = extraout_EDX_00;
    }
    if ((*(char *)(iVar3 + uVar2) == ' ') || (*(char *)(iVar3 + uVar2) == ';')) break;
    ppuVar1 = &local_18;
    uVar2 = local_11 - 1;
    iVar3 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar2) {
      ppuVar1 = (undefined4 **)thunk_FUN_00402890((uint)ppuVar1);
      iVar3 = extraout_ECX;
      uVar2 = extraout_EDX;
    }
    FUN_00403fd4((int *)ppuVar1,
                 CONCAT31((int3)(uVar2 + 1 >> 8),*(undefined1 *)(iVar3 + -1 + uVar2 + 1)));
    FUN_004040b4(local_c,local_18);
    bVar4 = local_11 == 0xff;
    local_11 = local_11 + 1;
    if (bVar4) {
      thunk_FUN_00402890((uint)local_c);
    }
  }
  FUN_004090a0(*local_c,(int *)&local_18);
  FUN_00403ec8(local_c,(int)local_18);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004a8c90;
  pcStack_20 = (code *)0x4a8c88;
  FUN_00403e30((int *)&local_18);
  return;
}


