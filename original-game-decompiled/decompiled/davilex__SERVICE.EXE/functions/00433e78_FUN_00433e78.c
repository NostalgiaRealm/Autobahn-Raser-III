
/* ==== FUN_00433e78 @ 00433e78 ==== 
 * signature: undefined __register FUN_00433e78(int * param_1, undefined4 param_2)
 * body: 00433e78-00433efe;00433f06-00433f0a
 */

void FUN_00433e78(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [16];
  int *local_8;
  
  puStack_20 = (undefined1 *)0x433e8c;
  local_8 = param_1;
  bVar1 = FUN_00437694((int)param_1);
  if ((bVar1) && ((*(byte *)(local_8 + 8) & 8) == 0)) {
    if ((short)local_8[0x45] == 0) {
      puStack_20 = (undefined1 *)0x433eb8;
      FUN_00433f0c((int)local_8);
      pcStack_24 = thunk_FUN_004038d4;
      uStack_28 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_28;
      puStack_20 = &stack0xfffffffc;
      (**(code **)(*local_8 + 0x44))(local_8,local_18);
      (**(code **)(*local_8 + 0x8c))(local_8,param_2,local_18);
      *in_FS_OFFSET = uStack_28;
      puStack_20 = (undefined1 *)0x433f06;
      *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) & 0xffef;
      pcStack_24 = (code *)0x433efe;
      FUN_00433f14(local_8);
      return;
    }
    *(ushort *)(local_8 + 0x11) = *(ushort *)(local_8 + 0x11) | 0x10;
  }
  return;
}


