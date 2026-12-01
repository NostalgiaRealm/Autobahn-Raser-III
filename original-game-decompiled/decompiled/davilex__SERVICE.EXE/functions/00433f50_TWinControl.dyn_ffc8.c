
/* ==== TWinControl.dyn_ffc8 @ 00433f50 ==== 
 * signature: undefined __register TWinControl.dyn_ffc8(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00433f50-00434014
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TWinControl_dyn_ffc8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  
  pcStack_20 = (code *)0x433f68;
  piVar1 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar2 = TForm_get_ClientWidth(param_1);
  iVar3 = FUN_004343b8((int)param_1);
  if (-1 < iVar3 + -1) {
    iVar6 = 0;
    do {
      piVar4 = (int *)FUN_0043437c((int)param_1,iVar6);
      if (piVar4[1] == param_1[1]) {
        uVar5 = FUN_0043437c((int)param_1,iVar6);
        FUN_00411d24(piVar1,uVar5);
        TControl_set_Left(piVar4,(iVar2 - piVar4[0xe]) - piVar4[0xc]);
      }
      iVar6 = iVar6 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar2 = piVar1[2];
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      uVar5 = 0;
      iVar6 = FUN_00411edc(piVar1,iVar3);
      FUN_0043250c(iVar6,0xb03e,0,uVar5);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0043401c;
  pcStack_24 = (code *)0x434014;
  FUN_00403220(piVar1);
  return;
}


