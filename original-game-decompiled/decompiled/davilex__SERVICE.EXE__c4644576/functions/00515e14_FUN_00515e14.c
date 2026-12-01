
/* ==== FUN_00515e14 @ 00515e14 ==== 
 * signature: undefined FUN_00515e14(void)
 * body: 00515e14-00515f20
 */

void FUN_00515e14(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_18;
  undefined4 *puStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_1c = &stack0xfffffffc;
  iStack_c = 0;
  iStack_10 = 0;
  puStack_14 = (undefined4 *)0x0;
  puStack_18 = (undefined4 *)0x0;
  puStack_20 = &UNK_00515f21;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  iStack_8 = param_1;
  if (*(int *)(param_1 + 0x584) == 0) {
    iVar1 = FUN_005148ec(param_1);
    (**(code **)(**(int **)(iVar1 + 0x20) + 0x6c))(*(int **)(iVar1 + 0x20),&iStack_10);
    if (iStack_10 == 0) {
      FUN_00403f70(&iStack_c,0x515f34);
    }
    else {
      iVar1 = FUN_005148ec(iStack_8);
      (**(code **)(**(int **)(iVar1 + 0x20) + 0x6c))(*(int **)(iVar1 + 0x20),&puStack_14);
      FUN_004041c0(&iStack_c,(undefined4 *)"Reports\\",puStack_14);
    }
    FUN_00515940(iStack_c,&puStack_18);
    FUN_0040417c(&iStack_c,puStack_18);
    FUN_00515a98(iStack_c);
    iVar1 = FUN_005148ec(iStack_8);
    uVar2 = FUN_004e32ec((int *)&PTR_TAppObj_vmt_000_004e20ac,'\x01',iStack_c,iVar1);
    *(undefined4 *)(iStack_8 + 0x584) = uVar2;
    FUN_00515c34(iStack_8);
    FUN_00515ca8(iStack_8);
  }
  else if ((*(char *)(param_1 + 0x588) != '\0') || (*(char *)(param_1 + 0x589) != '\0')) {
    puStack_1c = &stack0xfffffffc;
    FUN_00515c34(param_1);
    FUN_00515ca8(iStack_8);
  }
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_00515f28;
  puStack_20 = (undefined *)0x515f20;
  FUN_00403efc((int *)&puStack_18,4);
  return;
}


