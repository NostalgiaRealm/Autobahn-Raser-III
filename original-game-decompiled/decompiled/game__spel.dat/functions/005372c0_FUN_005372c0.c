
/* ==== FUN_005372c0 @ 005372c0 ==== 
 * signature: undefined __thiscall FUN_005372c0(void * this, float param_1)
 * body: 005372c0-00537323
 */

void __thiscall FUN_005372c0(void *this,float param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(float *)((int)this + 0x648) != param_1) {
    *(float *)((int)this + 0x648) = param_1;
    if (this == (void *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 4);
    }
    FUN_00539cc0(piVar1);
    iVar2 = 0;
    if (0 < *(short *)((int)this + 0x18)) {
      do {
        (**(code **)(*(int *)this + 4))(iVar2,param_1);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(short *)((int)this + 0x18));
    }
  }
  return;
}


