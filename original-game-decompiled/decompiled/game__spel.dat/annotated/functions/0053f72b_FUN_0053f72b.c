
/* ==== FUN_0053f72b @ 0053f72b ==== 
 * signature: undefined __thiscall FUN_0053f72b(void * this, float * param_1, float param_2, void * param_3)
 * body: 0053f72b-0053f72f
 */

void __thiscall FUN_0053f72b(void *this,float *param_1,float param_2,void *param_3)

{
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined1 auStack_128 [152];
  undefined1 auStack_90 [80];
  undefined4 uStack_40;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float *pfStack_c;
  int iStack_8;
  
  FUN_00402d50(auStack_90,0x10,2,FUN_00526b60);
  iStack_24 = *(int *)((int)this + 0x7c);
  if (iStack_24 == 0) {
    iStack_20 = (int)this + 0xb0;
    iStack_28 = *(int *)(*(int *)((int)this + 0x44) + 0xa4);
    iStack_24 = *(int *)((int)this + 0x78);
    fStack_138 = -*(float *)this;
    fStack_134 = -*(float *)((int)this + 4);
    iStack_1c = (int)this + 0xa0;
    pfStack_c = &fStack_138;
    fStack_130 = -*(float *)((int)this + 8);
  }
  else {
    iStack_28 = *(int *)((int)this + 0x78);
    if (iStack_28 == 0) {
      iStack_28 = *(int *)(*(int *)((int)this + 0x40) + 0xa4);
    }
    iStack_20 = (int)this + 0xa0;
    iStack_1c = (int)this + 0xb0;
    pfStack_c = this;
  }
  fStack_18 = *(float *)((int)this + 0x68);
  iStack_8 = (int)this + 0x10;
  uStack_40 = 0;
  if ((*(int *)(iStack_28 + 0x10) == 0) && (*(int *)(iStack_24 + 0x10) == 0)) {
    FUN_0053f4d0(*(float *)((int)param_3 + 0x44),fStack_18,&fStack_14,&fStack_10);
    if (*(char *)((int)param_3 + 0x34) != '\0') {
      FUN_0053fe00(auStack_128,param_3);
    }
  }
  else {
    FUN_0053f4d0(0.0,fStack_18,&fStack_14,&fStack_10);
  }
  FUN_0053e400(auStack_128,param_1,1.4013e-45,(int)*(short *)((int)this + 0x5a),param_2);
  return;
}


