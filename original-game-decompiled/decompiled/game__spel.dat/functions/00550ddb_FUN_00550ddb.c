
/* ==== FUN_00550ddb @ 00550ddb ==== 
 * signature: undefined __thiscall FUN_00550ddb(void * this, float param_1)
 * body: 00550ddb-00550ddf
 */

void __thiscall FUN_00550ddb(void *this,float param_1)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *(int *)this) {
    pfVar1 = (float *)((int)this + 0x10);
    do {
      iVar2 = iVar2 + 1;
      *pfVar1 = param_1 * *pfVar1;
      pfVar1 = pfVar1 + 1;
    } while (iVar2 < *(int *)this);
  }
  return;
}


