
/* ==== TGraphicControl.dyn_000f @ 00438464 ==== 
 * signature: undefined __register TGraphicControl.dyn_000f(int * param_1, int param_2)
 * body: 00438464-004384db;00438506-00438509
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TGraphicControl_dyn_000f(int *param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  if (*(int *)(param_2 + 4) != 0) {
    puStack_10 = (undefined1 *)0x438486;
    FUN_0041c648(param_1[0x45]);
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pcStack_1c = (code *)0x4384a5;
    puStack_10 = &stack0xfffffffc;
    FUN_0041cb04((int *)param_1[0x45],*(int *)(param_2 + 4));
    pcStack_20 = thunk_FUN_004038d4;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x88))();
    *in_FS_OFFSET = uStack_24;
    pcStack_1c = FUN_004384e3;
    pcStack_20 = (code *)0x4384db;
    FUN_0041cb04((int *)param_1[0x45],0);
    return;
  }
  return;
}


