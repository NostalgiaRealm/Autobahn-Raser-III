
/* ==== FUN_00508880 @ 00508880 ==== 
 * signature: void * __thiscall FUN_00508880(void * this, void * param_1)
 * body: 00508880-0050889e
 */

void * __thiscall FUN_00508880(void *this,void *param_1)

{
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
  }
  return this;
}


