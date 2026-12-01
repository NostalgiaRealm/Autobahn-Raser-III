
/* ==== FUN_00402e70 @ 00402e70 ==== 
 * signature: undefined __thiscall FUN_00402e70(void * this, float param_1)
 * body: 00402e70-00402e88
 */

void __thiscall FUN_00402e70(void *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)this;
  *(float *)this = param_1 + fVar1;
  FUN_00402e30(this,param_1 + fVar1);
  return;
}


