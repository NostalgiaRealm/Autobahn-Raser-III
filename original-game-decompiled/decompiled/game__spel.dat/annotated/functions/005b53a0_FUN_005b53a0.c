
/* ==== FUN_005b53a0 @ 005b53a0 ==== 
 * signature: uint __stdcall FUN_005b53a0(char * param_1)
 * body: 005b53a0-005b545c
 */

uint FUN_005b53a0(char *param_1)

{
  int iVar1;
  int iVar2;
  char local_7c [120];
  
  iVar1 = FUN_005b5737(param_1);
  iVar2 = (*DAT_007a8d84)(iVar1,(-(uint)(DAT_007a8d70 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_007a8d7c = 0;
    return 1;
  }
  iVar2 = __strcmpi((char *)DAT_007a8d74,local_7c);
  if (iVar2 == 0) {
    if (DAT_007a8d70 == 0) {
      iVar2 = 1;
      goto LAB_005b542c;
    }
  }
  else {
    if (((DAT_007a8d70 != 0) || (DAT_007a8d6c == (void *)0x0)) ||
       (iVar2 = FUN_005b87b0(DAT_007a8d74,local_7c,DAT_007a8d6c), iVar2 != 0)) goto LAB_005b544b;
    iVar2 = 0;
LAB_005b542c:
    iVar2 = FUN_005b55b9(iVar1,iVar2);
    if (iVar2 == 0) goto LAB_005b544b;
  }
  DAT_007a8d7c = DAT_007a8d7c | 4;
  DAT_007a8d64 = iVar1;
  DAT_007a8d80 = iVar1;
LAB_005b544b:
  return ~DAT_007a8d7c >> 2 & 1;
}


