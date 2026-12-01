
/* ==== FUN_0052a5c0 @ 0052a5c0 ==== 
 * signature: undefined __thiscall FUN_0052a5c0(void * this, undefined4 param_1, undefined4 param_2)
 * body: 0052a5c0-0052a616
 */

void __thiscall FUN_0052a5c0(void *this,undefined4 param_1,undefined4 param_2)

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
    } while ((((*(byte *)(piVar1 + 1) & 4) == 0) ||
             ((**(code **)(*piVar1 + 0xc))(param_2), (int)uVar4 < 1)) ||
            (uVar3 = FUN_0052b5f0(*(void **)((int)this + 0xc),param_1), uVar3 != 0));
  }
  return;
}


