
/* ==== FUN_004f251c @ 004f251c ==== 
 * signature: undefined __register FUN_004f251c(int param_1, byte * param_2, ushort param_3, char param_4)
 * body: 004f251c-004f2607;004f2623-004f262a
 */

void FUN_004f251c(int param_1,byte *param_2,ushort param_3,char param_4)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  ushort local_8;
  ushort local_6;
  
  puStack_18 = (undefined1 *)0x4f2532;
  local_8 = param_3;
  local_6 = param_3;
  FUN_004f1d34(param_1);
  if (param_4 != '\0') {
    iVar1 = *(short *)(param_1 + 0x2054) + 2;
    if (iVar1 < 0x2002) {
      puStack_18 = (undefined1 *)0x4f2561;
      FUN_00402a98((undefined4 *)&local_6,
                   (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
      *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
    }
    else {
      puStack_18 = (undefined1 *)0x4f257a;
      FUN_004f262c(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),local_6),2);
    }
    local_8 = ~local_6;
    iVar1 = *(short *)(param_1 + 0x2054) + 2;
    if (iVar1 < 0x2002) {
      puStack_18 = (undefined1 *)0x4f25aa;
      FUN_00402a98((undefined4 *)&local_8,
                   (undefined4 *)(param_1 + 0x34 + (int)*(short *)(param_1 + 0x2054)),2);
      *(short *)(param_1 + 0x2054) = *(short *)(param_1 + 0x2054) + 2;
    }
    else {
      puStack_18 = (undefined1 *)0x4f25c3;
      FUN_004f262c(param_1,CONCAT22((short)((uint)iVar1 >> 0x10),local_8),2);
    }
  }
  puStack_18 = (undefined1 *)0x4f25ce;
  FUN_004f262c(param_1,0,0);
  if (*(int *)(param_1 + 0x10) != 0) {
    puStack_18 = (undefined1 *)0x4f25e0;
    FUN_004f1510(*(int *)(param_1 + 0x10),param_2,(uint)local_6);
  }
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 8) + 8))
            ((int *)**(undefined4 **)(param_1 + 8),param_2,local_6);
  *in_FS_OFFSET = uStack_20;
  return;
}


