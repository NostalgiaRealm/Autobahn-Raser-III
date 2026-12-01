
/* ==== FUN_0044c564 @ 0044c564 ==== 
 * signature: undefined __register FUN_0044c564(int param_1, undefined4 param_2)
 * body: 0044c564-0044c5d3;0044c5db-0044c5df
 */

void FUN_0044c564(int param_1,undefined4 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined1 local_18 [16];
  int local_8;
  
  if (*(short *)(param_1 + 0x78) != 0) {
    *(ushort *)(param_1 + 0x7a) = *(ushort *)(param_1 + 0x7a) | 0x10;
    return;
  }
  puStack_20 = (undefined1 *)0x44c58c;
  local_8 = param_1;
  FUN_0044c0fc(param_1);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  puStack_20 = &stack0xfffffffc;
  SystemParametersInfoA(0x30,0,local_18,0);
  FUN_0044c4dc(local_8,param_2,local_18);
  *in_FS_OFFSET = uStack_28;
  puStack_20 = (undefined1 *)0x44c5db;
  *(ushort *)(local_8 + 0x7a) = *(ushort *)(local_8 + 0x7a) & 0xffef;
  pcStack_24 = (code *)0x44c5d3;
  FUN_0044c104(local_8);
  return;
}


