
/* ==== FUN_00517400 @ 00517400 ==== 
 * signature: undefined __thiscall FUN_00517400(void * this, undefined4 * param_1, void * param_2)
 * body: 00517400-00517431
 */

void __thiscall FUN_00517400(void *this,undefined4 *param_1,void *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != *(undefined4 **)((int)this + 0x10)) {
    do {
      FUN_005170c0((void *)*puVar1,param_1,param_2);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x10));
  }
  return;
}


