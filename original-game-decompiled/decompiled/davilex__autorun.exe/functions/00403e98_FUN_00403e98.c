
/* ==== FUN_00403e98 @ 00403e98 ==== 
 * signature: undefined __register FUN_00403e98(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00403e98-00403ef3
 */

void FUN_00403e98(VARIANTARG *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  VARIANT local_14;
  
  pVVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_24 = (code *)0x403ebb;
  FUN_00404148(&local_14);
  pcStack_28 = thunk_FUN_00402e18;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  (*DAT_004113e4)(&local_14);
  FUN_00403f1c(param_1,&local_14,param_3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00403efb;
  pcStack_28 = (code *)0x403ef3;
  FUN_00404140(&local_14);
  return;
}


