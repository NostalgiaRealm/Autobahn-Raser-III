
/* ==== FUN_005b49f0 @ 005b49f0 ==== 
 * signature: undefined4 __stdcall FUN_005b49f0(void)
 * body: 005b49f0-005b4aba
 */

undefined4 FUN_005b49f0(void)

{
  int *piVar1;
  uint uVar2;
  
  if (DAT_007a8a98 == 0) {
    PTR_DAT_00622c40 = *(undefined **)PTR_PTR_00622c70;
    PTR_DAT_00622c44 = *(undefined **)(PTR_PTR_00622c70 + 4);
    PTR_DAT_00622c48 = *(undefined **)(PTR_PTR_00622c70 + 8);
    PTR_PTR_00622c70 = (undefined *)&PTR_DAT_00622c40;
    FUN_005b4c14((int)DAT_007a8d34);
    FUN_005a95cc(DAT_007a8d34);
    DAT_007a8d34 = (int *)0x0;
    return 0;
  }
  piVar1 = FUN_005aa5fb(1,0x30);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_005b4abb((int)piVar1);
    if (uVar2 == 0) {
      *piVar1 = *(int *)PTR_PTR_00622c70;
      piVar1[1] = *(int *)(PTR_PTR_00622c70 + 4);
      piVar1[2] = *(int *)(PTR_PTR_00622c70 + 8);
      PTR_PTR_00622c70 = (undefined *)piVar1;
      FUN_005b4c14((int)DAT_007a8d34);
      FUN_005a95cc(DAT_007a8d34);
      DAT_007a8d34 = piVar1;
      return 0;
    }
    FUN_005b4c14((int)piVar1);
    FUN_005a95cc(piVar1);
  }
  return 1;
}


