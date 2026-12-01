
/* ==== FUN_004118f0 @ 004118f0 ==== 
 * signature: int __register FUN_004118f0(int param_1)
 * body: 004118f0-0041198c;00411994-0041199d
 */

int FUN_004118f0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x411906;
  puVar2 = (undefined4 *)FUN_00412980(DAT_00525624);
  pcStack_20 = thunk_FUN_0040391c;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iVar5 = puVar2[2];
  puStack_1c = &stack0xfffffffc;
  if (-1 < iVar5 + -1) {
    iVar4 = 0;
    puStack_1c = &stack0xfffffffc;
    do {
      iVar3 = FUN_004125c0(puVar2,iVar4);
      cVar1 = FUN_0040311c(iVar3,param_1);
      if (cVar1 != '\0') {
        FUN_004039f4();
        return iVar3;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  iVar5 = (**(code **)(*DAT_00525628 + 0x50))(DAT_00525628,param_1);
  if (-1 < iVar5) {
    iVar5 = (**(code **)(*DAT_00525628 + 0x18))(DAT_00525628,iVar5);
    FUN_004039f4();
    return iVar5;
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = (undefined1 *)0x411994;
  pcStack_20 = (code *)0x41198c;
  iVar5 = FUN_004129e4(DAT_00525624);
  return iVar5;
}


