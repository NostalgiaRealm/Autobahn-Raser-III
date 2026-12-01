
/* ==== FUN_0050a2b0 @ 0050a2b0 ==== 
 * signature: void * __thiscall FUN_0050a2b0(void * this, void * param_1)
 * body: 0050a2b0-0050a2ce
 */

void * __thiscall FUN_0050a2b0(void *this,void *param_1)

{
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
  }
  return this;
}


