
/* ==== FUN_00409000 @ 00409000 ==== 
 * signature: undefined4 __cdecl FUN_00409000(int param_1)
 * body: 00409000-004090b8
 */

undefined4 __cdecl FUN_00409000(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(&DAT_006297e4 + param_1 * 0x294) * 0xf0;
  fVar1 = *(float *)(iVar3 + 0xc4 + DAT_00770c00);
  fVar2 = *(float *)(iVar3 + 0xbc + DAT_00770c00);
  if ((fVar1 * fVar1 + fVar2 * fVar2 < 50.0) &&
     (iVar4 = *(int *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 +
              DAT_00795e80, iVar3 = *(int *)(iVar3 + DAT_00770c00 + 0x24),
     fVar1 = *(float *)(iVar4 + 0x50) - *(float *)(DAT_00795e80 + iVar3 + 0x50 + iVar3 * 0xa8),
     fVar2 = *(float *)(iVar4 + 0x58) - *(float *)(DAT_00795e80 + iVar3 + 0x58 + iVar3 * 0xa8),
     fVar1 * fVar1 + fVar2 * fVar2 < 25000.0)) {
    return 1;
  }
  return 0;
}


