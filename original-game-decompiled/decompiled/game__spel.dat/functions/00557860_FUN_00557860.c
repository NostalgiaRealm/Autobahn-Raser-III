
/* ==== FUN_00557860 @ 00557860 ==== 
 * signature: undefined __thiscall FUN_00557860(void * this, float param_1)
 * body: 00557860-00557925
 */

void __thiscall FUN_00557860(void *this,float param_1)

{
  ushort uVar1;
  int iVar2;
  double dVar3;
  uint uVar4;
  undefined4 *puVar5;
  double local_10;
  
  iVar2 = *(int *)((int)this + 0x1c);
  uVar1 = *(ushort *)(iVar2 + 2);
  while (uVar4 = (uint)uVar1, uVar4 != 0) {
    iVar2 = *(int *)(iVar2 + 4 + uVar4 * 8);
    local_10 = *(double *)(iVar2 + 0x28);
    if (local_10 < (double)param_1) {
      local_10 = (double)param_1;
    }
    puVar5 = operator_new(8);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 1;
      puVar5[1] = iVar2;
    }
    dVar3 = *(double *)(iVar2 + 8 + *(int *)((int)this + 0x58) * 8) - local_10;
    FUN_00566160(*(void **)((int)this + 0x60),puVar5,SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20))
    ;
    puVar5 = operator_new(8);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *puVar5 = 0;
      puVar5[1] = iVar2;
    }
    local_10 = local_10 + *(double *)(iVar2 + 8 + *(int *)((int)this + 0x58) * 8);
    FUN_00566160(*(void **)((int)this + 0x60),puVar5,SUB84(local_10,0),
                 (int)((ulonglong)local_10 >> 0x20));
    iVar2 = *(int *)((int)this + 0x1c);
    uVar1 = *(ushort *)(iVar2 + 2 + uVar4 * 8);
  }
  return;
}


