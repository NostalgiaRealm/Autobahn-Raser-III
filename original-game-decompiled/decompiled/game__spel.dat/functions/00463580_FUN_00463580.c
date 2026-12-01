
/* ==== FUN_00463580 @ 00463580 ==== 
 * signature: undefined __cdecl FUN_00463580(int param_1)
 * body: 00463580-004635f8
 */

void __cdecl FUN_00463580(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 local_40 [12];
  undefined4 local_10;
  float local_c;
  undefined4 local_8;
  
  iVar1 = (&DAT_0071e2c8)[DAT_0071e318];
  puVar3 = &DAT_007962e8;
  puVar4 = local_40;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = DAT_00774900 + 8 + iVar1 * 0x178;
  local_10 = *(undefined4 *)(DAT_00774900 + 8 + iVar1 * 0x178);
  local_8 = *(undefined4 *)(iVar2 + 8);
  local_c = *(float *)(iVar2 + 4) + 20.0;
  FUN_004630c0(param_1,local_40);
  return;
}


