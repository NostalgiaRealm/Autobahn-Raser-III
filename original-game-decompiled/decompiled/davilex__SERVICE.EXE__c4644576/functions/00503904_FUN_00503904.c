
/* ==== FUN_00503904 @ 00503904 ==== 
 * signature: undefined4 __register FUN_00503904(char * param_1)
 * body: 00503904-00503954
 */

undefined4 FUN_00503904(char *param_1)

{
  int iVar1;
  LPCSTR lpFileName;
  DWORD DVar2;
  undefined4 uVar3;
  char acStack_108 [256];
  
  uVar3 = 0;
  iVar1 = FUN_00404460("*",param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_00404460("?",param_1);
    if (iVar1 == 0) {
      lpFileName = (LPCSTR)FUN_0040a0d8(acStack_108,param_1);
      DVar2 = GetFileAttributesA(lpFileName);
      if ((DVar2 != 0xffffffff) && ((DVar2 & 0x10) != 0)) {
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


