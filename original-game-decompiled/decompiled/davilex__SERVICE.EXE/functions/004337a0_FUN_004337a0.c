
/* ==== FUN_004337a0 @ 004337a0 ==== 
 * signature: undefined __register FUN_004337a0(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 004337a0-00433863;0043386b-00433870
 */

void FUN_004337a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  if (*(int *)(param_1 + 0x184) != 0) {
    puStack_1c = (undefined1 *)0x4337c7;
    piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
    pcStack_20 = thunk_FUN_004038d4;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    iVar5 = *(int *)(*(int *)(param_1 + 0x184) + 8);
    puStack_1c = &stack0xfffffffc;
    FUN_004121c8(piVar2,iVar5);
    if (-1 < iVar5 + -1) {
      iVar6 = 0;
      iVar4 = iVar5;
      do {
        iVar3 = FUN_00411edc(*(int **)(param_1 + 0x184),iVar6);
        iVar1 = *(int *)(iVar3 + 0x174);
        if ((-1 < iVar1) && (iVar1 < iVar5)) {
          FUN_004120cc(piVar2,iVar1,iVar3);
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (-1 < iVar5 + -1) {
      iVar4 = 0;
      do {
        iVar6 = FUN_00411edc(piVar2,iVar4);
        if (iVar6 != 0) {
          FUN_00437424(iVar6,(short)iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x43386b;
    pcStack_20 = (code *)0x433863;
    FUN_00403220(piVar2);
    return;
  }
  return;
}


