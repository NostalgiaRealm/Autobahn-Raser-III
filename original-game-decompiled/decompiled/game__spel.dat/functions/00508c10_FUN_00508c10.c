
/* ==== FUN_00508c10 @ 00508c10 ==== 
 * signature: void * __thiscall FUN_00508c10(void * this, void * param_1)
 * body: 00508c10-00508c49
 */

void * __thiscall FUN_00508c10(void *this,void *param_1)

{
  undefined4 uVar1;
  
  if (this != param_1) {
    FUN_00503370(this,(int)param_1);
    *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x2c);
    if (*(int *)((int)param_1 + 0x30) != 0) {
      uVar1 = FUN_00510110(*(int *)((int)param_1 + 0x30));
      *(undefined4 *)((int)this + 0x30) = uVar1;
      return this;
    }
    *(undefined4 *)((int)this + 0x30) = 0;
  }
  return this;
}


