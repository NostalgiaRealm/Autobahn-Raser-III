
/* ==== FUN_004a4880 @ 004a4880 ==== 
 * signature: undefined __thiscall FUN_004a4880(void * this, float * param_1)
 * body: 004a4880-004a48d2
 */

void __thiscall FUN_004a4880(void *this,float *param_1)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float local_c0 [16];
  double local_80 [16];
  
  FUN_00525590(*(void **)((int)this + 8),local_80);
  pfVar1 = (float *)FUN_004a9260(local_c0,local_80);
  pfVar3 = local_c0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *pfVar3 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    pfVar3 = pfVar3 + 1;
  }
  pfVar1 = local_c0;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


