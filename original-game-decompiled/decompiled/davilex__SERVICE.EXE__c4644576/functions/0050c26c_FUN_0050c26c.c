
/* ==== FUN_0050c26c @ 0050c26c ==== 
 * signature: undefined __register FUN_0050c26c(int param_1, byte * param_2, ushort param_3, char param_4)
 * body: 0050c26c-0050c353;0050c36f-0050c376
 */

void FUN_0050c26c(int param_1,byte *param_2,ushort param_3,char param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  ushort local_8;
  ushort local_6;
  
  puStack_18 = (undefined1 *)0x50c282;
  local_8 = param_3;
  local_6 = param_3;
  FUN_0050baa8(param_1);
  if (param_4 != '\0') {
    iVar1 = *(int *)(param_1 + 0x2054) + 2;
    if (iVar1 < 0x2002) {
      puStack_18 = (undefined1 *)0x50c2b0;
      FUN_00402a70((undefined4 *)&local_6,
                   (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
      *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
    }
    else {
      puStack_18 = (undefined1 *)0x50c2c8;
      FUN_0050c378(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),local_6),2);
    }
    local_8 = ~local_6;
    iVar1 = *(int *)(param_1 + 0x2054) + 2;
    if (iVar1 < 0x2002) {
      puStack_18 = (undefined1 *)0x50c2f7;
      FUN_00402a70((undefined4 *)&local_8,
                   (undefined4 *)(param_1 + 0x34 + *(int *)(param_1 + 0x2054)),2);
      *(int *)(param_1 + 0x2054) = *(int *)(param_1 + 0x2054) + 2;
    }
    else {
      puStack_18 = (undefined1 *)0x50c30f;
      FUN_0050c378(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),local_8),2);
    }
  }
  puStack_18 = (undefined1 *)0x50c31a;
  FUN_0050c378(param_1,0,0);
  if (*(int *)(param_1 + 0x10) != 0) {
    puStack_18 = (undefined1 *)0x50c32c;
    FUN_0050b2d4(*(int *)(param_1 + 0x10),param_2,(uint)local_6);
  }
  pcStack_1c = thunk_FUN_00403668;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 8) + 8))
            ((int *)**(undefined4 **)(param_1 + 8),param_2,local_6);
  *in_FS_OFFSET = uStack_20;
  return;
}


