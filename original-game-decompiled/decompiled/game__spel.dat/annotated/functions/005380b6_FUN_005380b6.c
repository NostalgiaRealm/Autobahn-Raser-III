
/* ==== FUN_005380b6 @ 005380b6 ==== 
 * signature: undefined4 __thiscall FUN_005380b6(void * this, float param_1, float param_2, int param_3, int param_4)
 * body: 005380b6-005380bf
 */

undefined4 __thiscall FUN_005380b6(void *this,float param_1,float param_2,int param_3,int param_4)

{
  float fVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  short asStack_a [3];
  
  iVar4 = 1;
  psVar3 = asStack_a;
  while( true ) {
    iVar2 = (int)*psVar3;
    fVar1 = *(float *)((int)this + iVar2 * 4 + 0x58) * *(float *)((int)this + 0x68) * param_1;
    if ((fVar1 < (*(float *)(param_3 + iVar2 * 4) - (float)*(double *)((int)this + iVar2 * 8 + 8)) *
                 param_2) ||
       ((*(float *)(param_4 + iVar2 * 4) - (float)*(double *)((int)this + iVar2 * 8 + 8)) * param_2
        < fVar1)) break;
    iVar4 = iVar4 + -1;
    psVar3 = psVar3 + -1;
    if (iVar4 < 0) {
      return 1;
    }
  }
  return 0;
}


