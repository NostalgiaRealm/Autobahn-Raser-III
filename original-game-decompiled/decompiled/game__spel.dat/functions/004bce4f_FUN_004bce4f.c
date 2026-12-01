
/* ==== FUN_004bce4f @ 004bce4f ==== 
 * signature: undefined __thiscall FUN_004bce4f(void * this, int param_1, float param_2, float param_3, float param_4)
 * body: 004bce4f-004bceff
 */

void __thiscall FUN_004bce4f(void *this,int param_1,float param_2,float param_3,float param_4)

{
  float *pfVar1;
  
  if (param_1 != 0) {
    pfVar1 = (float *)((int)this + 0xc);
    FUN_004cbd40(this,this,pfVar1);
    *pfVar1 = -*pfVar1;
    *(float *)((int)this + 0x14) = -*(float *)((int)this + 0x14);
  }
  FUN_004cbd10((float *)((int)this + 0x5c),(float *)((int)this + 0xc));
  param_2 = *(float *)((int)this + 0xc);
  param_4 = *(float *)((int)this + 0x14);
  *(float *)((int)this + 0x5c) = 130.0;
  param_3 = 0.0;
  FUN_004cb490(&param_2);
  *(float *)((int)this + 0x1c) = param_4;
  *(float *)((int)this + 0x2c) = param_3;
  *(float *)((int)this + 0x3c) = -param_2;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(float *)((int)this + 0x24) = param_2;
  *(float *)((int)this + 0x34) = param_3;
  *(float *)((int)this + 0x44) = param_4;
  return;
}


