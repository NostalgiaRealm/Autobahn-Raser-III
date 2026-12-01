
/* ==== FUN_004226d0 @ 004226d0 ==== 
 * signature: int __cdecl FUN_004226d0(int param_1)
 * body: 004226d0-00422778
 */

int __cdecl FUN_004226d0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00422170(param_1);
  if (-1 < iVar2) {
    return -2;
  }
  iVar3 = FUN_004221a0();
  iVar2 = DAT_00770c00;
  if (-1 < iVar3) {
    (&DAT_0062e0d8)[iVar3 * 6] = param_1;
    iVar1 = DAT_00756704;
    (&DAT_0062e0dc)[iVar3 * 6] = *(undefined4 *)(param_1 * 0xf0 + 0x34 + iVar2);
    (&DAT_0062e0e8)[iVar3 * 6] = 1;
    if (iVar1 != 1) {
      (&DAT_0062e0ec)[iVar3 * 6] = 1;
      iVar2 = FUN_004af940((&DAT_0062e0d8)[iVar3 * 6],1);
      (&DAT_0062e0e0)[iVar3 * 6] = iVar2;
      return iVar3;
    }
    (&DAT_0062e0ec)[iVar3 * 6] = 0xffffffff;
    iVar2 = FUN_004af940((&DAT_0062e0d8)[iVar3 * 6],0);
    (&DAT_0062e0e0)[iVar3 * 6] = iVar2;
  }
  return iVar3;
}


