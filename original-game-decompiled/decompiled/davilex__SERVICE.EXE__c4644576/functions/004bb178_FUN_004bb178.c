
/* ==== FUN_004bb178 @ 004bb178 ==== 
 * signature: undefined FUN_004bb178(void)
 * body: 004bb178-004bb1b3
 */

void FUN_004bb178(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int *param_6,undefined4 param_7,undefined4 *param_8)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  puStack_c = (undefined *)0x4bb184;
  uStack_8 = param_3;
  FUN_004066b4(param_6);
  uStack_14 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_14;
  *param_8 = 0;
  uStack_8 = 0;
  *in_FS_OFFSET = uStack_14;
  puStack_c = &UNK_004bb1bb;
  uStack_10 = 0x4bb1b3;
  FUN_00406654((int *)&param_6);
  return;
}


