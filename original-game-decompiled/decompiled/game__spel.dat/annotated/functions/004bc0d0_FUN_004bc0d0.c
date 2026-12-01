
/* ==== FUN_004bc0d0 @ 004bc0d0 ==== 
 * signature: undefined __thiscall FUN_004bc0d0(void * this, int param_1)
 * body: 004bc0d0-004bc126
 */

void __thiscall FUN_004bc0d0(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)((int)this + 4);
  iVar2 = 2;
  iVar1 = DAT_00795f60;
  do {
    if (((*(int *)(iVar1 + 8 + piVar3[-1] * 0x48) == *(int *)(param_1 * 0x48 + 8 + iVar1)) &&
        (*(int *)(param_1 * 0x48 + 0x2c + iVar1) == 4)) && (*piVar3 != param_1)) {
      FUN_004c78c0(param_1);
      *piVar3 = param_1;
      iVar1 = DAT_00795f60;
    }
    piVar3 = piVar3 + 3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


