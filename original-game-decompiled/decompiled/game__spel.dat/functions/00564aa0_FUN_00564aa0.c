
/* ==== FUN_00564aa0 @ 00564aa0 ==== 
 * signature: undefined __cdecl FUN_00564aa0(undefined4 param_1, int param_2, int param_3)
 * body: 00564aa0-00564b8a
 */

void __cdecl FUN_00564aa0(undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  size_t _Count;
  size_t _Count_00;
  char *pcVar4;
  char local_c8 [200];
  
  FUN_005a7df9(local_c8,&DAT_00617fc4);
  if (param_2 != 0) {
    uVar2 = 0xffffffff;
    pcVar4 = local_c8;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_005a7df9(local_c8 + (~uVar2 - 1),(byte *)&PTR_DAT_00616214);
  }
  if (param_3 != 0) {
    uVar2 = 0xffffffff;
    pcVar4 = local_c8;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    FUN_005a7df9(local_c8 + (~uVar2 - 1),(byte *)s__2_2g_00617fbc);
  }
  uVar2 = 0xffffffff;
  pcVar4 = local_c8;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  iVar3 = ~uVar2 - 1;
  DAT_007a7208 = DAT_007a7208 + iVar3;
  _Count = 0x1ff - iVar3;
  if ((int)_Count < 0) {
    _Count = 0;
  }
  _Count_00 = _Count;
  if ((0x4f < DAT_007a7208) && (0 < (int)_Count)) {
    _Count_00 = _Count - 1;
    DAT_007a7208 = iVar3;
    _strncat(&DAT_007a7008,&DAT_00603a34,_Count);
  }
  _strncat(&DAT_007a7008,local_c8,_Count_00);
  return;
}


