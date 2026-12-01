
/* ==== FUN_00417b3c @ 00417b3c ==== 
 * signature: undefined __register FUN_00417b3c(undefined4 param_1, int * param_2)
 * body: 00417b3c-00417be8;00417bf0-00417c01
 */

void FUN_00417b3c(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  undefined1 *puStack_24;
  
  puStack_24 = (undefined1 *)0x417b55;
  iVar2 = FUN_00403440(*param_2);
  puStack_24 = (undefined1 *)0x417b5a;
  iVar2 = FUN_0040f454(iVar2);
  iVar2 = (int)*(short *)(iVar2 + 8);
  if (iVar2 < 1) {
    puStack_24 = (undefined1 *)0x417bfb;
    (**(code **)(*param_2 + 4))(param_2,param_1);
    return;
  }
  puStack_24 = (undefined1 *)0x417b76;
  puVar3 = (undefined4 *)FUN_00402804(iVar2 << 2);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  puStack_24 = &stack0xfffffffc;
  iVar4 = FUN_00403440(*param_2);
  FUN_0040f5e8(iVar4,puVar3);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      puVar1 = (undefined4 *)puVar3[iVar4];
      if (puVar1 == (undefined4 *)0x0) break;
      uVar5 = FUN_0040f63c(param_2,(int)puVar1);
      if ((char)uVar5 != '\0') {
        FUN_00418918(param_1,param_2,puVar1);
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_2c;
  puStack_24 = (undefined1 *)0x417bf0;
  pcStack_28 = (code *)0x417be8;
  FUN_0040281c((int)puVar3);
  return;
}


