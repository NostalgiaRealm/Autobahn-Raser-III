
/* ==== FUN_004d5594 @ 004d5594 ==== 
 * signature: undefined __register FUN_004d5594(int * param_1, undefined4 param_2, LPCSTR param_3)
 * body: 004d5594-004d55e3
 */

void FUN_004d5594(int *param_1,undefined4 param_2,LPCSTR param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  undefined2 local_14 [4];
  BSTR local_c;
  
  local_14[0] = 8;
  local_c = FUN_00404b98(param_3);
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  FUN_004d54c0(param_1,param_2,local_14);
  *in_FS_OFFSET = uStackY_2c;
  uStackY_2c = 0x4d55e3;
  SysFreeString(local_c);
  return;
}


