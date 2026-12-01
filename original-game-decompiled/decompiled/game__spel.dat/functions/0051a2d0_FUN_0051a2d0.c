
/* ==== FUN_0051a2d0 @ 0051a2d0 ==== 
 * signature: uint __thiscall FUN_0051a2d0(void * this, int param_1)
 * body: 0051a2d0-0051a338
 */

uint __thiscall FUN_0051a2d0(void *this,int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 0xc) == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2);
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2);
  }
  if (puVar2 != puVar1) {
LAB_0051a303:
    return (uint)puVar1 & 0xffffff00;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  puVar3 = *(undefined4 **)((int)this + 0xc);
  if (puVar3 != *(undefined4 **)((int)this + 0x10)) {
    do {
      puVar1 = (undefined4 *)(**(code **)(*(int *)*puVar3 + 0x28))(*puVar2);
      if ((char)puVar1 == '\0') goto LAB_0051a303;
      puVar1 = *(undefined4 **)((int)this + 0x10);
      puVar3 = puVar3 + 1;
      puVar2 = puVar2 + 1;
    } while (puVar3 != puVar1);
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}


