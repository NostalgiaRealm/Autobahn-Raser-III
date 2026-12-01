
/* ==== TNotifyEventList.dyn_ffff @ 00479acc ==== 
 * signature: undefined __register TNotifyEventList.dyn_ffff(undefined4 * param_1)
 * body: 00479acc-00479b4f;00479c60-00479cb3
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TNotifyEventList_dyn_ffff(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uStack_148;
  code *pcStack_144;
  undefined1 *puStack_140;
  undefined4 uStack_13c;
  code *pcStack_138;
  code *pcStack_134;
  int local_124 [67];
  int local_18 [3];
  int local_c;
  undefined4 *local_8;
  
  pcStack_134 = (code *)&stack0xfffffffc;
  local_124[1] = 0;
  local_124[0] = 0;
  local_18[1] = 0;
  local_18[0] = 0;
  pcStack_138 = thunk_FUN_0040391c;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_c = 0;
  local_8 = param_1;
  while( true ) {
    puStack_140 = (undefined1 *)0x479c80;
    iVar3 = FUN_00474cdc((int)local_8);
    if (iVar3 <= local_c) break;
    puStack_140 = (undefined1 *)0x479b0f;
    local_18[2] = FUN_00474cdc((int)local_8);
    pcStack_144 = thunk_FUN_00403794;
    uStack_148 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_148;
    puStack_140 = &stack0xfffffffc;
    piVar1 = (int *)(**(code **)*local_8)(local_8,local_c);
    iVar3 = FUN_0040334c(piVar1,(int)&PTR_TNotifyEventContainer_vmt_000_00479974);
    (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 0xc),local_8[3]);
    *in_FS_OFFSET = uStack_148;
    puStack_140 = (undefined1 *)0x479c68;
    uVar2 = FUN_00474cdc((int)local_8);
    if (uVar2 == local_18[2]) {
      bVar4 = SCARRY4(local_c,1);
      local_c = local_c + 1;
      if (bVar4) {
        puStack_140 = (undefined1 *)0x479c78;
        thunk_FUN_00402868(uVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_13c;
  pcStack_134 = FUN_00479cbb;
  pcStack_138 = (code *)0x479ca6;
  FUN_00403efc(local_124,2);
  pcStack_138 = (code *)0x479cb3;
  FUN_00403efc(local_18,2);
  return;
}


