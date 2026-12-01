
/* ==== FUN_00450de0 @ 00450de0 ==== 
 * signature: int __cdecl FUN_00450de0(char * param_1)
 * body: 00450de0-00450e23
 */

int __cdecl FUN_00450de0(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < DAT_00756b80) {
    iVar2 = 0;
    do {
      iVar1 = FUN_00450db0(param_1,(char *)(iVar2 + DAT_00756b84));
      if (iVar1 != 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x44;
    } while (iVar3 < DAT_00756b80);
  }
  return -1;
}


