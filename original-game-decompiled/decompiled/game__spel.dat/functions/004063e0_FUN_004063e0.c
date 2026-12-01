
/* ==== FUN_004063e0 @ 004063e0 ==== 
 * signature: undefined __cdecl FUN_004063e0(int param_1)
 * body: 004063e0-004064af
 */

void __cdecl FUN_004063e0(int param_1)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar3 = *(int *)(&DAT_0062986c + param_1 * 0x294);
  iVar1 = param_1 * 0x294;
  puVar5 = FUN_0040ec30();
  if ((iVar3 < 0) || (iVar6 = (*(code *)**(undefined4 **)(puVar5 + 0x24))(), iVar6 <= iVar3)) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
  }
  FUN_004aa350(iVar6,(byte *)s__s__d____Invalid_object_index____005e5c24);
  fVar2 = *(float *)((&DAT_00629798)[param_1 * 0xa5] * 0xf0 + 0xc4 + DAT_00770c00);
  if ((*(float *)(&DAT_0062987c + iVar1) < fVar2) &&
     (fVar4 = (fVar2 - *(float *)(&DAT_0062987c + iVar1)) *
              *(float *)(*(int *)(*(int *)(puVar5 + 0x28) + 4) + 0x44 + iVar3 * 0x54) +
              *(float *)(&DAT_0062987c + iVar1), fVar4 < fVar2)) {
    *(undefined4 *)(&DAT_00629884 + iVar1) = 0;
    *(float *)(&DAT_00629888 + iVar1) = fVar2 - fVar4;
  }
  return;
}


