
/* ==== TSpinButton.vmt_02c @ 0045999c ==== 
 * signature: int * __register TSpinButton.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0045999c-00459a5d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TSpinButton_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] & 0xffffffdeU | 0x50;
  piVar1 = FUN_00459a68(param_1);
  param_1[0x7b] = (int)piVar1;
  piVar1 = FUN_00459a68(param_1);
  param_1[0x7c] = (int)piVar1;
  TSpinButton_set_UpGlyph((int)param_1,(int *)0x0);
  TSpinButton_set_DownGlyph((int)param_1,(int *)0x0);
  TControl_set_Width(param_1,0x14);
  TControl_set_Height(param_1,0x19);
  param_1[0x7d] = param_1[0x7b];
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


