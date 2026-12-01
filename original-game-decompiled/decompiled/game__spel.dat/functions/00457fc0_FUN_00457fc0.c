
/* ==== FUN_00457fc0 @ 00457fc0 ==== 
 * signature: uint __stdcall FUN_00457fc0(void)
 * body: 00457fc0-00458023
 */

uint FUN_00457fc0(void)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  piVar2 = DAT_00770004;
  if (0 < DAT_00770008) {
    do {
      if ((*(int *)(DAT_00770cb0 + 0xfc + *piVar2 * 0x994) == 0xd) ||
         (*(int *)(DAT_00770cb0 + *piVar2 * 0x994 + 0x100) == 0xd)) {
        uVar1 = FUN_004aae90(iVar3 - 1);
        return uVar1;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < DAT_00770008);
  }
  return 0;
}


