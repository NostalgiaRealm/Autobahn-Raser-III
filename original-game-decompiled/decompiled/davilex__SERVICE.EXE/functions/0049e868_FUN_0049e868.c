
/* ==== FUN_0049e868 @ 0049e868 ==== 
 * signature: undefined __register FUN_0049e868(int param_1, undefined * param_2)
 * body: 0049e868-0049e8ca
 */

void FUN_0049e868(int param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_54;
  code *pcStack_50;
  code *pcStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  char local_2a [34];
  undefined *local_8;
  
  pcStack_4c = (code *)0x49e87c;
  local_8 = param_2;
  FUN_00404260((int)param_2);
  pcStack_50 = thunk_FUN_004038d4;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_54;
  pcStack_4c = (code *)&stack0xfffffffc;
  FUN_0049e700(param_1,&local_44);
  local_40 = 0x20000000;
  FUN_00409c18(local_2a,local_8,0x20);
  FUN_0049e75c(param_1,(LPARAM)&local_44);
  *in_FS_OFFSET = uStack_54;
  pcStack_4c = FUN_0049e8d2;
  pcStack_50 = (code *)0x49e8ca;
  FUN_00403e30((int *)&local_8);
  return;
}


