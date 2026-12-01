
/* ==== TmsAttItem.vmt_008 @ 004a7ac8 ==== 
 * signature: undefined TmsAttItem.vmt_008(void)
 * body: 004a7ac8-004a7b51
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TmsAttItem_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_004a7148);
  if ((char)uVar1 == '\0') {
    TPersistent_vmt_008(param_1,param_2);
  }
  else {
    iVar2 = FUN_004033b0(param_2,(int)&PTR_TPersistent_vmt_000_004a7148);
    FUN_004149f0((undefined4 *)param_1[1],*(int **)(iVar2 + 4));
    FUN_00402d60((byte *)(param_1 + 0x42),(byte *)(iVar2 + 0x108));
    *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(iVar2 + 0x208);
    FUN_00402d60((byte *)(param_1 + 2),(byte *)(iVar2 + 8));
  }
  return;
}


