
/* ==== FUN_00525530 @ 00525530 ==== 
 * signature: undefined __thiscall FUN_00525530(void * this, double * param_1)
 * body: 00525530-00525580
 */

void __thiscall FUN_00525530(void *this,double *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_00530fc0((undefined4 *)param_1);
  if (*(void **)((int)this + 0x2c) == (void *)0x0) {
    FUN_00530fc0((undefined4 *)param_1);
  }
  else {
    FUN_0052e530(*(void **)((int)this + 0x2c),param_1);
  }
  fVar1 = *(float *)((int)this + 0x34);
  fVar2 = *(float *)((int)this + 0x38);
  param_1[0xc] = (double)*(float *)((int)this + 0x30);
  param_1[0xe] = (double)fVar2;
  param_1[0xd] = (double)fVar1;
  return;
}


