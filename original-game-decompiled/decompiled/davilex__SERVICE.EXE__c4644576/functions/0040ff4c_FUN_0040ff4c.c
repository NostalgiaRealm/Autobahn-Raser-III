
/* ==== FUN_0040ff4c @ 0040ff4c ==== 
 * signature: undefined __register FUN_0040ff4c(int * param_1, int param_2, LPCSTR param_3)
 * body: 0040ff4c-0040ff93
 */

void FUN_0040ff4c(int *param_1,int param_2,LPCSTR param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  OLECHAR *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (OLECHAR *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0040466c((BSTR)&local_8,param_3);
  FUN_0040fec0(param_1,param_2,local_8);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040ff9b;
  pcStack_1c = (code *)0x40ff93;
  FUN_0040454c(&local_8);
  return;
}


