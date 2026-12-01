
/* ==== FUN_00504e80 @ 00504e80 ==== 
 * signature: undefined __thiscall FUN_00504e80(void * this, void * param_1)
 * body: 00504e80-00504ec7
 */

void __thiscall FUN_00504e80(void *this,void *param_1)

{
  undefined4 *puVar1;
  
  FUN_004fc990(param_1);
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 != *(undefined4 **)((int)this + 0xc)) {
    do {
      (**(code **)(*(int *)*puVar1 + 0x34))(param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0xc));
  }
  return;
}


