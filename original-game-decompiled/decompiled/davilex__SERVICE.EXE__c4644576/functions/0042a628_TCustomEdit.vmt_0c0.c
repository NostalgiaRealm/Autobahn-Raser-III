
/* ==== TCustomEdit.vmt_0c0 @ 0042a628 ==== 
 * signature: undefined __register TCustomEdit.vmt_0c0(int * param_1, int * param_2)
 * body: 0042a628-0042a6b5;0042a6bd-0042a6c3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomEdit_vmt_0c0(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  
  puStack_1c = (undefined1 *)0x42a63f;
  iVar1 = (**(code **)(*param_1 + 0xbc))();
  puStack_1c = (undefined1 *)0x42a64c;
  uVar2 = (**(code **)(*param_1 + 0xb8))();
  puStack_1c = (undefined1 *)0x42a659;
  FUN_00403fc0(param_2,(undefined4 *)0x0,uVar2);
  if (uVar2 != 0) {
    puStack_1c = (undefined1 *)0x42a664;
    iVar3 = FUN_00432520((int)param_1);
    puStack_1c = (undefined1 *)0x42a66a;
    piVar4 = FUN_0040a26c(iVar3 + 1);
    pcStack_20 = thunk_FUN_0040391c;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    puStack_1c = &stack0xfffffffc;
    iVar3 = FUN_0040a280((int)piVar4);
    FUN_00432530((int)param_1,piVar4,iVar3);
    FUN_00402a70((undefined4 *)((int)piVar4 + iVar1),(undefined4 *)*param_2,uVar2);
    *in_FS_OFFSET = uStack_24;
    puStack_1c = (undefined1 *)0x42a6bd;
    pcStack_20 = (code *)0x42a6b5;
    FUN_0040a2b8((int)piVar4);
    return;
  }
  return;
}


