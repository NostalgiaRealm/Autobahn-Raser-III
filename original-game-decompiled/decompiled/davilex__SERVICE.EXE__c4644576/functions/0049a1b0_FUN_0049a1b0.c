
/* ==== FUN_0049a1b0 @ 0049a1b0 ==== 
 * signature: undefined FUN_0049a1b0(void)
 * body: 0049a1b0-0049a239
 */

void FUN_0049a1b0(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_11c;
  code *pcStack_118;
  code *pcStack_114;
  byte abStack_110 [256];
  int iStack_10;
  int iStack_c;
  int *piStack_8;
  
  pcStack_114 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iStack_c = param_2;
  piStack_8 = param_1;
  iVar1 = FUN_00499d88(param_1);
  if (iVar1 != iStack_c) {
    FUN_00403108(*piStack_8,abStack_110);
    FUN_004040fc(&iStack_10,abStack_110);
    FUN_0040417c(&iStack_10,(undefined4 *)".PropHasChanged: different prop");
    FUN_00403ebc(iStack_10);
  }
  FUN_00499c50(piStack_8);
  *in_FS_OFFSET = uStack_11c;
  pcStack_114 = FUN_0049a241;
  pcStack_118 = (code *)0x49a239;
  FUN_00403ed8(&iStack_10);
  return;
}


