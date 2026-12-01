
/* ==== FUN_004bdfd0 @ 004bdfd0 ==== 
 * signature: undefined __cdecl FUN_004bdfd0(float * param_1, float * param_2)
 * body: 004bdfd0-004be075
 */

void __cdecl FUN_004bdfd0(float *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float local_a4 [5];
  float local_90 [4];
  float local_80 [16];
  float local_40 [16];
  
  pfVar2 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar2 = *param_2;
    param_2 = param_2 + 1;
    pfVar2 = pfVar2 + 1;
  }
  FUN_004be150(local_80,local_90,local_a4 + 4);
  iVar3 = 0;
  do {
    local_a4[0] = 0.0;
    local_a4[1] = 0.0;
    local_a4[2] = 0.0;
    local_a4[3] = 0.0;
    *(undefined4 *)((int)local_a4 + iVar3) = 0x3f800000;
    FUN_004be080((int)local_80,(int)local_90,local_a4);
    pfVar4 = local_a4;
    pfVar2 = (float *)((int)local_40 + iVar3);
    iVar5 = 4;
    do {
      fVar1 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      *pfVar2 = fVar1;
      pfVar2 = pfVar2 + 4;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar3 = iVar3 + 4;
  } while (iVar3 < 0x10);
  pfVar2 = local_40;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *param_1 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


