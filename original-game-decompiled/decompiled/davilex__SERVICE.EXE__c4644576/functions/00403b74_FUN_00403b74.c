
/* ==== FUN_00403b74 @ 00403b74 ==== 
 * signature: undefined __register FUN_00403b74(void)
 * body: 00403b74-00403b98
 */

void FUN_00403b74(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_005254a8 == piVar1) {
    *in_FS_OFFSET = *DAT_005254a8;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_005254a8) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_005254a8;
  return;
}


