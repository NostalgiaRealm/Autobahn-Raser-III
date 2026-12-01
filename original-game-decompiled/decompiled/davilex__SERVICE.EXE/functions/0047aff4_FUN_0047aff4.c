
/* ==== FUN_0047aff4 @ 0047aff4 ==== 
 * signature: int * __register FUN_0047aff4(int * param_1, char param_2, int param_3, int param_4, undefined4 * param_5, byte param_6, undefined1 param_7, undefined4 * param_8)
 * body: 0047aff4-0047b08a
 */

int * FUN_0047aff4(int *param_1,char param_2,int param_3,int param_4,undefined4 *param_5,
                  byte param_6,undefined1 param_7,undefined4 *param_8)

{
  int *piVar1;
  int extraout_ECX;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_00406310((undefined4 *)PTR_PTR_0050a870,param_1 + 6);
  FUN_00406310((undefined4 *)PTR_PTR_0050a5c8,param_1 + 7);
  param_1[0xe] = param_3;
  param_1[0xf] = param_4;
  piVar1 = FUN_00479e10((int *)&DAT_00479978,'\x01',param_3,param_4,param_5,param_6,param_7);
  param_1[1] = (int)piVar1;
  if (param_8 != (undefined4 *)0x0) {
    FUN_0047b0b0((int)param_1,param_8,param_7,param_5,param_6);
  }
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffdc;
  }
  return param_1;
}


