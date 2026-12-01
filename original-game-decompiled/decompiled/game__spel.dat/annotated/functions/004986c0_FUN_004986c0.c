
/* ==== FUN_004986c0 @ 004986c0 ==== 
 * signature: undefined __thiscall FUN_004986c0(void * this, undefined4 param_1)
 * body: 004986c0-0049877f
 */

void __thiscall FUN_004986c0(void *this,undefined4 param_1)

{
  switch(param_1) {
  case 8:
    FUN_004987b0(this,0);
    FUN_004985e0(this,*(int **)((int)this + 0x20),0.9);
    return;
  case 9:
    FUN_004987b0(this,0);
    FUN_004985e0(this,*(int **)((int)this + 0x1c),0.9);
    return;
  case 10:
    FUN_004987b0(this,1);
    FUN_004985e0(this,*(int **)((int)this + 0x18),0.9);
    return;
  case 0xb:
    FUN_004987b0(this,0);
    FUN_004985e0(this,*(int **)((int)this + 0x24),1.0);
    return;
  default:
    FUN_004987b0(this,0);
    return;
  }
}


