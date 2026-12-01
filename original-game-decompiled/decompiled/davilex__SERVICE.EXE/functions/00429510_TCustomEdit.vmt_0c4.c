
/* ==== TCustomEdit.vmt_0c4 @ 00429510 ==== 
 * signature: undefined __register TCustomEdit.vmt_0c4(int * param_1, int * param_2)
 * body: 00429510-0042959d;004295a5-004295ab
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0c4(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x429527;
  iVar1 = (**(code **)(*param_1 + 0xc0))();
  puStack_1c = (undefined1 *)0x429534;
  uVar2 = (**(code **)(*param_1 + 0xbc))();
  puStack_1c = (undefined1 *)0x429541;
  FUN_00403f14(param_2,(undefined4 *)0x0,uVar2);
  if (uVar2 != 0) {
    puStack_1c = (undefined1 *)0x42954c;
    iVar3 = FUN_00431464((int)param_1);
    puStack_1c = (undefined1 *)0x429552;
    piVar4 = FUN_00409d88(iVar3 + 1);
    pcStack_20 = thunk_FUN_004038d4;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    iVar3 = FUN_00409d9c((int)piVar4);
    FUN_00431474((int)param_1,piVar4,iVar3);
    FUN_00402a98((undefined4 *)((int)piVar4 + iVar1),(undefined4 *)*param_2,uVar2);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x4295a5;
    pcStack_20 = (code *)0x42959d;
    FUN_00409dd4((int)piVar4);
    return;
  }
  return;
}


