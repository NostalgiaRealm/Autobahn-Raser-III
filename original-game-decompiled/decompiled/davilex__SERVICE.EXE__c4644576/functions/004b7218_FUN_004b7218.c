
/* ==== FUN_004b7218 @ 004b7218 ==== 
 * signature: undefined FUN_004b7218(void)
 * body: 004b7218-004b730e
 */

void FUN_004b7218(int param_1,LPCSTR param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_EDX;
  uint extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined1 *puStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined2 auStack_72 [45];
  int iStack_18;
  int iStack_14;
  uint uStack_10;
  LPCSTR pCStack_c;
  int iStack_8;
  
  iStack_14 = 0;
  puStack_90 = (undefined1 *)0x4b7234;
  pCStack_c = param_2;
  iStack_8 = param_1;
  FUN_00404328((int)param_2);
  puStack_94 = &UNK_004b730f;
  uStack_98 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_98;
  if (*(char *)(*(int *)(iStack_8 + 4) + 0x2ee) == '\0') {
    puStack_90 = &stack0xfffffffc;
    FUN_004b6874(iStack_8,&uStack_8c);
    uStack_88 = 0x20000000;
    FUN_0040466c((BSTR)&iStack_14,pCStack_c);
    iVar1 = FUN_00404174((int)pCStack_c);
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      iStack_18 = uVar2 + 1;
      uStack_10 = 0;
      do {
        uVar2 = uStack_10 + 1;
        if (SCARRY4(uStack_10,1)) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        uVar2 = uVar2 - 1;
        iVar1 = iStack_14;
        if (*(uint *)(iStack_14 + -4) <= uVar2) {
          uVar2 = thunk_FUN_00402868(uVar2);
          iVar1 = extraout_EDX;
        }
        uVar3 = CONCAT22((short)(uVar2 + 1 >> 0x10),*(undefined2 *)(iVar1 + -2 + (uVar2 + 1) * 2));
        uVar2 = uStack_10;
        if (0x1f < uStack_10) {
          uVar3 = thunk_FUN_00402868(uVar3);
          uVar2 = extraout_EDX_00;
        }
        auStack_72[uVar2] = (short)uVar3;
        uStack_10 = uStack_10 + 1;
        iStack_18 = iStack_18 + -1;
      } while (iStack_18 != 0);
    }
    FUN_004b68e8(iStack_8,&uStack_8c);
  }
  else {
    puStack_90 = &stack0xfffffffc;
    FUN_004a7094(*(int *)(iStack_8 + 0xc),pCStack_c);
  }
  *in_FS_OFFSET = uStack_98;
  puStack_90 = &UNK_004b7316;
  puStack_94 = (undefined *)0x4b7306;
  FUN_0040454c(&iStack_14);
  puStack_94 = (undefined *)0x4b730e;
  FUN_00403ed8((int *)&pCStack_c);
  return;
}


