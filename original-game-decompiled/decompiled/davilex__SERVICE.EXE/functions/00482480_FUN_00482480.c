
/* ==== FUN_00482480 @ 00482480 ==== 
 * signature: undefined __register FUN_00482480(int param_1)
 * body: 00482480-004824ae
 */

void FUN_00482480(int param_1)

{
  bool bVar1;
  
  bVar1 = TDatabase_get_Connected(param_1);
  if ((bVar1) && (*(char *)(param_1 + 0x30) != '\0')) {
    thunk_FUN_00476106(*(undefined4 *)(param_1 + 0x3c));
  }
  return;
}


