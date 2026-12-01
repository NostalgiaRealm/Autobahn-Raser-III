
/* ==== FUN_0050a2f0 @ 0050a2f0 ==== 
 * signature: void * __thiscall FUN_0050a2f0(void * this, void * param_1)
 * body: 0050a2f0-0050a31a
 */

void * __thiscall FUN_0050a2f0(void *this,void *param_1)

{
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    FUN_004f14b0((void *)((int)this + 0x30),(void *)((int)param_1 + 0x30));
    *(undefined1 *)((int)this + 0x48) = *(undefined1 *)((int)param_1 + 0x48);
  }
  return this;
}


