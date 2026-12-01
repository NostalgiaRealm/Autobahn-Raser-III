
/* ==== FUN_004053ac @ 004053ac ==== 
 * signature: undefined __register FUN_004053ac(VARIANTARG * param_1, undefined4 param_2)
 * body: 00405348-0040539d;004053ac-004053e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004053ac(VARIANTARG *param_1,undefined4 param_2)

{
  LPCSTR pCVar1;
  HRESULT HVar2;
  BSTR pOVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 local_14 [2];
  
  if ((((VARIANTARG *)param_2)->n1).n2.vt == 0x101) {
    puVar6 = local_14;
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *(undefined4 *)&((VARIANTARG *)param_2)->n1;
      param_2 = (VARIANTARG *)((int)&((VARIANTARG *)param_2)->n1 + 4);
      puVar6 = puVar6 + 1;
    }
    pcStackY_24 = (code *)0x405367;
    FUN_0040562c((VARIANT *)local_14);
    pcStackY_28 = thunk_FUN_004038d4;
    uStackY_2c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_2c;
    pcStackY_24 = (code *)&stack0xfffffffc;
    (*DAT_0050b3ec)(local_14);
    FUN_004053ac(param_1,local_14);
    *in_FS_OFFSET = uStackY_2c;
    pcStackY_24 = FUN_004053a5;
    pcStackY_28 = (code *)0x40539d;
    FUN_00405624((VARIANTARG *)local_14);
    return;
  }
  if ((((VARIANTARG *)param_2)->n1).n2.vt == 0x100) {
    if (7 < (param_1->n1).n2.vt) {
      FUN_00404c34(param_1);
    }
    (param_1->n1).n2.vt = 8;
    pOVar3 = (BSTR)((int)&param_1->n1 + 8);
    pCVar1 = *(LPCSTR *)((int)&((VARIANTARG *)param_2)->n1 + 8);
    pOVar3[0] = L'\0';
    pOVar3[1] = L'\0';
    FUN_004045c4(pOVar3,pCVar1);
    return;
  }
  if (param_1 != (VARIANTARG *)param_2) {
    if (7 < (param_1->n1).n2.vt) {
      if ((param_1->n1).n2.vt == 0x100) {
        FUN_00403e30((int *)((int)&param_1->n1 + 8));
      }
      else if ((param_1->n1).n2.vt == 0x101) {
        (*DAT_0050b3e8)();
      }
      else {
        local_14[1] = 0x404c9c;
        VariantClear(param_1);
      }
    }
    if ((((VARIANTARG *)param_2)->n1).n2.vt < 8) {
      *(undefined4 *)&param_1->n1 = *(undefined4 *)&((VARIANTARG *)param_2)->n1;
      *(undefined4 *)((int)&param_1->n1 + 8) =
           *(undefined4 *)((int)&((VARIANTARG *)param_2)->n1 + 8);
      *(undefined4 *)((int)&param_1->n1 + 0xc) =
           *(undefined4 *)((int)&((VARIANTARG *)param_2)->n1 + 0xc);
      return;
    }
    if ((((VARIANTARG *)param_2)->n1).n2.vt == 0x100) {
      iVar5 = *(int *)((int)&((VARIANTARG *)param_2)->n1 + 8);
      if ((iVar5 != 0) &&
         (iVar4 = *(int *)(iVar5 + -8) + 1, iVar4 != 0 && -2 < *(int *)(iVar5 + -8))) {
        *(int *)(iVar5 + -8) = iVar4;
      }
      (param_1->n1).n2.vt = 0x100;
      *(int *)((int)&param_1->n1 + 8) = iVar5;
      return;
    }
    if ((((VARIANTARG *)param_2)->n1).n2.vt == 0x101) {
      FUN_00404cb6((undefined4 *)param_1,(undefined4 *)param_2);
                    /* WARNING: Could not recover jumptable at 0x00404cdc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0050b3f0)(param_1);
      return;
    }
    (param_1->n1).n2.vt = 0;
    HVar2 = VariantCopyInd(param_1,(VARIANTARG *)param_2);
    if (HVar2 != 0) {
      FUN_00402890(CONCAT31((int3)((uint)HVar2 >> 8),0x10));
      return;
    }
  }
  return;
}


