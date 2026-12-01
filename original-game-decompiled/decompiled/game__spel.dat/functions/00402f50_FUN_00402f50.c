
/* ==== FUN_00402f50 @ 00402f50 ==== 
 * signature: undefined __thiscall FUN_00402f50(void * this, float param_1)
 * body: 00402f50-00402f85
 */

void __thiscall FUN_00402f50(void *this,float param_1)

{
  float fVar1;
  
  if (0.0 < (float)*(int *)((int)this + 0x2c)) {
    *(undefined4 *)((int)this + 8) = 0;
    return;
  }
  fVar1 = param_1 + *(float *)((int)this + 8);
  *(float *)((int)this + 8) = fVar1;
  FUN_00402ef0(this,fVar1);
  return;
}


