
/* ==== FUN_00412528 @ 00412528 ==== 
 * signature: undefined __register FUN_00412528(int param_1, undefined4 * param_2, undefined1 * param_3)
 * body: 00412528-00412552
 */

void FUN_00412528(int param_1,undefined4 *param_2,undefined1 *param_3)

{
  byte *pbVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  code *pcStack_c;
  undefined4 *puStack_8;
  
  if (*(undefined4 **)(param_1 + 4) <= param_2) {
    if ((int)param_2 < 0) {
      pcStack_c = (code *)&stack0xfffffffc;
      puStack_8 = (undefined4 *)0x0;
      pcStack_10 = thunk_FUN_004038d4;
      uStack_14 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_14;
      FUN_00406310((undefined4 *)PTR_PTR_0050a990,(int *)&puStack_8);
      piVar2 = FUN_0040c920((int *)&DAT_004101bc,'\x01',puStack_8);
      FUN_0040390c(piVar2);
      *in_FS_OFFSET = uStack_14;
      pcStack_c = FUN_00412475;
      pcStack_10 = (code *)0x41246d;
      FUN_00403e30((int *)&puStack_8);
      return;
    }
    pcStack_10 = (code *)0x41254e;
    pcStack_c = (code *)param_3;
    puStack_8 = param_2;
    FUN_00412484(param_1,(int)param_2 + 1);
    param_3 = pcStack_c;
    param_2 = puStack_8;
  }
  if ((char)param_3 != '\0') {
    pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((uint)param_2 & 7);
    return;
  }
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + ((int)param_2 >> 3));
  *pbVar1 = *pbVar1 & ~('\x01' << ((uint)param_2 & 7));
  return;
}


