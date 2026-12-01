
/* ==== FUN_004f15e0 @ 004f15e0 ==== 
 * signature: undefined FUN_004f15e0(void)
 * body: 004f15e0-004f1707
 */

void FUN_004f15e0(char *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  int iVar2;
  int extraout_EDX;
  undefined4 *in_FS_OFFSET;
  int *piVar3;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined1 *puStack_2c;
  int iStack_24;
  undefined4 *puStack_20;
  int iStack_1c;
  undefined4 *puStack_18;
  int iStack_14;
  int *piStack_10;
  int *piStack_c;
  char *pcStack_8;
  
  puStack_20 = (undefined4 *)0x0;
  iStack_24 = 0;
  puStack_18 = (undefined4 *)0x0;
  iStack_1c = 0;
  puStack_2c = (undefined1 *)0x4f1606;
  piStack_10 = param_3;
  piStack_c = param_2;
  pcStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_30 = &UNK_004f1708;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  iStack_14 = FUN_00404460("=",pcStack_8);
  if (iStack_14 < 1) {
    FUN_00403ebc("Assertion failure");
  }
  FUN_004043bc((int *)&pcStack_8,1,iStack_14);
  iStack_14 = FUN_00404460(",",pcStack_8);
  if (iStack_14 < 1) {
    FUN_00403ebc("Assertion failure");
  }
  piVar3 = &iStack_1c;
  uVar1 = iStack_14 - 1;
  if (SBORROW4(iStack_14,1)) {
    thunk_FUN_00402868((uint)piVar3);
    uVar1 = extraout_ECX;
  }
  FUN_0040437c((int)pcStack_8,1,uVar1,piVar3);
  FUN_004094c0(iStack_1c,(int *)&puStack_18);
  FUN_00403f2c(piStack_c,puStack_18);
  piVar3 = &iStack_24;
  uVar1 = FUN_00404174((int)pcStack_8);
  iVar2 = iStack_14 + 1;
  if (SCARRY4(iStack_14,1)) {
    thunk_FUN_00402868(uVar1);
    uVar1 = extraout_ECX_00;
    iVar2 = extraout_EDX;
  }
  FUN_0040437c((int)pcStack_8,iVar2,uVar1,piVar3);
  FUN_004094c0(iStack_24,(int *)&puStack_20);
  FUN_00403f2c(piStack_10,puStack_20);
  *in_FS_OFFSET = uStack_34;
  puStack_2c = &UNK_004f170f;
  puStack_30 = (undefined *)0x4f16ff;
  FUN_00403efc(&iStack_24,4);
  puStack_30 = (undefined *)0x4f1707;
  FUN_00403ed8((int *)&pcStack_8);
  return;
}


