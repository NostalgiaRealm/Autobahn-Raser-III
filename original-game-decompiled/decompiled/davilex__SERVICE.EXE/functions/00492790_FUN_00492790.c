
/* ==== FUN_00492790 @ 00492790 ==== 
 * signature: undefined FUN_00492790(void)
 * body: 00492790-004927e5
 */

void FUN_00492790(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  byte extraout_DL;
  int unaff_EBX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  
  *(char *)(unaff_EBX + 0x550000fe) = *(char *)(unaff_EBX + 0x550000fe) + (char)((uint)param_2 >> 8)
  ;
  piVar1 = FUN_004035c0((int *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0x50,(char)param_1))
                        ,(char)param_2);
  pcStack_10 = thunk_FUN_004038d4;
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  FUN_00403220((int *)piVar1[0x11]);
  *in_FS_OFFSET = uStack_14;
  pcStack_10 = (code *)0x4927e5;
  TDaviObject_Destroy(piVar1,extraout_DL & 0xfc);
  return;
}


