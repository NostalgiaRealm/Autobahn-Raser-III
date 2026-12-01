
/* ==== FUN_005212a0 @ 005212a0 ==== 
 * signature: undefined __thiscall FUN_005212a0(void * this, float param_1)
 * body: 005212a0-005212e8
 */

void __thiscall FUN_005212a0(void *this,float param_1)

{
  if (param_1 < 0.0) {
    *(undefined4 *)((int)this + 300) = 0;
    return;
  }
  if (1.0 < param_1) {
    *(undefined4 *)((int)this + 300) = 0x3f800000;
    return;
  }
  *(float *)((int)this + 300) = param_1;
  return;
}


