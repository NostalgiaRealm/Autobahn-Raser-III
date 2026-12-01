
/* ==== FUN_004edaa0 @ 004edaa0 ==== 
 * signature: undefined __cdecl FUN_004edaa0(int param_1)
 * body: 004edaa0-004edb5d
 */

void __cdecl FUN_004edaa0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if (DAT_007a6108 != 0) {
    FUN_004eda00();
  }
  DAT_0060e594 = 0xffffffff;
  DAT_007a6108 = param_1;
  DAT_007a6104 = 0;
  if (*(int *)(param_1 + 8) != -1) {
    iVar3 = 0;
    iVar2 = DAT_007a6104;
    do {
      DAT_007a6104 = iVar2;
      iVar2 = *(int *)(iVar3 + 8 + DAT_007a6108);
      if ((iVar2 == -1) || (iVar2 = iVar2 * 0x1c, (&DAT_007a6110)[iVar2] == '\0')) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____destroy_form__Unused_c_0060edb0);
      }
      if (*(code **)(&DAT_007a6114 + iVar2) != (code *)0x0) {
        (**(code **)(&DAT_007a6114 + iVar2))(iVar3 + DAT_007a6108,iVar4);
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar3 + 0x24;
      iVar3 = iVar3 + 0x1c;
      iVar2 = DAT_007a6104 + 1;
    } while (*(int *)(iVar1 + DAT_007a6108) != -1);
    return;
  }
  DAT_007a6104 = 0xffffffff;
  return;
}


