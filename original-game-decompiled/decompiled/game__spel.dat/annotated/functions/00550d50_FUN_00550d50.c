
/* ==== FUN_00550d50 @ 00550d50 ==== 
 * signature: undefined __thiscall FUN_00550d50(void * this, int param_1)
 * body: 00550d50-00550d75
 */

void __thiscall FUN_00550d50(void *this,int param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)this) {
    pfVar1 = (float *)((int)this + 0x10);
    do {
      iVar2 = iVar2 + 1;
      *pfVar1 = *pfVar1 - *(float *)((param_1 - (int)this) + (int)pfVar1);
      pfVar1 = pfVar1 + 1;
    } while (iVar2 < *(int *)this);
  }
  return;
}


