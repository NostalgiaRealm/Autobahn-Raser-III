
/* ==== FUN_0050ac20 @ 0050ac20 ==== 
 * signature: void * __thiscall FUN_0050ac20(void * this, void * param_1)
 * body: 0050ac20-0050ac44
 */

void * __thiscall FUN_0050ac20(void *this,void *param_1)

{
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)param_1 + 0x30);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
  }
  return this;
}


