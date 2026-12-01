
/* ==== FUN_00402f50 @ 00402f50 ==== 
 * signature: undefined __register FUN_00402f50(void)
 * body: 00402f50-00402f74
 */

void FUN_00402f50(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0040e4a0 == piVar1) {
    *in_FS_OFFSET = *DAT_0040e4a0;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0040e4a0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0040e4a0;
  return;
}


