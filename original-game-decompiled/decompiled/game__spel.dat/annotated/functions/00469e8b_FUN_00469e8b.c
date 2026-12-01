
/* ==== FUN_00469e8b @ 00469e8b ==== 
 * signature: undefined __thiscall FUN_00469e8b(void * this, int param_1)
 * body: 00469e8b-00469e8f
 */

void __thiscall FUN_00469e8b(void *this,int param_1)

{
  void *pvVar1;
  
  if (param_1 != 0) {
    if (*(int *)((int)this + 8) != 0) {
      FUN_00469ee0((int)this);
    }
    pvVar1 = operator_new(param_1 * 8);
    *(void **)((int)this + 8) = pvVar1;
    FUN_004aa350((uint)(pvVar1 != (void *)0x0),(byte *)s_Could_not_allocate__d_frame_type_005fd2ac);
  }
  *(int *)((int)this + 0xc) = param_1;
  return;
}


