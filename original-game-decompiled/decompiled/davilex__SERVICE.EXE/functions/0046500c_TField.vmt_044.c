
/* ==== TField.vmt_044 @ 0046500c ==== 
 * signature: undefined TField.vmt_044(void)
 * body: 0046500c-00465078
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TField_vmt_044(int *param_1,VARIANTARG *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  void *extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_24;
  code *pcStackY_20;
  LONG LStack_14;
  int iStack_10;
  undefined1 uStack_9;
  VARIANTARG *pVStack_8;
  
  LStack_14 = 0;
  pcStackY_20 = (code *)0x465028;
  pVStack_8 = param_2;
  uVar1 = (**(code **)(*param_1 + 100))();
  iStack_10 = (uVar1 & 0xffff) - 1;
  pcStackY_20 = (code *)0x465041;
  FUN_004056f8(&LStack_14,1,0x11,param_2);
  puVar2 = FUN_00405828((int)pVStack_8,extraout_EDX,extraout_ECX);
  pcStackY_20 = thunk_FUN_004038d4;
  uStackY_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_24;
  uStack_9 = FUN_00465334(param_1,puVar2);
  *in_FS_OFFSET = uStackY_24;
  pcStackY_20 = (code *)0x465078;
  FUN_0040584c((int)pVStack_8);
  return;
}


