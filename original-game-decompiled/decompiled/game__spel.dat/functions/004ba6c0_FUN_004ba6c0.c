
/* ==== FUN_004ba6c0 @ 004ba6c0 ==== 
 * signature: int __cdecl FUN_004ba6c0(char * param_1)
 * body: 004ba6c0-004ba703;004ba707-004ba73a;004ba73e-004ba790
 */

int __cdecl FUN_004ba6c0(char *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = false;
  iVar4 = 0;
  if (0 < DAT_0079637c) {
    iVar3 = 0;
    do {
      if (bVar1) goto LAB_004ba771;
      if ((iVar3 < 0) || (DAT_0079637c <= iVar4)) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d____T_ARRAY__get_used___ill_005e71e4);
      }
      if (*(char *)(DAT_00796388 + iVar4) == '\x01') {
        if (*(int *)(iVar3 + 0x9c + DAT_00796378) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d____string_is_not_initialis_005ec6f8);
        }
        iVar2 = __strcmpi(param_1,*(char **)(iVar3 + 0x98 + DAT_00796378));
        if (iVar2 != 0) goto LAB_004ba759;
        bVar1 = true;
      }
      else {
LAB_004ba759:
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0xac;
      }
    } while (iVar4 < DAT_0079637c);
    if (bVar1) {
LAB_004ba771:
      if (iVar4 != -1) {
        return iVar4;
      }
    }
  }
  iVar4 = FUN_004cd1e0(2,param_1);
  return iVar4;
}


