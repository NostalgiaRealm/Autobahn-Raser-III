
/* ==== FUN_004255a0 @ 004255a0 ==== 
 * signature: undefined __thiscall FUN_004255a0(void * this, int param_1)
 * body: 004255a0-004257cd
 */

void __thiscall FUN_004255a0(void *this,int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  float local_4c [19];
  
  local_4c[0] = 0.0;
  local_4c[1] = 0.0;
  local_4c[2] = 0.0;
  pvVar1 = (void *)FUN_004ab530();
  *(void **)((int)this + param_1 * 0x48 + 0x10) = pvVar1;
  if (0x44c < *(int *)((int)this + param_1 * 0x48 + 0x38)) {
    *(undefined4 *)((int)this + param_1 * 0x48 + 0x44) = 2;
  }
  iVar3 = *(int *)((int)this + 0xe18);
  for (iVar4 = *(int *)(*(int *)((int)this + 0xe18) * 0xf0 + 0x44 + DAT_00770c00); iVar4 != -1;
      iVar4 = *(int *)(iVar4 * 0xf0 + 0x44 + DAT_00770c00)) {
    iVar3 = iVar4;
  }
  *(void **)(iVar3 * 0xf0 + 0x44 + DAT_00770c00) = pvVar1;
  local_4c[0] = 0.0;
  local_4c[1] = 0.0;
  local_4c[2] = 0.0;
  iVar4 = (int)pvVar1 * 0xf0;
  *(undefined4 *)(iVar4 + 0x48 + DAT_00770c00) = *(undefined4 *)((int)this + 0xe18);
  *(undefined4 *)(iVar4 + 0x34 + DAT_00770c00) =
       *(undefined4 *)(*(int *)((int)this + 0xe18) * 0xf0 + 0x34 + DAT_00770c00);
  *(undefined4 *)(iVar4 + 0x68 + DAT_00770c00) = 1;
  FUN_004ab770(pvVar1);
  FUN_004aae40(pvVar1);
  iVar5 = DAT_00795e80 + *(int *)(iVar4 + 0x24 + DAT_00770c00) * 0xa9;
  puVar2 = (undefined4 *)FUN_004a4a50(*(void **)(iVar4 + 0x10 + DAT_00770c00),local_4c + 3);
  puVar6 = (undefined4 *)(iVar5 + 0x10);
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar3 = DAT_00795e80 + *(int *)(iVar4 + 0x24 + DAT_00770c00) * 0xa9;
  puVar2 = (undefined4 *)FUN_004a4a00(*(void **)(iVar4 + 0x10 + DAT_00770c00),local_4c);
  *(undefined4 *)(iVar3 + 0x50) = *puVar2;
  *(undefined4 *)(iVar3 + 0x54) = puVar2[1];
  *(undefined4 *)(iVar3 + 0x58) = puVar2[2];
  FUN_00524950(*(void **)(*(int *)(iVar4 + 0x10 + DAT_00770c00) + 8),0);
  *(uint *)(iVar4 + 0x1c + DAT_00770c00) = *(uint *)(iVar4 + 0x1c + DAT_00770c00) | 2;
  return;
}


