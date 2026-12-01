
/* ==== FUN_0050b4a0 @ 0050b4a0 ==== 
 * signature: void * __thiscall FUN_0050b4a0(void * this, void * param_1)
 * body: 0050b4a0-0050b4dc
 */

void * __thiscall FUN_0050b4a0(void *this,void *param_1)

{
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)param_1 + 0x30);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
    FUN_0050f9c0((void *)((int)this + 0x3c),(void *)((int)param_1 + 0x3c));
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)param_1 + 0x38);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)param_1 + 0x34);
  }
  return this;
}


