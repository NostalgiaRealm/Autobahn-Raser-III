
/* ==== FUN_00412554 @ 00412554 ==== 
 * signature: uint __register FUN_00412554(int param_1, uint param_2)
 * body: 00412554-00412568
 */

uint FUN_00412554(int param_1,uint param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  if (param_2 < *(uint *)(param_1 + 4)) {
    return -(uint)((*(byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3)) >> (param_2 & 7) & 1) !=
                  0) & 1;
  }
  pcStack_c = (code *)&stack0xfffffffc;
  puStack_8 = (undefined4 *)0x0;
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00406310((undefined4 *)PTR_PTR_0050a990,(int *)&puStack_8);
  piVar1 = FUN_0040c920((int *)&DAT_004101bc,'\x01',puStack_8);
  FUN_0040390c(piVar1);
  *in_FS_OFFSET = uStack_14;
  pcStack_c = FUN_00412475;
  pcStack_10 = (code *)0x41246d;
  piVar1 = FUN_00403e30((int *)&puStack_8);
  return (uint)piVar1;
}


