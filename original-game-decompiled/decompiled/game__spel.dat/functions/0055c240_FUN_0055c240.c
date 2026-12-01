
/* ==== FUN_0055c240 @ 0055c240 ==== 
 * signature: undefined4 * __stdcall FUN_0055c240(void)
 * body: 0055c240-0055c334
 */

undefined4 * FUN_0055c240(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar2 = *(undefined4 **)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x160) * 4);
  puVar5 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x160) * 4);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = FUN_00564cd0(0x58);
  }
  else {
    DAT_007a753c = DAT_007a753c + 1;
    *puVar5 = *(undefined4 *)*puVar5;
  }
  puVar5 = puVar2;
  for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  if (DAT_007a73f4 == DAT_007a73c8) {
    DAT_007a73cc = puVar2;
  }
  puVar2[0x13] = DAT_007a73f4;
  DAT_007a73f4 = DAT_007a73f4 + 1;
  uVar3 = FUN_0055a720(DAT_007a6dec);
  *puVar2 = 0;
  puVar2[0xf] = uVar3;
  puVar2[1] = 0;
  uVar1 = DAT_007a7244;
  uVar3 = DAT_007a6bc4;
  if ((DAT_007a6bfc == 0) || (DAT_007a6bb8 == 0)) {
    puVar2[2] = DAT_007a7240;
    puVar2[3] = uVar1;
  }
  else {
    puVar2[2] = DAT_007a6bc0;
    puVar2[3] = uVar3;
  }
  puVar2[0x14] = puVar2[0x14] | 0x41200;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_newfacet__created_facet_f_d_00613e98);
  }
  return puVar2;
}


