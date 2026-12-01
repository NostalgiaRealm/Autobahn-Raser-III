
/* ==== FUN_004253f0 @ 004253f0 ==== 
 * signature: undefined __thiscall FUN_004253f0(void * this, uint param_1)
 * body: 004253f0-0042540f
 */

void __thiscall FUN_004253f0(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = param_1 & ((int)param_1 < 0) - 1;
  if (0x44c < (int)uVar1) {
    uVar1 = 0x44c;
  }
  *(uint *)((int)this + 0xc) = uVar1;
  return;
}


