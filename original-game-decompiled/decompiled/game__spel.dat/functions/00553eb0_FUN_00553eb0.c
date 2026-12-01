
/* ==== FUN_00553eb0 @ 00553eb0 ==== 
 * signature: undefined __thiscall FUN_00553eb0(void * this, undefined4 param_1, float * param_2)
 * body: 00553eb0-00553ff2
 */

void __thiscall FUN_00553eb0(void *this,undefined4 param_1,float *param_2)

{
  float fVar1;
  int *piVar2;
  int iStack_1c;
  undefined8 local_18;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_005c6f28;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  local_18 = 0x100;
  local_10 = FUN_00529b40(0x400);
  local_4 = 0;
  piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 4) + 4) + 0x14))(param_1);
  (**(code **)(*piVar2 + 0x14))(&iStack_1c);
  while( true ) {
    iStack_1c = iStack_1c + -1;
    if (iStack_1c < 0) break;
    FUN_00554d10(this,local_4,*(float **)((int)(LPVOID)local_18 + iStack_1c * 4),param_2,
                 (float *)&stack0xffffffd0);
  }
  if (*(float *)this < *(float *)((int)this + 0x8c)) {
    fVar1 = 0.25 / *(float *)((int)this + 0x8c);
    *(float *)((int)this + 0x90) = *(float *)((int)this + 0x90) * fVar1;
    *(float *)((int)this + 0x94) = *(float *)((int)this + 0x94) * fVar1;
    *(float *)((int)this + 0x98) = *(float *)((int)this + 0x98) * fVar1;
  }
  if (((LPVOID)local_18 != (LPVOID)((int)&local_18 + 4)) && ((LPVOID)local_18 != (LPVOID)0x0)) {
    FUN_005a95cc((LPVOID)local_18);
  }
  ExceptionList = local_18._4_4_;
  return;
}


