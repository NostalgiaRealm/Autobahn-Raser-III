
/* ==== FUN_004eda00 @ 004eda00 ==== 
 * signature: undefined __stdcall FUN_004eda00(void)
 * body: 004eda00-004eda00
 */

void FUN_004eda00(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_007a6108 != 0) {
    if (*(int *)(DAT_007a6108 + 8) != -1) {
      iVar3 = 0;
      iVar2 = DAT_007a6108;
      do {
        iVar1 = *(int *)(iVar3 + 8 + iVar2);
        if ((iVar1 == -1) || (iVar1 = iVar1 * 0x1c, (&DAT_007a6110)[iVar1] == '\0')) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s__s__d_____destroy_form__Unused_c_0060edb0);
        }
        if (*(code **)(&DAT_007a6118 + iVar1) != (code *)0x0) {
          (**(code **)(&DAT_007a6118 + iVar1))(iVar3 + iVar2);
          iVar2 = DAT_007a6108;
        }
        iVar1 = iVar3 + 0x24;
        iVar3 = iVar3 + 0x1c;
      } while (*(int *)(iVar1 + iVar2) != -1);
    }
    DAT_007a6108 = 0;
    DAT_007a6104 = 0;
  }
  return;
}


