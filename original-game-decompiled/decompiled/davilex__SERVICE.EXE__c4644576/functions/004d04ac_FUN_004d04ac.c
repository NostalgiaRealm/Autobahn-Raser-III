
/* ==== FUN_004d04ac @ 004d04ac ==== 
 * signature: undefined __register FUN_004d04ac(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 004d04ac-004d053f;004d0547-004d054a
 */

void FUN_004d04ac(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  int *local_c;
  int *local_8;
  
  local_8 = param_1;
  if (*(int *)PTR_DAT_00524708 == 2) {
    puStack_10 = (undefined1 *)0x4d04cc;
    FUN_004065fc(&PTR_DAT_004d04a4,param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x4d04da;
  local_c = FUN_0045ee80((int *)&DAT_0045ed74,'\x01',param_3);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  puStack_10 = &stack0xfffffffc;
  FUN_0045ef60((int)local_c,-0x7ffffffe);
  cVar1 = FUN_0045f0f8((int)local_c,0x4d0554,'\0');
  if (cVar1 == '\0') {
    FUN_00403f2c(local_8,(undefined4 *)"Error");
  }
  else {
    FUN_0045f5b8((int)local_c,"productname",local_8);
  }
  *in_FS_OFFSET = uStack_18;
  puStack_10 = (undefined1 *)0x4d0547;
  pcStack_14 = (code *)0x4d053f;
  FUN_004031bc(local_c);
  return;
}


