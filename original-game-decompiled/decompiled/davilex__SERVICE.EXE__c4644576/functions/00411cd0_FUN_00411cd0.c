
/* ==== FUN_00411cd0 @ 00411cd0 ==== 
 * signature: undefined FUN_00411cd0(void)
 * body: 00411cd0-00411cdb
 */

/* WARNING: Removing unreachable block (ram,0x00411cda) */
/* WARNING: Removing unreachable block (ram,0x00411ce3) */
/* WARNING: Removing unreachable block (ram,0x00411ceb) */
/* WARNING: Removing unreachable block (ram,0x00411cfe) */
/* WARNING: Removing unreachable block (ram,0x00411d0d) */

undefined4 FUN_00411cd0(int param_1,uint param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int iVar6;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_c;
  
  puVar1 = (uint *)(param_3 * 3 + 0x6e);
  *puVar1 = *puVar1 | param_2;
  if (*puVar1 == 0) {
    uStackY_c = 0x411d2d;
    iVar5 = FUN_00411cdc((int *)FUN_00411cd0,'\x01',param_1,unaff_EDI,param_2);
    uVar4 = FUN_004128f8(DAT_0052562c,iVar5);
    return uVar4;
  }
  out(*unaff_ESI,(short)param_2);
  out(*(undefined1 *)(unaff_ESI + 1),(short)param_2);
  *(int *)(unaff_EBP + -8) = param_1;
  puVar2 = (undefined4 *)FUN_00412980(DAT_0052562c);
  uStackY_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_c;
  iVar5 = puVar2[2];
  if (-1 < iVar5 + -1) {
    iVar6 = 0;
    do {
      iVar3 = FUN_004125c0(puVar2,iVar6);
      if (*(int *)(iVar3 + 4) == *(int *)(unaff_EBP + -4)) {
        *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(iVar3 + 0xc);
        FUN_004039f4();
        return *(undefined4 *)(unaff_EBP + -8);
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *in_FS_OFFSET = uStackY_c;
  uVar4 = FUN_004129e4(DAT_0052562c);
  return uVar4;
}


