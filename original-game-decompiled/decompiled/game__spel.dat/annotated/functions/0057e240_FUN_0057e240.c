
/* ==== FUN_0057e240 @ 0057e240 ==== 
 * signature: undefined4 __thiscall FUN_0057e240(void * this, int param_1)
 * body: 0057e240-0057e2b7
 */

undefined4 __thiscall FUN_0057e240(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (0 < *(int *)((int)this + 0x44)) {
    iVar3 = 0;
    do {
      iVar1 = FUN_00566e70(*(int *)(*(int *)(iVar3 + 0x10 + *(int *)((int)this + 0x48)) + 0xc));
      if (param_1 == iVar1) {
        FUN_0057deb0(iVar3 + *(int *)((int)this + 0x48));
      }
      iVar1 = FUN_00566e70(*(int *)(*(int *)(iVar3 + 0x14 + *(int *)((int)this + 0x48)) + 0xc));
      if (param_1 == iVar1) {
        FUN_0057deb0(iVar3 + *(int *)((int)this + 0x48));
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x1c;
    } while (iVar2 < *(int *)((int)this + 0x44));
    return 0;
  }
  return 0;
}


