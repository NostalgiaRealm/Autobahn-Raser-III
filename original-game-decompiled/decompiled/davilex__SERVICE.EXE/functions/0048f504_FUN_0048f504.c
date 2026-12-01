
/* ==== FUN_0048f504 @ 0048f504 ==== 
 * signature: undefined FUN_0048f504(void)
 * body: 0048f504-0048f5c9
 */

void FUN_0048f504(int param_1)

{
  undefined1 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  int *piStack_10;
  int iStack_c;
  int iStack_8;
  
  puStack_14 = &stack0xfffffffc;
  piStack_10 = (int *)0x0;
  puStack_18 = &UNK_0048f5ca;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  puVar1 = &stack0xfffffffc;
  iStack_8 = param_1;
  if (param_1 == 0) {
    FUN_00403e14("OAC_DisconnectControls:  Parameter kan niet nil zijn");
    puVar1 = puStack_14;
  }
  puStack_14 = puVar1;
  iStack_c = 0;
  while( true ) {
    iVar6 = FUN_004343b8(iStack_8);
    if (iVar6 <= iStack_c) break;
    piVar3 = (int *)FUN_0043437c(iStack_8,iStack_c);
    piVar4 = FUN_00406368((int *)&piStack_10);
    cVar2 = FUN_004032b4(piVar3,(int *)&UNK_0048f640,piVar4);
    if (cVar2 == '\0') {
      piVar3 = (int *)FUN_0043437c(iStack_8,iStack_c);
      uVar5 = FUN_00403398(piVar3,(int)&PTR_TWinControl_vmt_000_0042dac8);
      if ((char)uVar5 != '\0') {
        FUN_0043437c(iStack_8,iStack_c);
        uVar5 = FUN_0048f504();
      }
    }
    else {
      uVar5 = (**(code **)(*piStack_10 + 0x40))(piStack_10,0);
    }
    bVar7 = SCARRY4(iStack_c,1);
    iStack_c = iStack_c + 1;
    if (bVar7) {
      thunk_FUN_00402890(uVar5);
    }
  }
  *in_FS_OFFSET = uStack_1c;
  puStack_14 = &UNK_0048f5d1;
  puStack_18 = (undefined *)0x48f5c9;
  FUN_00406368((int *)&piStack_10);
  return;
}


