
/* ==== FUN_00575b10 @ 00575b10 ==== 
 * signature: undefined __stdcall FUN_00575b10(void)
 * body: 00575b10-00575d06
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00575b10(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  iVar1 = FUN_0055aa40(DAT_007a7530);
  if (DAT_007a6dc8 != 0) {
    FUN_0055e740(1);
    FUN_005610a0();
  }
  if (DAT_007a6de4 != 0) {
    FUN_005737a0((int)DAT_007a73b0);
  }
  FUN_0055eff0((int)DAT_007a73b0);
  if (((DAT_007a6c1c != 0) || (DAT_007a6c28 != 0)) || (_DAT_007a6c30 < 8.988465674311579e+307)) {
    FUN_00576e80((int)DAT_007a73b0);
  }
  piVar4 = DAT_007a739c;
  if ((DAT_007a6d34 != 0) || (piVar4 = DAT_007a7398, DAT_007a6cb8 == 0)) {
    FUN_0056f930(piVar4);
  }
  puVar3 = &DAT_007a6cb8;
  do {
    FUN_0057ada0(DAT_007a7398,(int *)*puVar3,DAT_007a73b0,(int *)0x0,(int *)0x0);
    puVar3 = puVar3 + 1;
  } while ((int)puVar3 < 0x7a6d28);
  FUN_0056cd60();
  if (((DAT_007a6cb4 != 0) && (DAT_007a6c48 == 0)) &&
     ((8.988465674311579e+307 < _DAT_007a7418 || (DAT_007a6d74 != 0)))) {
    FUN_0056d8a0(DAT_007a739c,DAT_007a82bc,(int *)0x0);
  }
  if ((DAT_007a6dc0 != 0) && ((0 < DAT_007a7a78 || (0 < DAT_007a7aa8)))) {
    FUN_0056d8a0(DAT_007a739c,DAT_007a82c0,(int *)0x0);
  }
  if (DAT_007a6d30 != 0) {
    FUN_0056cd80();
    FUN_0056d480(DAT_007a739c);
    FUN_00565230(DAT_007a739c);
    FUN_005a8032(DAT_007a739c,(byte *)s_size_in_bytes__hashentry__d_merg_0061d0e0);
  }
  iVar2 = FUN_0055aa40(DAT_007a7530);
  if (iVar2 != iVar1) {
    FUN_0055aa40(DAT_007a7530);
    FUN_005a8032(DAT_007a739c,(byte *)s_qhull_internal_error__qh_produce_0061d094);
    FUN_005654a0(5,(int *)0x0);
  }
  return;
}


