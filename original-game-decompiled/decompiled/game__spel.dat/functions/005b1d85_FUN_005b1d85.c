
/* ==== FUN_005b1d85 @ 005b1d85 ==== 
 * signature: float10 __stdcall FUN_005b1d85(void)
 * body: 005b1d85-005b1db6
 */

float10 FUN_005b1d85(void)

{
  int iVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  double local_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x5b1d95;
  iVar1 = FUN_005b1db7(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       (double)in_ST0,local_78);
  if (iVar1 != 0) {
    fVar2 = (float10)FUN_005ade99();
    return fVar2;
  }
  return (float10)local_78[0];
}


