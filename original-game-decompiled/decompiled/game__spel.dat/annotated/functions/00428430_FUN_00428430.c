
/* ==== FUN_00428430 @ 00428430 ==== 
 * signature: undefined __cdecl FUN_00428430(int param_1, float param_2, char param_3)
 * body: 00428430-00428568
 */

void __cdecl FUN_00428430(int param_1,float param_2,char param_3)

{
  float *pfVar1;
  float10 fVar2;
  float local_20;
  float local_1c;
  float local_18;
  float local_14 [4];
  
  fVar2 = FUN_00428150(param_1,0,param_2);
  FUN_00428280(&local_20,param_1,(float)fVar2,0,param_2,param_3);
  fVar2 = FUN_00428150(param_1,2,param_2);
  pfVar1 = (float *)FUN_00428280(local_14,param_1,(float)fVar2,2,param_2,param_3);
  local_20 = *pfVar1 * 0.01;
  local_1c = pfVar1[1];
  local_18 = pfVar1[2];
  FUN_00428360(param_1);
  FUN_004dc330(0,0,0x78,(byte *)s_frontSteer___f__f__f__005ec288);
  FUN_004dc330(0,0,0xa0,(byte *)s_rearSteer___f__f__f__005ec2a0);
  return;
}


