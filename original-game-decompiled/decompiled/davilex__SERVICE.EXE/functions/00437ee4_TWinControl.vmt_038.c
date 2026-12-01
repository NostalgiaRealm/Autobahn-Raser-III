
/* ==== TWinControl.vmt_038 @ 00437ee4 ==== 
 * signature: undefined1 __register TWinControl.vmt_038(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00437ee4-0043800f;004380a3-004380ac
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined1 TWinControl_vmt_038(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  int local_38;
  int local_34;
  int local_28;
  int local_24;
  int local_18;
  undefined1 local_11;
  undefined4 local_10;
  undefined4 local_c;
  int *local_8;
  
  local_11 = 1;
  puStack_48 = (undefined1 *)0x437f02;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) && (*(char *)((int)local_8 + 0x4b) != '\x05')) {
    if ((*(byte *)(local_8 + 8) & 0x10) != 0) {
      puStack_48 = (undefined1 *)0x437f28;
      iVar3 = FUN_004343b8((int)local_8);
      if (iVar3 < 1) {
        return local_11;
      }
    }
    puStack_48 = (undefined1 *)0x437f3e;
    (**(code **)(*local_8 + 0xa8))(local_8,&local_28);
    puStack_48 = (undefined1 *)0x437f49;
    (**(code **)(*local_8 + 0x44))(local_8,&local_38);
    puStack_48 = (undefined1 *)0x437f57;
    (**(code **)(*local_8 + 0x88))(local_8,&local_38);
    puStack_48 = (undefined1 *)0x437f5f;
    FUN_00433f0c((int)local_8);
    pcStack_4c = thunk_FUN_004038d4;
    uStack_50 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_50;
    puStack_48 = &stack0xfffffffc;
    iVar3 = FUN_004343b8((int)local_8);
    if (-1 < iVar3 + -1) {
      local_18 = 0;
      do {
        piVar4 = (int *)FUN_0043437c((int)local_8,local_18);
        if ((*(char *)((int)piVar4 + 0x47) != '\0') ||
           (((*(byte *)(piVar4 + 8) & 0x10) != 0 && ((*(byte *)((int)piVar4 + 0x41) & 4) == 0)))) {
          if ((*(char *)((int)local_8 + 0x4b) == '\0') ||
             ((byte)(*(char *)((int)local_8 + 0x4b) - 3U) < 2)) {
            iVar5 = local_28 - local_38;
          }
          else {
            iVar5 = 0;
          }
          if (*(byte *)((int)local_8 + 0x4b) < 3) {
            iVar6 = local_24 - local_34;
          }
          else {
            iVar6 = 0;
          }
          (**(code **)(*piVar4 + 0x80))
                    (piVar4,piVar4[0xc] - iVar5,piVar4[0xd] - iVar6,piVar4[0xf],piVar4[0xe]);
        }
        local_18 = local_18 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *in_FS_OFFSET = uStack_50;
    puStack_48 = &DAT_00438017;
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
    pcStack_4c = (code *)0x43800f;
    uVar2 = FUN_00433f14(local_8);
    return uVar2;
  }
  return local_11;
}


