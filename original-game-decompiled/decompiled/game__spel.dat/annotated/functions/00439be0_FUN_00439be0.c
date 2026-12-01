
/* ==== FUN_00439be0 @ 00439be0 ==== 
 * signature: undefined __stdcall FUN_00439be0(void)
 * body: 00439be0-00439cff
 */

void FUN_00439be0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 auStackY_9c [12];
  undefined4 uStackY_6c;
  undefined4 local_40 [16];
  
  iVar3 = (&DAT_0071e2c8)[DAT_0071e318] * 0x178;
  iVar2 = *(int *)(DAT_00774900 + 0xb8 + iVar3);
  puVar4 = (undefined4 *)(DAT_00774900 + 0x14 + iVar3);
  puVar5 = local_40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (0 < iVar2) {
    DAT_0071e34c = iVar2;
  }
  DAT_0071e344 = 0;
  DAT_0071e340 = 0;
  iVar1 = DAT_0071e2e4 * 0x178;
  DAT_0071e348 = 0;
  FUN_004b8810(iVar1 + DAT_00774900);
  FUN_004b8910(iVar1 + DAT_00774900);
  puVar4 = local_40;
  puVar5 = auStackY_9c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004b84a0(iVar1 + DAT_00774900);
  iVar2 = DAT_00774900 + 8 + iVar3;
  uStackY_6c = 0x439cc3;
  FUN_004b8450((void *)(iVar1 + DAT_00774900),*(undefined4 *)(DAT_00774900 + 8 + iVar3),
               *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
  *(undefined4 *)(iVar1 + 0x80 + DAT_00774900) = 1;
  FUN_004b8b50((int *)(iVar1 + DAT_00774900));
  *(undefined4 *)(iVar1 + DAT_00774900) = 0xffffffff;
  change_active_camera(7);
  return;
}


