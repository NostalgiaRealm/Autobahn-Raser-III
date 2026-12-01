
/* ==== FUN_0052a510 @ 0052a510 ==== 
 * signature: undefined __thiscall FUN_0052a510(void * this, undefined4 param_1)
 * body: 0052a510-0052a55e
 */

void __thiscall FUN_0052a510(void *this,undefined4 param_1)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = FUN_0052b5f0(*(void **)((int)this + 0xc),param_1);
  if (uVar2 != 0) {
    uVar4 = (uint)*(ushort *)(uVar2 + 6);
    do {
      uVar4 = uVar4 - 1;
      if ((int)uVar4 < 0) {
        return;
      }
      piVar1 = *(int **)(*(int *)(uVar2 + 8) + uVar4 * 4);
    } while ((((*(byte *)(piVar1 + 1) & 2) == 0) ||
             ((**(code **)(*piVar1 + 4))(param_1), (int)uVar4 < 1)) ||
            (uVar3 = FUN_0052b5f0(*(void **)((int)this + 0xc),param_1), uVar3 != 0));
  }
  return;
}


