
/* ==== FUN_00585c00 @ 00585c00 ==== 
 * signature: undefined __thiscall FUN_00585c00(void * this, void * param_1)
 * body: 00585c00-00585c9e
 */

void __thiscall FUN_00585c00(void *this,void *param_1)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  
  pvVar2 = param_1;
  FUN_00587610((int)param_1);
  uVar1 = *(uint *)((int)param_1 + 0x14);
  if ((uVar1 & 0xc000) == 0) {
    if (0.0 < *(float *)((int)param_1 + 0x54)) {
      if ((uVar1 & 0xc00) != 0) {
        FUN_00587160((int)param_1);
      }
      FUN_00585a10(this,(int)param_1);
      FUN_00586380(param_1,1,2);
      return;
    }
    param_1 = (void *)-*(float *)((int)param_1 + 0x54);
  }
  else {
    param_1 = *(void **)((int)param_1 + 0x50);
  }
  if ((uVar1 & 0xc00) == 0) {
    FUN_00587120((uint)pvVar2);
  }
  iVar3 = *(int *)(*(int *)((int)pvVar2 + 0x28) + 0x1c);
  if ((iVar3 != 0) || (iVar3 = *(int *)(*(int *)((int)pvVar2 + 0x44) + 0x1c), iVar3 != 0)) {
    param_1 = (void *)((float)param_1 + *(float *)(iVar3 + 4));
  }
  FUN_00587060((int)pvVar2,(float)param_1);
  return;
}


