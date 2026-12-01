
/* ==== FUN_0057ddf0 @ 0057ddf0 ==== 
 * signature: undefined4 * __thiscall FUN_0057ddf0(void * this, double * param_1, double * param_2)
 * body: 0057ddf0-0057de5b
 */

undefined4 * __thiscall FUN_0057ddf0(void *this,double *param_1,double *param_2)

{
  undefined4 *puVar1;
  double *pdVar2;
  double dVar3;
  undefined4 *puVar4;
  
  puVar1 = *(undefined4 **)((int)this + 0x14);
  puVar4 = *(undefined4 **)(puVar1[2] + 0x14);
  if (puVar4 == puVar1) {
    return this;
  }
  do {
    pdVar2 = (double *)*puVar4;
    dVar3 = (*param_1 - *pdVar2) * (*param_1 - *pdVar2) +
            (param_1[1] - pdVar2[1]) * (param_1[1] - pdVar2[1]) +
            (param_1[2] - pdVar2[2]) * (param_1[2] - pdVar2[2]);
    if (dVar3 < *param_2) {
      *param_2 = dVar3;
      this = puVar4;
    }
    puVar4 = *(undefined4 **)(puVar4[2] + 0x14);
  } while (puVar4 != puVar1);
  return this;
}


