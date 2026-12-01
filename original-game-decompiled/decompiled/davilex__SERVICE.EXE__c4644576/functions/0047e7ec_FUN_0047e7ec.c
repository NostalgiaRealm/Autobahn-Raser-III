
/* ==== FUN_0047e7ec @ 0047e7ec ==== 
 * signature: undefined __register FUN_0047e7ec(int param_1, undefined4 * param_2, undefined4 param_3, undefined4 * param_4, byte param_5)
 * body: 0047e7ec-0047ea5d
 */

void FUN_0047e7ec(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                 byte param_5)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar9;
  int iVar10;
  undefined4 *unaff_EBX;
  int *in_FS_OFFSET;
  int iVar11;
  VARIANTARG *pVVar12;
  undefined4 *local_28;
  code *local_24;
  undefined4 uStack_20;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined3 local_8;
  undefined1 uStack_5;
  
  uStack_20 = &stack0xfffffffc;
  iVar10 = 5;
  do {
    local_c = (undefined4 *)0x0;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  LOCK();
  UNLOCK();
  local_8 = 0;
  uStack_5 = 0;
  local_24 = thunk_FUN_0040391c;
  local_28 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  *(byte *)(param_1 + 0x54) = param_5;
  uVar5 = 0;
  uVar2 = &stack0xfffffffc;
  uVar3 = 0;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    uVar5 = FUN_004031bc(*(int **)(param_1 + 4));
    uVar2 = uStack_20;
    uVar3 = uStack_5;
  }
  uStack_5 = uVar3;
  uStack_20 = uVar2;
  iVar10 = CONCAT31((int3)((uint)uVar5 >> 8),param_5);
  iVar11 = 0x47e84c;
  piVar6 = FUN_0047d49c((int *)&DAT_0047d0f4,'\x01',*(int *)(param_1 + 0x5c),(int *)(param_1 + 8),
                        *(int *)(param_1 + 0x60),param_4,param_5,uStack_5);
  *(int **)(param_1 + 4) = piVar6;
  FUN_00403f2c((int *)(param_1 + 0x2c),param_2);
  puVar7 = FUN_00404338((undefined *)param_2);
  *(undefined **)(param_1 + 0x30) = puVar7;
  FUN_00403f2c((int *)(param_1 + 0x58),param_4);
  FUN_0047eb00(param_1);
  pVVar12 = (VARIANTARG *)0x47e87b;
  iVar8 = FUN_0047f138(param_1);
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_004065fc((undefined4 *)PTR_PTR_0052416c,(int *)&local_c);
    pVVar12 = (VARIANTARG *)0x47e89a;
    FUN_004681ec(local_c,0);
  }
  if (((*(byte *)(param_1 + 0x54) & 2) != 0) && (*(char *)(iVar8 + 0x2c) != '\x01')) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524710,(int *)&local_10);
    pVVar12 = (VARIANTARG *)0x47e8bd;
    FUN_004681ec(local_10,0);
  }
  if (((*(byte *)(param_1 + 0x54) & 2) == 0) && (*(char *)(iVar8 + 0x2c) == '\x01')) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524380,(int *)&stack0xffffffec);
    pVVar12 = (VARIANTARG *)0x47e8e0;
    FUN_004681ec(unaff_EBX,0);
  }
  if ((param_5 & 4) == 0) goto LAB_0047e9d0;
  FUN_004053e0((VARIANTARG *)&local_24,*(undefined4 **)(param_1 + 0x58));
  pVVar12 = (VARIANTARG *)&local_24;
  iVar10 = 0;
  iVar11 = FUN_0047d790(*(int *)(param_1 + 4),'\0',0,0,0,pVVar12);
  bVar4 = FUN_0047d494(*(char *)(iVar11 + 0x20));
  if (((bVar4) &&
      (((cVar1 = *(char *)(iVar8 + 0x20), cVar1 == '\x01' || ((byte)(cVar1 - 0x17U) < 2)) ||
       (cVar1 == '#')))) ||
     ((*(char *)(iVar11 + 0x20) == '\x05' &&
      (((cVar1 = *(char *)(iVar8 + 0x20), cVar1 == '\x01' || ((byte)(cVar1 - 0x17U) < 2)) ||
       (cVar1 == '#')))))) {
    *(undefined1 *)(iVar8 + 0x20) = *(undefined1 *)(iVar11 + 0x20);
  }
  bVar4 = FUN_0047d494(*(char *)(iVar11 + 0x20));
  uVar9 = extraout_var;
  if (bVar4) {
    bVar4 = FUN_0047d494(*(char *)(iVar8 + 0x20));
    uVar9 = extraout_var_00;
    if (!bVar4) goto LAB_0047e95d;
  }
  else {
LAB_0047e95d:
    uVar5 = FUN_0047d478(CONCAT31(uVar9,*(undefined1 *)(iVar11 + 0x20)));
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_0047d478(CONCAT31((int3)((uint)uVar5 >> 8),*(undefined1 *)(iVar8 + 0x20)));
      if ((char)uVar5 != '\0') goto LAB_0047e9ba;
    }
    cVar1 = *(char *)(iVar11 + 0x20);
    if (((((cVar1 != '\x01') && (1 < (byte)(cVar1 - 0x17U))) && (cVar1 != '#')) ||
        (((cVar1 = *(char *)(iVar8 + 0x20), cVar1 != '\x01' && (1 < (byte)(cVar1 - 0x17U))) &&
         (cVar1 != '#')))) &&
       ((*(char *)(iVar11 + 0x20) != '\x05' || (*(char *)(iVar8 + 0x20) != '\x05')))) {
      FUN_004065fc((undefined4 *)PTR_PTR_00524160,(int *)&local_28);
      FUN_004681ec(local_28,0);
    }
  }
LAB_0047e9ba:
  iVar8 = FUN_0047d790(*(int *)(param_1 + 4),'\x02',0x25,iVar11,iVar8,(VARIANTARG *)PTR_DAT_00524270
                      );
LAB_0047e9d0:
  if ((((*(byte *)(param_1 + 0x54) & 2) == 0) && ((param_5 & 4) == 0)) &&
     (*(char *)(iVar8 + 0x20) != '\x05')) {
    FUN_004065fc((undefined4 *)PTR_PTR_005241e4,(int *)&stack0xffffffd4);
    FUN_004681ec((undefined4 *)pVVar12,0);
  }
  FUN_0047d65c(*(int *)(param_1 + 4),iVar8,(int *)&stack0xffffffd0);
  FUN_00406020((int *)(param_1 + 0x48),iVar10,(int)&DAT_0047d070);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x38);
  *in_FS_OFFSET = iVar11;
  FUN_00405fe4((int *)&stack0xffffffd0,(int)&DAT_0047d070);
  FUN_00403efc((int *)&stack0xffffffd4,2);
  FUN_0040575c((VARIANTARG *)&local_24);
  FUN_00403efc((int *)&stack0xffffffec,3);
  return;
}


