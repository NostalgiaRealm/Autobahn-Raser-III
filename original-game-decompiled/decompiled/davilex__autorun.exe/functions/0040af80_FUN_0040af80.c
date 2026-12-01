
/* ==== FUN_0040af80 @ 0040af80 ==== 
 * signature: undefined FUN_0040af80(void)
 * body: 0040af80-0040afac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040af80(undefined4 param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_c [8];
  
  *(char *)(param_3 + 0x55000100) = *(char *)(param_3 + 0x55000100) + param_2;
  uVar1 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_c;
  _DAT_00411608 = _DAT_00411608 + 1;
  *in_FS_OFFSET = uVar1;
  return;
}


