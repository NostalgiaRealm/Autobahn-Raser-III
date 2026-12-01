
/* ==== FUN_00418130 @ 00418130 ==== 
 * signature: int __cdecl FUN_00418130(int param_1, int param_2)
 * body: 00418130-004181df
 */

/* WARNING: Variable defined which should be unmapped: param_2 */

int __cdecl FUN_00418130(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(int *)(param_2 * 0x50 + 4 + DAT_00770c68) == 2) {
    iVar3 = param_1 * 0xf0;
    iVar2 = *(int *)(iVar3 + 0x34 + DAT_00770c00);
    if (*(int *)(iVar3 + 0x50 + DAT_00770c00) == 0) {
      iVar2 = *(int *)(DAT_00770cb0 + 0xf4 + iVar2 * 0x994);
    }
    else {
      iVar2 = *(int *)(DAT_00770cb0 + 0xf8 + iVar2 * 0x994);
    }
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar1 = FUN_004aa7f0(*(int *)(iVar3 + 0x34 + DAT_00770c00),iVar4,
                             *(int *)(iVar3 + 0x50 + DAT_00770c00));
        if (*(int *)(iVar1 * 0x50 + 4 + DAT_00770c68) != 2) {
          return param_2;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return param_2;
}


