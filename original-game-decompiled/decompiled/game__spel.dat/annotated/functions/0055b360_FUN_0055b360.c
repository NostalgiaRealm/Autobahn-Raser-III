
/* ==== FUN_0055b360 @ 0055b360 ==== 
 * signature: undefined __stdcall FUN_0055b360(void)
 * body: 0055b360-0055b469
 */

void FUN_0055b360(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  iVar4 = FUN_0055aa40(DAT_007a74a0);
  puVar3 = DAT_007a73c0;
  if (0 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_deletevisible__delete__d_visi_00613964);
    puVar3 = DAT_007a73c0;
  }
  while ((puVar3 != (undefined4 *)0x0 && ((puVar3[0x14] & 0x400) != 0))) {
    puVar1 = (undefined4 *)puVar3[0xc];
    iVar6 = iVar6 + 1;
    FUN_0055b200(puVar3);
    puVar3 = puVar1;
  }
  if (iVar6 != DAT_007a73c4) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_deletev_00613904);
    FUN_005654a0(5,(int *)0x0);
  }
  DAT_007a7b60 = DAT_007a7b60 + iVar6;
  DAT_007a73c4 = 0;
  if (DAT_007a7b68 < iVar6) {
    DAT_007a7b68 = iVar6;
  }
  DAT_007a76e8 = DAT_007a76e8 + iVar4;
  if (DAT_007a76f0 < iVar4) {
    DAT_007a76f0 = iVar4;
  }
  if (DAT_007a74a0 != (int *)0x0) {
    piVar5 = DAT_007a74a0 + 1;
    piVar2 = (int *)DAT_007a74a0[1];
    while (piVar2 != (int *)0x0) {
      piVar5 = piVar5 + 1;
      FUN_0055e9a0(piVar2);
      piVar2 = (int *)*piVar5;
    }
  }
  FUN_0055ac80(DAT_007a74a0,0);
  return;
}


