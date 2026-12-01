
/* ==== FUN_004e09d8 @ 004e09d8 ==== 
 * signature: int __cdecl FUN_004e09d8(LPCSTR param_1)
 * body: 004e09d8-004e0a7d
 */

int __cdecl FUN_004e09d8(LPCSTR param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (DAT_0079b700 == 0) {
    return -1;
  }
  iVar2 = FUN_004de780(1);
  if (iVar2 == -1) {
    return -1;
  }
  FUN_004d9360((byte *)s_new_3d_buffer_used__d_0060bb64);
  iVar3 = FUN_004df530(param_1,iVar2);
  if (iVar3 != 0) {
    return -1;
  }
  iVar3 = iVar2 * 0x44;
  *(undefined4 *)(iVar3 + 0x30 + DAT_0079b6e4) = 1;
  uVar4 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar6 = pcVar6 + -uVar4;
  pcVar7 = (char *)(iVar3 + DAT_0079b6e4);
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar7 = pcVar7 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar7 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar7 = pcVar7 + 1;
  }
  *(int *)(iVar3 + 0x38 + DAT_0079b6e4) = *(int *)(iVar3 + 0x38 + DAT_0079b6e4) + 1;
  return iVar2;
}


