
/* ==== TNotifyEventList.dyn_ffff @ 0047180c ==== 
 * signature: undefined __register TNotifyEventList.dyn_ffff(undefined4 * param_1)
 * body: 0047180c-0047188f;004719a0-004719f3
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
  pcStack_138 = thunk_FUN_004038d4;
  uStack_13c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_13c;
  local_c = 0;
  local_8 = param_1;
  while( true ) {
    puStack_140 = (undefined1 *)0x4719c0;
    iVar3 = FUN_0046d5bc((int)local_8);
    if (iVar3 <= local_c) break;
    puStack_140 = (undefined1 *)0x47184f;
    local_18[2] = FUN_0046d5bc((int)local_8);
    pcStack_144 = thunk_FUN_0040379c;
    uStack_148 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_148;
    puStack_140 = &stack0xfffffffc;
    piVar1 = (int *)(**(code **)*local_8)(local_8,local_c);
    iVar3 = FUN_004033b0(piVar1,(int)&PTR_TNotifyEventContainer_vmt_000_004716b4);
    (**(code **)(iVar3 + 4))(*(undefined4 *)(iVar3 + 8),local_8[3]);
    *in_FS_OFFSET = uStack_148;
    puStack_140 = (undefined1 *)0x4719a8;
    uVar2 = FUN_0046d5bc((int)local_8);
    if (uVar2 == local_18[2]) {
      bVar4 = SCARRY4(local_c,1);
      local_c = local_c + 1;
      if (bVar4) {
        puStack_140 = (undefined1 *)0x4719b8;
        thunk_FUN_00402890(uVar2);
      }
    }
  }
  *in_FS_OFFSET = uStack_13c;
  pcStack_134 = FUN_004719fb;
  pcStack_138 = (code *)0x4719e6;
  FUN_00403e54(local_124,2);
  pcStack_138 = (code *)0x4719f3;
  FUN_00403e54(local_18,2);
  return;
}


