
/* ==== FUN_004bb916 @ 004bb916 ==== 
 * signature: undefined __stdcall FUN_004bb916(void)
 * body: 004bb916-004bb967;004bb96b-004bb96b
 */

void FUN_004bb916(void)

{
  if (DAT_00795d70 != 1) {
    return;
  }
  if (DAT_00795d74 == 0) {
    FUN_004bb650(0x795d70);
    return;
  }
  if (DAT_00795d74 == 1) {
    FUN_004bad90(0x795d70);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____Unknown_collision_type___006069f8);
}


