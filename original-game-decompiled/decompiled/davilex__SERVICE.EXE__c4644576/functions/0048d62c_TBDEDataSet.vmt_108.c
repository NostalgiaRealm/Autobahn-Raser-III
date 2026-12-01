
/* ==== TBDEDataSet.vmt_108 @ 0048d62c ==== 
 * signature: undefined __register TBDEDataSet.vmt_108(int * param_1, char param_2, char param_3)
 * body: 0048d62c-0048d715
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBDEDataSet_vmt_108(int *param_1,char param_2,char param_3)

{
  uint uVar1;
  int *in_FS_OFFSET;
  int iStack_30;
  int iStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x48d643;
  FUN_00474458(param_1);
  puStack_14 = (undefined1 *)0x48d64e;
  (**(code **)(*param_1 + 0xfc))();
  puStack_14 = (undefined1 *)0x48d658;
  FUN_00471d04((int)param_1,0);
  puStack_14 = (undefined1 *)0x48d660;
  FUN_00473a6c(param_1);
  puStack_14 = (undefined1 *)0x48d668;
  FUN_00473a84((int)param_1);
  if ((char)param_1[0x26] == '\0') {
    puStack_14 = (undefined1 *)0x48d67c;
    FUN_0048d0b4((int)param_1);
  }
  pcStack_18 = thunk_FUN_0040391c;
  iStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_1c;
  if (param_3 == '\0') {
    puStack_14 = &stack0xfffffffc;
    if (param_2 != '\0') {
      puStack_14 = &stack0xfffffffc;
      uVar1 = thunk_FUN_004816ce(param_1[0x5a]);
      FUN_00487318(uVar1);
    }
    iStack_30 = param_1[0x5a];
    thunk_FUN_004816bc(iStack_30);
  }
  else {
    puStack_14 = &stack0xfffffffc;
    if (param_2 != '\0') {
      puStack_14 = &stack0xfffffffc;
      uVar1 = thunk_FUN_004816d4(param_1[0x5a]);
      FUN_00487318(uVar1);
    }
    iStack_30 = param_1[0x5a];
    thunk_FUN_004816c2(iStack_30);
  }
  *in_FS_OFFSET = iStack_30;
  if ((char)param_1[0x26] == '\0') {
    FUN_0048d170((int)param_1);
  }
  return;
}


