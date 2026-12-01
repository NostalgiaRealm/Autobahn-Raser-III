
/* ==== FUN_005b55b9 @ 005b55b9 ==== 
 * signature: undefined4 __cdecl FUN_005b55b9(int param_1, int param_2)
 * body: 005b55b9-005b561a
 */

undefined4 __cdecl FUN_005b55b9(int param_1,int param_2)

{
  int iVar1;
  size_t sVar2;
  size_t sVar3;
  char local_7c [120];
  
  iVar1 = (*DAT_007a8d84)((ushort)param_1 & 0x3ff | 0x400,1,local_7c,0x78);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = FUN_005b5737(local_7c);
  if ((param_1 != iVar1) && (param_2 != 0)) {
    sVar2 = FUN_005b5770(DAT_007a8d74);
    sVar3 = _strlen(DAT_007a8d74);
    if (sVar2 == sVar3) {
      return 0;
    }
  }
  return 1;
}


