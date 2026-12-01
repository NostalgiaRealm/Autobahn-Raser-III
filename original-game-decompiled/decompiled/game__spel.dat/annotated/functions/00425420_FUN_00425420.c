
/* ==== FUN_00425420 @ 00425420 ==== 
 * signature: undefined __thiscall FUN_00425420(void * this, float param_1)
 * body: 00425420-00425482
 */

void __thiscall FUN_00425420(void *this,float param_1)

{
  longlong lVar1;
  
  if (*(float *)((int)this + 4) < param_1) {
    FUN_00426ca0((undefined4 *)&DAT_0062e210);
    lVar1 = __ftol();
    *(int *)((int)this + 0xc) = (int)lVar1;
    if (0x44c < (int)lVar1) {
      *(undefined4 *)((int)this + 0xc) = 0x44c;
    }
  }
  return;
}


