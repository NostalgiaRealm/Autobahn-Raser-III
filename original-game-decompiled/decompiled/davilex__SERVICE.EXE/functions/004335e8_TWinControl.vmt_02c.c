
/* ==== TWinControl.vmt_02c @ 004335e8 ==== 
 * signature: int * __register TWinControl.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004335e8-004336c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TWinControl_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined1 *puVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TControl_vmt_02c(param_1,'\0',param_3);
  puVar1 = FUN_0044550c();
  param_1[0x58] = (int)puVar1;
  piVar2 = FUN_0041bcf0((int *)&PTR_TPersistent_vmt_000_0041a1f4,'\x01',extraout_ECX_00);
  param_1[0x49] = (int)piVar2;
  TBrush_set_Color(piVar2,param_1[0x19]);
  *(undefined1 *)(param_1 + 0x59) = 1;
  param_1[0x5d] = -1;
  *(undefined1 *)(param_1 + 0x52) = 3;
  if (*(short *)(PTR_DAT_0050aa88 + 4) == 0x11) {
    FUN_00403e30(param_1 + 0x53);
  }
  else {
    FUN_00403e84(param_1 + 0x53,*(undefined4 **)(*(int *)PTR_DAT_0050aa5c + 0x2c));
  }
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x116) = 0xf;
  *(undefined1 *)((int)param_1 + 0x117) = 2;
  *(undefined1 *)(param_1 + 0x46) = 1;
  param_1[0x47] = 1;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


