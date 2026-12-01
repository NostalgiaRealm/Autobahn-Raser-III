
/* ==== FUN_00415ae0 @ 00415ae0 ==== 
 * signature: undefined __cdecl FUN_00415ae0(int param_1)
 * body: 00415ae0-00415bb2
 */

void __cdecl FUN_00415ae0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = param_1 * 0x38;
  iVar5 = (&DAT_0062c958)[param_1 * 0xe];
  iVar2 = FUN_004646d0((&DAT_0062c970)[param_1 * 0xe]);
  if (*(int *)(&DAT_0062c96c + iVar6) == *(int *)(&DAT_00764ccc + iVar2 * 0x340)) {
    iVar5 = iVar5 * 0xf0;
    piVar1 = (int *)(iVar5 + 0x3c + DAT_00770c00);
    *(undefined4 *)(iVar5 + 0xcc + DAT_00770c00) = 0;
    iVar2 = DAT_00770c00;
    iVar3 = *piVar1 * 0x50 + DAT_00770c68;
    if ((*(int *)(iVar3 + 0x24) < 2) &&
       ((iVar3 = *(int *)(iVar3 + 0x20), iVar3 == -1 ||
        ((iVar3 = iVar3 * 0x50 + DAT_00770c68, *(int *)(iVar3 + 0x24) < 1 &&
         ((iVar3 = *(int *)(iVar3 + 0x20), iVar3 == -1 ||
          (*(int *)(iVar3 * 0x50 + 0x24 + DAT_00770c68) < 1)))))))) {
      (&DAT_0062c95c)[param_1 * 0xe] = 0;
      *(undefined4 *)(&DAT_0062c978 + iVar6) = 0;
      uVar4 = FUN_00415a50(param_1);
      *(undefined4 *)(iVar5 + iVar2 + 0x50) = uVar4;
      *(undefined4 *)(&DAT_0062c974 + iVar6) = *(undefined4 *)(iVar5 + 0x50 + DAT_00770c00);
    }
  }
  return;
}


