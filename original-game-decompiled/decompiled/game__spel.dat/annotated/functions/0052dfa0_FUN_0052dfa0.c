
/* ==== FUN_0052dfa0 @ 0052dfa0 ==== 
 * signature: undefined2 * __thiscall FUN_0052dfa0(void * this, int param_1)
 * body: 0052dfa0-0052dfd1
 */

undefined2 * __thiscall FUN_0052dfa0(void *this,int param_1)

{
  undefined4 uVar1;
  
  *(short *)this = (short)param_1;
  *(undefined2 *)((int)this + 2) = 0;
  if (param_1 != 0) {
    uVar1 = FUN_00529b40(param_1 << 2);
    *(undefined4 *)((int)this + 4) = uVar1;
    return this;
  }
  *(undefined4 *)((int)this + 4) = 0;
  return this;
}


