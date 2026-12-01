
/* ==== FUN_0059b6c3 @ 0059b6c3 ==== 
 * signature: undefined __fastcall FUN_0059b6c3(int param_1)
 * body: 0059b6c3-0059b707
 */

void __fastcall FUN_0059b6c3(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_10 [4];
  
  puVar1 = (undefined4 *)FUN_0059d3e3(local_10);
  *(undefined4 *)(param_1 + 8) = *puVar1;
  *(undefined4 *)(param_1 + 0xc) = puVar1[1];
  *(undefined4 *)(param_1 + 0x10) = puVar1[2];
  *(undefined4 *)(param_1 + 0x14) = puVar1[3];
  if (DAT_007a88b0 == 0) {
    DAT_007a88b0 = *(int *)(param_1 + 0x10);
    FUN_005a7b20(0x4f9710);
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


