
/* ==== FUN_0053e350 @ 0053e350 ==== 
 * signature: undefined __thiscall FUN_0053e350(void * this, float * param_1, int param_2)
 * body: 0053e350-0053e3f0
 */

void __thiscall FUN_0053e350(void *this,float *param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float local_10 [4];
  
  FUN_005326b0(*(void **)((int)this + param_2 * 4 + 0x30),param_1,local_10);
  pfVar1 = (float *)((int)this + param_2 * 0x10 + 0x78);
  pfVar2 = (float *)((int)this + param_2 * 0x10 + 0x98);
  FUN_005274b0(*(void **)((int)this + param_2 * 4 + 0x100),
               *(float **)((int)this + param_2 * 4 + 0x108),local_10,param_1,pfVar2,pfVar1);
  *(float *)((int)this + param_2 * 0x10 + 0x38) =
       *(float *)((int)this + param_2 * 0x10 + 0x38) + *pfVar1;
  *(float *)((int)this + param_2 * 0x10 + 0x3c) =
       *(float *)((int)this + param_2 * 0x10 + 0x7c) + *(float *)((int)this + param_2 * 0x10 + 0x3c)
  ;
  *(float *)((int)this + param_2 * 0x10 + 0x40) =
       *(float *)((int)this + param_2 * 0x10 + 0x80) + *(float *)((int)this + param_2 * 0x10 + 0x40)
  ;
  *(float *)((int)this + param_2 * 0x10 + 0x58) =
       *pfVar2 + *(float *)((int)this + param_2 * 0x10 + 0x58);
  *(float *)((int)this + param_2 * 0x10 + 0x5c) =
       *(float *)((int)this + param_2 * 0x10 + 0x9c) + *(float *)((int)this + param_2 * 0x10 + 0x5c)
  ;
  *(float *)((int)this + param_2 * 0x10 + 0x60) =
       *(float *)((int)this + param_2 * 0x10 + 0xa0) + *(float *)((int)this + param_2 * 0x10 + 0x60)
  ;
  return;
}


