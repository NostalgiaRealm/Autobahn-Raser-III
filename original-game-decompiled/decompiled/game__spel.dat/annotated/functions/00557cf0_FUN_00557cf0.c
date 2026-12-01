
/* ==== FUN_00557cf0 @ 00557cf0 ==== 
 * signature: undefined4 * __stdcall FUN_00557cf0(undefined4 * param_1, int param_2)
 * body: 00557cf0-0055802a
 */

undefined4 * FUN_00557cf0(undefined4 *param_1,int param_2)

{
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  int iVar4;
  double *pdVar5;
  undefined4 *puVar6;
  float10 extraout_ST1;
  longlong lVar7;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_48;
  double local_40;
  double local_38;
  double local_28;
  double local_20;
  double local_18;
  
  puVar3 = operator_new(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar6 = puVar3;
    for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
  }
  dVar1 = *(double *)(param_1 + 10) * 0.004;
  local_58 = *(double *)(param_2 + 0x28) * 0.004;
  local_70 = (double)*(byte *)(param_1 + 0xc) * dVar1 + *(double *)(param_1 + 2);
  local_80 = (double)*(byte *)((int)param_1 + 0x31) * dVar1;
  local_88 = local_80 + *(double *)(param_1 + 4);
  dVar2 = (double)*(byte *)((int)param_1 + 0x32) * dVar1;
  local_98 = dVar2 + *(double *)(param_1 + 6);
  local_78 = *(double *)(param_1 + 2) - (double)*(byte *)(param_1 + 0xc) * dVar1;
  local_80 = *(double *)(param_1 + 4) - local_80;
  dVar2 = *(double *)(param_1 + 6) - dVar2;
  local_68 = (double)*(byte *)(param_2 + 0x30) * local_58;
  local_90 = local_68 + *(double *)(param_2 + 8);
  local_60 = (double)*(byte *)(param_2 + 0x31) * local_58;
  local_b0 = local_60 + *(double *)(param_2 + 0x10);
  local_58 = (double)*(byte *)(param_2 + 0x32) * local_58;
  local_a8 = local_58 + *(double *)(param_2 + 0x18);
  local_68 = *(double *)(param_2 + 8) - local_68;
  local_60 = *(double *)(param_2 + 0x10) - local_60;
  local_58 = *(double *)(param_2 + 0x18) - local_58;
  if (local_78 < local_68) {
    local_68 = local_78;
  }
  if (local_80 < local_60) {
    local_60 = local_80;
  }
  if (dVar2 < local_58) {
    local_58 = dVar2;
  }
  local_b8 = local_90;
  if (local_90 < local_70) {
    local_b8 = local_70;
  }
  if (local_b0 < local_88) {
    local_b0 = local_88;
  }
  if (local_a8 < local_98) {
    local_a8 = local_98;
  }
  FUN_0052f2c0(&local_48,&local_b8,&local_68,0.5);
  local_28 = local_b8 - local_48;
  local_20 = local_b0 - local_40;
  local_18 = local_a8 - local_38;
  FUN_0052f440(&local_28);
  lVar7 = __ftol();
  *(char *)(puVar3 + 0xc) = (char)lVar7 + '\x01';
  lVar7 = __ftol();
  *(char *)((int)puVar3 + 0x31) = (char)lVar7 + '\x01';
  lVar7 = __ftol();
  *(char *)((int)puVar3 + 0x32) = (char)lVar7 + '\x01';
  *puVar3 = *param_1;
  *(double *)(puVar3 + 10) = (double)extraout_ST1;
  pdVar5 = &local_48;
  puVar6 = puVar3 + 2;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *(undefined4 *)pdVar5;
    pdVar5 = (double *)((int)pdVar5 + 4);
    puVar6 = puVar6 + 1;
  }
  puVar3[0xf] = param_2;
  puVar3[0xd] = 0;
  puVar3[0xe] = param_1;
  return puVar3;
}


