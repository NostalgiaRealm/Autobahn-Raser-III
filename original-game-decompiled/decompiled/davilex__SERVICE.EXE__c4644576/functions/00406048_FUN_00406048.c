
/* ==== FUN_00406048 @ 00406048 ==== 
 * signature: undefined __register FUN_00406048(int param_1)
 * body: 00406048-00406050
 */

void FUN_00406048(int param_1)

{
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + -8) = *(int *)(param_1 + -8) + 1;
    UNLOCK();
  }
  return;
}


