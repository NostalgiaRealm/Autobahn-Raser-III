
/* ==== FUN_004e75cc @ 004e75cc ==== 
 * signature: undefined __register FUN_004e75cc(int param_1)
 * body: 004e75cc-004e7614
 */

void FUN_004e75cc(int param_1)

{
  if (*(int *)(param_1 + 0x604) != 0) {
    DeleteObject(*(HGDIOBJ *)(param_1 + 0x604));
    *(undefined4 *)(param_1 + 0x604) = 0;
  }
  FUN_00403220(*(int **)(param_1 + 0x608));
  *(undefined4 *)(param_1 + 0x608) = 0;
  return;
}


