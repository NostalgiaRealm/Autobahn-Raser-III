
/* ==== TDaviGlyphButton2.vmt_02c @ 004fce4c ==== 
 * signature: int * __register TDaviGlyphButton2.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004fce4c-004fced3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGlyphButton2_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TDaviButton2_vmt_02c(param_1,'\0',param_3);
  piVar1 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',extraout_ECX_00);
  param_1[0x84] = (int)piVar1;
  param_1[0x86] = 4;
  param_1[0x87] = 4;
  FUN_00403f2c(param_1 + 0x85,(undefined4 *)"DK_CUSTOM");
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


