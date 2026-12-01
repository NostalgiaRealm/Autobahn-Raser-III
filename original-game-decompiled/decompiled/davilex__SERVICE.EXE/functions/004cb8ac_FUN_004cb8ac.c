
/* ==== FUN_004cb8ac @ 004cb8ac ==== 
 * signature: undefined FUN_004cb8ac(void)
 * body: 004cb8ac-004cb966
 */

void FUN_004cb8ac(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  char *pcStack_8;
  
  puStack_14 = (undefined1 *)0x4cb8be;
  pcStack_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_18 = &UNK_004cb967;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puStack_14 = &stack0xfffffffc;
  iVar1 = FUN_00404394("@",pcStack_8);
  if (((iVar1 != 0) && (iVar1 = FUN_00404394(".",pcStack_8), iVar1 != 0)) &&
     (iVar1 = FUN_00404394(",",pcStack_8), iVar1 == 0)) {
    iVar1 = FUN_00404394(".",pcStack_8);
    iVar2 = FUN_004040ac((int)pcStack_8);
    if (iVar1 < iVar2) {
      iVar1 = FUN_00404394("@",pcStack_8);
      uVar3 = iVar1 + 1;
      if (SCARRY4(iVar1,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
      }
      if (*(uint *)(pcStack_8 + -4) <= uVar3 - 1) {
        thunk_FUN_00402890(uVar3 - 1);
      }
    }
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_004cb96e;
  puStack_18 = (undefined *)0x4cb966;
  FUN_00403e30((int *)&pcStack_8);
  return;
}


