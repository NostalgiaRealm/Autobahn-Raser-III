
/* ==== FUN_00509130 @ 00509130 ==== 
 * signature: void * __thiscall FUN_00509130(void * this, void * param_1)
 * body: 00509130-0050916d
 */

void * __thiscall FUN_00509130(void *this,void *param_1)

{
  undefined4 uVar1;
  
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
    if (*(int *)((int)param_1 + 0x30) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00510110(*(int *)((int)param_1 + 0x30));
    }
    *(undefined4 *)((int)this + 0x30) = uVar1;
    FUN_0050f9c0((void *)((int)this + 0x34),(void *)((int)param_1 + 0x34));
  }
  return this;
}


