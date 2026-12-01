
/* ==== FUN_004de5b0 @ 004de5b0 ==== 
 * signature: undefined4 __stdcall FUN_004de5b0(void)
 * body: 004de5b0-004de62a
 */

undefined4 FUN_004de5b0(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (DAT_0079b700 != 0) {
    FUN_004de560();
    iVar4 = 0;
    if (0 < DAT_0079b6d8) {
      iVar3 = 0;
      iVar2 = DAT_0079b6e4;
      do {
        if (*(int *)(iVar3 + 0x30 + iVar2) != 0) {
          if (*(int *)(iVar3 + 0x34 + iVar2) == 1) {
            piVar1 = *(int **)(iVar3 + 0x2c + iVar2);
            (**(code **)(*piVar1 + 8))(piVar1);
            iVar2 = DAT_0079b6e4;
          }
          piVar1 = *(int **)(iVar3 + 0x28 + iVar2);
          (**(code **)(*piVar1 + 8))(piVar1);
          *(undefined4 *)(iVar3 + 0x30 + DAT_0079b6e4) = 0;
          *(undefined4 *)(iVar3 + 0x38 + DAT_0079b6e4) = 0;
          iVar2 = DAT_0079b6e4;
        }
        iVar4 = iVar4 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar4 < DAT_0079b6d8);
    }
    return 0;
  }
  return 0;
}


