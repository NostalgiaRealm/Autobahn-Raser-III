
/* ==== FUN_00415a50 @ 00415a50 ==== 
 * signature: undefined4 __cdecl FUN_00415a50(int param_1)
 * body: 00415a50-00415ad1
 */

undefined4 __cdecl FUN_00415a50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = (&DAT_0062c958)[param_1 * 0xe] * 0xf0;
  iVar2 = *(int *)(DAT_00770cb0 + 0xf8 + *(int *)(iVar4 + 0x34 + DAT_00770c00) * 0x994);
  if (0 < iVar2) {
    do {
      iVar1 = iVar4 + DAT_00770c00;
      iVar3 = FUN_004aa7f0(*(int *)(iVar4 + 0x34 + DAT_00770c00),iVar5,1);
      if (iVar3 == *(int *)(iVar1 + 0x3c)) {
        return 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar2);
  }
  return 0;
}


