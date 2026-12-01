
/* ==== FUN_0050b650 @ 0050b650 ==== 
 * signature: undefined __thiscall FUN_0050b650(void * this, void * param_1)
 * body: 0050b650-0050b69e
 */

void __thiscall FUN_0050b650(void *this,void *param_1)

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


