
/* ==== FUN_004090c0 @ 004090c0 ==== 
 * signature: undefined __cdecl FUN_004090c0(int param_1)
 * body: 004090c0-004091ac
 */

void __cdecl FUN_004090c0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = (&DAT_00629798)[param_1 * 0xa5] * 0xf0;
  iVar1 = iVar2 + DAT_00770c00;
  fVar3 = FUN_004aa1d0(0x76d660);
  *(float *)(iVar1 + 0xc4) =
       (float)((float10)*(float *)(iVar1 + 0xc4) -
              fVar3 * (float10)*(float *)(iVar1 + 0xc4) * (float10)5.0);
  iVar1 = iVar2 + DAT_00770c00;
  fVar3 = FUN_004aa1d0(0x76d660);
  *(float *)(iVar1 + 0xbc) =
       (float)((float10)*(float *)(iVar1 + 0xbc) -
              fVar3 * (float10)*(float *)(iVar1 + 0xbc) * (float10)5.0);
  iVar1 = iVar2 + DAT_00770c00;
  fVar3 = FUN_004aa1d0(0x76d660);
  *(float *)(iVar1 + 0xcc) =
       (float)((float10)*(float *)(iVar1 + 0xcc) -
              fVar3 * (float10)*(float *)(iVar1 + 0xcc) * (float10)5.0);
  iVar1 = FUN_00407d70(*(int *)(iVar2 + 0x34 + DAT_00770c00),
                       *(int *)(DAT_00756808 * 0xf0 + 0x34 + DAT_00770c00));
  if (iVar1 < -DAT_00756660) {
    FUN_0040dab0(param_1);
    *(undefined4 *)(iVar2 + 0x5c + DAT_00770c00) = 0;
  }
  return;
}


