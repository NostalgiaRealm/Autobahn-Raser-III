
/* ==== FUN_004be2b8 @ 004be2b8 ==== 
 * signature: undefined __register FUN_004be2b8(int param_1, int * param_2)
 * body: 004be2b8-004be388
 */

void FUN_004be2b8(int param_1,int *param_2)

{
  undefined4 **ppuVar1;
  uint uVar2;
  int extraout_ECX;
  int iVar3;
  uint extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  byte local_11;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8(param_2);
  local_10 = FUN_00404174(local_8);
  local_11 = 1;
  while ((int)(uint)local_11 <= local_10) {
    uVar2 = local_11 - 1;
    iVar3 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      iVar3 = extraout_EDX_00;
    }
    if ((*(char *)(iVar3 + uVar2) == ' ') || (*(char *)(iVar3 + uVar2) == ';')) break;
    ppuVar1 = &local_18;
    uVar2 = local_11 - 1;
    iVar3 = local_8;
    if (*(uint *)(local_8 + -4) <= uVar2) {
      ppuVar1 = (undefined4 **)thunk_FUN_00402868((uint)ppuVar1);
      iVar3 = extraout_ECX;
      uVar2 = extraout_EDX;
    }
    FUN_00404080((int *)ppuVar1,
                 CONCAT31((int3)(uVar2 + 1 >> 8),*(undefined1 *)(iVar3 + -1 + uVar2 + 1)));
    FUN_0040417c(local_c,local_18);
    bVar4 = local_11 == 0xff;
    local_11 = local_11 + 1;
    if (bVar4) {
      thunk_FUN_00402868((uint)local_c);
    }
  }
  FUN_004094c0(*local_c,(int *)&local_1c);
  FUN_00403f2c(local_c,local_1c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004be390;
  pcStack_24 = (code *)0x4be388;
  FUN_00403efc((int *)&local_1c,2);
  return;
}


