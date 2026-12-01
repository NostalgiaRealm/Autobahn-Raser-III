
/* ==== FUN_00557c80 @ 00557c80 ==== 
 * signature: undefined __thiscall FUN_00557c80(void * this, void * param_1, uint param_2)
 * body: 00557c80-00557ce6
 */

void __thiscall FUN_00557c80(void *this,void *param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = 0;
  if (*(short *)((int)this + 0x66) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 0x68) + iVar3 * 4);
      uVar2 = *puVar1;
      if (uVar2 != param_2) {
        FUN_00566240(param_1,uVar2 << 0x10 | param_2 & 0xffff);
        FUN_00566240(param_1,*puVar1 & 0xffff | param_2 << 0x10);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)((int)this + 0x66));
  }
  return;
}


