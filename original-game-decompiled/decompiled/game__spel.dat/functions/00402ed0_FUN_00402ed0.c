
/* ==== FUN_00402ed0 @ 00402ed0 ==== 
 * signature: undefined __thiscall FUN_00402ed0(void * this, float param_1)
 * body: 00402ed0-00402eea
 */

void __thiscall FUN_00402ed0(void *this,float param_1)

{
  float fVar1;
  
  fVar1 = param_1 + *(float *)((int)this + 4);
  *(float *)((int)this + 4) = fVar1;
  FUN_00402e90(this,fVar1);
  return;
}


