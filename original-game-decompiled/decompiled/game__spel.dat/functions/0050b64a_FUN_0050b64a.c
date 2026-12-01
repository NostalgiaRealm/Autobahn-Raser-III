
/* ==== FUN_0050b64a @ 0050b64a ==== 
 * signature: undefined __thiscall FUN_0050b64a(void * this, void * param_1)
 * body: 0050b64a-0050b64f
 */

void __thiscall FUN_0050b64a(void *this,void *param_1)

{
  short sVar1;
  
  FUN_004f8fc0(param_1,*(byte *)this);
  if ((*(short *)this != 0xff) && (sVar1 = 0, 0 < *(short *)this)) {
    do {
      FUN_004f8fc0(param_1,*(byte *)((int)this + sVar1 * 4 + 4));
      FUN_004fc990(param_1);
      sVar1 = sVar1 + 1;
    } while (sVar1 < *(short *)this);
  }
  return;
}


