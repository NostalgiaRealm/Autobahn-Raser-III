
/* ==== FUN_0047f42c @ 0047f42c ==== 
 * signature: int __register FUN_0047f42c(int param_1, undefined * param_2)
 * body: 0047f42c-0047f4b7;0047f4bf-0047f4c8
 */

int FUN_0047f42c(int param_1,undefined *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  
  if (param_2 == (undefined *)0x0) {
    return DAT_0050b9b8;
  }
  puStack_20 = (undefined1 *)0x47f456;
  piVar1 = (int *)FUN_00412384(*(int *)(param_1 + 4));
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  iVar4 = piVar1[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    puStack_20 = &stack0xfffffffc;
    do {
      iVar2 = FUN_00411edc(piVar1,iVar5);
      iVar3 = FUN_00409028(*(undefined **)(iVar2 + 0x48),param_2);
      if (iVar3 == 0) {
        FUN_004039ac();
        return iVar2;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x47f4bf;
  pcStack_24 = (code *)0x47f4b7;
  iVar4 = FUN_004123e8(*(int *)(param_1 + 4));
  return iVar4;
}


