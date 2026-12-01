
/* ==== FUN_005b5146 @ 005b5146 ==== 
 * signature: uint __stdcall FUN_005b5146(char * param_1)
 * body: 005b5146-005b5349
 */

uint FUN_005b5146(char *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  char local_7c [120];
  
  iVar1 = FUN_005b5737(param_1);
  iVar2 = (*DAT_007a8d84)(iVar1,(-(uint)(DAT_007a8d68 != 0) & 0xfffff005) + 0x1002,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_007a8d7c = 0;
    return 1;
  }
  iVar2 = __strcmpi(DAT_007a8d78,local_7c);
  if (iVar2 == 0) {
    iVar2 = (*DAT_007a8d84)(iVar1,(-(uint)(DAT_007a8d70 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
    if (iVar2 == 0) {
      DAT_007a8d7c = 0;
      return 1;
    }
    iVar2 = __strcmpi((char *)DAT_007a8d74,local_7c);
    if (iVar2 == 0) {
      DAT_007a8d7c = DAT_007a8d7c | 0x304;
      DAT_007a8d80 = iVar1;
LAB_005b51ec:
      DAT_007a8d64 = iVar1;
    }
    else if ((DAT_007a8d7c & 2) == 0) {
      if ((DAT_007a8d6c == (void *)0x0) ||
         (iVar2 = FUN_005b87b0(DAT_007a8d74,local_7c,DAT_007a8d6c), iVar2 != 0)) {
        if (((DAT_007a8d7c & 1) == 0) && (iVar2 = FUN_005b559a((short)iVar1), iVar2 != 0)) {
          DAT_007a8d7c = DAT_007a8d7c | 1;
          DAT_007a8d80 = iVar1;
        }
      }
      else {
        DAT_007a8d7c = DAT_007a8d7c | 2;
        DAT_007a8d80 = iVar1;
        pvVar3 = (void *)_strlen((char *)DAT_007a8d74);
        if (pvVar3 == DAT_007a8d6c) goto LAB_005b51ec;
      }
    }
  }
  if ((DAT_007a8d7c & 0x300) == 0x300) goto LAB_005b5336;
  iVar2 = (*DAT_007a8d84)(iVar1,(-(uint)(DAT_007a8d70 != 0) & 0xfffff002) + 0x1001,local_7c,0x78);
  if (iVar2 == 0) {
    DAT_007a8d7c = 0;
    return 1;
  }
  iVar2 = __strcmpi((char *)DAT_007a8d74,local_7c);
  if (iVar2 == 0) {
    DAT_007a8d7c = DAT_007a8d7c | 0x200;
    if (((DAT_007a8d70 == 0) && (DAT_007a8d6c != (void *)0x0)) &&
       (pvVar3 = (void *)_strlen((char *)DAT_007a8d74), pvVar3 == DAT_007a8d6c)) {
      iVar2 = 1;
      goto LAB_005b5315;
    }
  }
  else {
    if (((DAT_007a8d70 != 0) || (DAT_007a8d6c == (void *)0x0)) ||
       (iVar2 = FUN_005b87b0(DAT_007a8d74,local_7c,DAT_007a8d6c), iVar2 != 0)) goto LAB_005b5336;
    iVar2 = 0;
LAB_005b5315:
    iVar2 = FUN_005b55b9(iVar1,iVar2);
    if (iVar2 == 0) goto LAB_005b5336;
  }
  DAT_007a8d7c = DAT_007a8d7c | 0x100;
  if (DAT_007a8d64 == 0) {
    DAT_007a8d64 = iVar1;
  }
LAB_005b5336:
  return ~DAT_007a8d7c >> 2 & 1;
}


