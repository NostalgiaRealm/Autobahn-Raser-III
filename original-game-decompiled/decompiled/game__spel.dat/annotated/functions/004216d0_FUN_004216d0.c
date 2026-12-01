
/* ==== FUN_004216d0 @ 004216d0 ==== 
 * signature: undefined4 __cdecl FUN_004216d0(int param_1)
 * body: 004216d0-0042177a
 */

undefined4 __cdecl FUN_004216d0(int param_1)

{
  int iVar1;
  float fVar2;
  uint uVar3;
  float10 fVar4;
  
  iVar1 = param_1 * 0x294;
  uVar3 = (int)*(uint *)(&DAT_006299bc + param_1 * 0x294) >> 0x1f;
  if ((6 < (int)((*(uint *)(&DAT_006299bc + param_1 * 0x294) ^ uVar3) - uVar3)) ||
     (40.0 <= ABS(*(float *)(*(int *)(*(int *)(&DAT_00629994 + iVar1) * 0x10 + iVar1 + 0x629894) *
                             0xf0 + 0xc4 + DAT_00770c00) * 3.6))) {
    *(undefined4 *)(&DAT_006299e0 + iVar1) = 0;
  }
  else {
    fVar4 = FUN_004aa1d0(0x76d660);
    fVar2 = *(float *)(&DAT_006299e0 + iVar1);
    *(float *)(&DAT_006299e0 + iVar1) = (float)(fVar4 + (float10)fVar2);
    if ((float10)3.0 <= fVar4 + (float10)fVar2) {
      return 1;
    }
  }
  return 0;
}


