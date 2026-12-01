
/* ==== FUN_00403b0c @ 00403b0c ==== 
 * signature: undefined __register FUN_00403b0c(void)
 * body: 00403b0c-00403b30
 */

void FUN_00403b0c(void)

{
  int *piVar1;
  int *in_FS_OFFSET;
  
  piVar1 = (int *)*in_FS_OFFSET;
  if (DAT_0050b4a8 == piVar1) {
    *in_FS_OFFSET = *DAT_0050b4a8;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0xffffffff) {
      return;
    }
    if ((int *)*piVar1 == DAT_0050b4a8) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = *DAT_0050b4a8;
  return;
}


