
/* ==== FUN_00496710 @ 00496710 ==== 
 * signature: undefined __thiscall FUN_00496710(void * this, int param_1)
 * body: 00496710-0049678d
 */

void __thiscall FUN_00496710(void *this,int param_1)

{
  if (param_1 == 0) {
    if (*(int *)((int)this + 0x40) != 0) {
      FUN_00496100(this,0);
      FUN_00496140(this,0);
    }
  }
  else {
    if (param_1 == 5) {
      if (*(int *)((int)this + 0x40) != 5) {
        FUN_00496100(this,1);
        FUN_00496140(this,0);
        FUN_004966b0((int)this);
      }
      FUN_00496310((int)this);
      *(undefined4 *)((int)this + 0x40) = 5;
      return;
    }
    if (*(int *)((int)this + 0x40) != param_1) {
      FUN_00496100(this,1);
      FUN_00496140(this,1);
      *(int *)((int)this + 0x40) = param_1;
      return;
    }
  }
  *(int *)((int)this + 0x40) = param_1;
  return;
}


