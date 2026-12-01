
/* ==== FUN_004112f0 @ 004112f0 ==== 
 * signature: int __register FUN_004112f0(int param_1)
 * body: 004112f0-0041138c;00411394-0041139d
 */

int FUN_004112f0(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x411306;
  piVar2 = (int *)FUN_00412384(DAT_0050b620);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar5 = piVar2[2];
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      iVar3 = FUN_00411edc(piVar2,iVar4);
      cVar1 = FUN_0040317c(iVar3,param_1);
      if (cVar1 != '\0') {
        FUN_004039ac();
        return iVar3;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = (**(code **)(*DAT_0050b624 + 0x50))(DAT_0050b624,param_1);
  if (-1 < iVar5) {
    iVar5 = (**(code **)(*DAT_0050b624 + 0x18))(DAT_0050b624,iVar5);
    FUN_004039ac();
    return iVar5;
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x411394;
  pcStack_20 = (code *)0x41138c;
  iVar5 = FUN_004123e8(DAT_0050b620);
  return iVar5;
}


