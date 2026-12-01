
/* ==== FUN_004ae460 @ 004ae460 ==== 
 * signature: undefined __cdecl FUN_004ae460(int param_1)
 * body: 004ae460-004ae5f6
 */

void __cdecl FUN_004ae460(int param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  longlong lVar5;
  float local_c0 [4];
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  float local_80 [12];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_40 [16];
  
  pfVar1 = (float *)&DAT_007962e8;
  pfVar4 = local_c0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  iVar2 = DAT_00770cb0 + *(int *)(param_1 * 0xf0 + 0x34 + DAT_00770c00) * 0x994;
  local_c0[0] = *(float *)(iVar2 + 0x40);
  local_c0[1] = *(float *)(iVar2 + 0x44);
  local_c0[2] = *(float *)(iVar2 + 0x48);
  local_b0 = *(undefined4 *)(iVar2 + 0x4c);
  local_ac = *(undefined4 *)(iVar2 + 0x50);
  local_a8 = *(undefined4 *)(iVar2 + 0x54);
  local_a0 = *(undefined4 *)(iVar2 + 0x58);
  local_9c = *(undefined4 *)(iVar2 + 0x5c);
  local_98 = *(undefined4 *)(iVar2 + 0x60);
  lVar5 = __ftol();
  pfVar1 = (float *)FUN_004bd940(local_80,(uint)lVar5);
  pfVar1 = (float *)FUN_004bdcc0(local_40,local_c0,pfVar1);
  iVar2 = *(int *)(param_1 * 0xf0 + 0x24 + DAT_00770c00);
  pfVar4 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  iVar3 = DAT_00795e80 + iVar2 + iVar2 * 0xa8;
  local_50 = *(undefined4 *)(DAT_00795e80 + iVar2 + 0x50 + iVar2 * 0xa8);
  local_4c = *(undefined4 *)(iVar3 + 0x54);
  local_48 = *(undefined4 *)(iVar3 + 0x58);
  pfVar1 = local_80;
  pfVar4 = (float *)(iVar3 + 0x10);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar4 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar4 = pfVar4 + 1;
  }
  return;
}


