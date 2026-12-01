
/* ==== TGraphicControl.dyn_000f @ 004397ec ==== 
 * signature: undefined __register TGraphicControl.dyn_000f(int * param_1, int param_2)
 * body: 004397ec-00439863;0043988e-00439891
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
    puStack_10 = (undefined1 *)0x43980e;
    FUN_0041ccc0(param_1[0x48]);
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    pcStack_1c = (code *)0x43982d;
    puStack_10 = &stack0xfffffffc;
    FUN_0041d17c((int *)param_1[0x48],*(int *)(param_2 + 4));
    pcStack_20 = thunk_FUN_0040391c;
    uStack_24 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_24;
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*param_1 + 0x84))();
    *in_FS_OFFSET = uStack_24;
    pcStack_1c = FUN_0043986b;
    pcStack_20 = (code *)0x439863;
    FUN_0041d17c((int *)param_1[0x48],0);
    return;
  }
  return;
}


