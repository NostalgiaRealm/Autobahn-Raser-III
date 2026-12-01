
/* ==== TLargeintField.vmt_05c @ 0046c5e8 ==== 
 * signature: undefined TLargeintField.vmt_05c(void)
 * body: 0046c5e8-0046c61d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TLargeintField_vmt_05c(int *param_1,VARIANT *param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  cVar1 = (**(code **)(*param_1 + 0x7c))();
  if (cVar1 != '\0') {
    FUN_00404dc8(param_2,(VARIANTARG *)PTR_DAT_0052419c);
    return;
  }
  (param_2->n1).n2.vt = 0xe;
  uVar2 = FUN_0046c570(param_1,extraout_EDX,extraout_ECX);
  *(undefined4 *)((int)&param_2->n1 + 8) = uVar2;
  *(undefined4 *)((int)&param_2->n1 + 0xc) = extraout_EDX_00;
  return;
}


