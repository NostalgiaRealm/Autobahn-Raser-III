
/* ==== FUN_005b5494 @ 005b5494 ==== 
 * signature: uint __stdcall FUN_005b5494(char * param_1)
 * body: 005b5494-005b5519
 */

uint FUN_005b5494(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char local_7c [120];
  
  iVar1 = FUN_005b5737(param_1);
  iVar2 = (*DAT_007a8d84)(iVar1,(-(uint)(DAT_007a8d68 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_007a8d7c = 0;
    uVar3 = 1;
  }
  else {
    iVar2 = __strcmpi(DAT_007a8d78,local_7c);
    if (iVar2 == 0) {
      iVar2 = FUN_005b559a((short)iVar1);
      if (iVar2 != 0) {
        DAT_007a8d7c = DAT_007a8d7c | 4;
        DAT_007a8d64 = iVar1;
        DAT_007a8d80 = iVar1;
      }
    }
    uVar3 = ~DAT_007a8d7c >> 2 & 1;
  }
  return uVar3;
}


