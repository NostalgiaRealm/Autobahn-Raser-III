
/* ==== FUN_0059e22c @ 0059e22c ==== 
 * signature: undefined __stdcall FUN_0059e22c(void)
 * body: 0059e22c-0059e276
 */

void FUN_0059e22c(void)

{
  undefined1 local_10 [12];
  
  if ((DAT_007a88e0 & 1) == 0) {
    DAT_007a88e0 = DAT_007a88e0 | 1;
    FUN_0059e277(&DAT_007a88e8);
    FUN_005a7b20(0x59e2ec);
  }
  FUN_0059e2d4(local_10,0x7a88e8);
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(local_10,&DAT_005e0740);
}


