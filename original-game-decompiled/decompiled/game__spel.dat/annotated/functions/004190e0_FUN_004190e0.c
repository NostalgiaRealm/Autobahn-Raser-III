
/* ==== FUN_004190e0 @ 004190e0 ==== 
 * signature: undefined __cdecl FUN_004190e0(int param_1)
 * body: 004190e0-00419153
 */

void __cdecl FUN_004190e0(int param_1)

{
  float *this;
  void *pvVar1;
  float10 fVar2;
  
  pvVar1 = (void *)(&DAT_00629798)[param_1 * 0xa5];
  this = (float *)(&DAT_0062982c + param_1 * 0x294);
  FUN_00403090(this,1);
  fVar2 = FUN_004aa1d0(0x76d660);
  FUN_00402e70(this,(float)(fVar2 * (float10)75.0));
  FUN_00402ef0(this,0.0);
  FUN_00402e90(this,0.0);
  FUN_00403150(this,0);
  FUN_00427ca0(pvVar1,this);
  return;
}


