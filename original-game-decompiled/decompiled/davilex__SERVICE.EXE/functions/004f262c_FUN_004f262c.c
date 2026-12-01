
/* ==== FUN_004f262c @ 004f262c ==== 
 * signature: undefined __register FUN_004f262c(int param_1, undefined4 param_2, ushort param_3)
 * body: 004f262c-004f267c;004f2698-004f26b7
 */

void FUN_004f262c(int param_1,undefined4 param_2,ushort param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    puStack_18 = (undefined1 *)0x4f2651;
    FUN_004f1510(*(int *)(param_1 + 0x10),(byte *)(param_1 + 0x34),(int)*(short *)(param_1 + 0x2054)
                );
  }
  pcStack_1c = thunk_FUN_004036cc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  puStack_18 = &stack0xfffffffc;
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 8) + 8))
            ((int *)**(undefined4 **)(param_1 + 8),param_1 + 0x34,(int)*(short *)(param_1 + 0x2054))
  ;
  *in_FS_OFFSET = uStack_20;
  if (param_3 != 0) {
    puStack_18 = (undefined1 *)0x4f26ab;
    FUN_00402a98((undefined4 *)&stack0xfffffffa,(undefined4 *)(param_1 + 0x34),(uint)param_3);
  }
  *(ushort *)(param_1 + 0x2054) = param_3;
  return;
}


