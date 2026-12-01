
/* ==== FUN_00409730 @ 00409730 ==== 
 * signature: undefined FUN_00409730(void)
 * body: 00409730-004097a6
 */

void FUN_00409730(undefined *param_1,undefined4 *param_2,int *param_3)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined1 *puStack_1c;
  undefined4 *puStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  puStack_c = (undefined4 *)0x0;
  puStack_20 = &UNK_004097a7;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  piStack_8 = param_3;
  iVar1 = FUN_004096e0(&UNK_004097c0,param_1);
  if ((iVar1 == 0) || (param_1[iVar1 + -1] != '.')) {
    iVar1 = 0x7fffffff;
  }
  FUN_004042b0((int)param_1,1,iVar1 - 1,(int *)&puStack_c);
  FUN_004040f8(piStack_8,puStack_c,param_2);
  *in_FS_OFFSET = uStack_24;
  puStack_1c = &UNK_004097ae;
  puStack_20 = (undefined *)0x4097a6;
  FUN_00403e30((int *)&puStack_c);
  return;
}


