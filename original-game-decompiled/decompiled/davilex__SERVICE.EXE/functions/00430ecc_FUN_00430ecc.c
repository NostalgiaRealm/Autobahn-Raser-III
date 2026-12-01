
/* ==== FUN_00430ecc @ 00430ecc ==== 
 * signature: undefined __register FUN_00430ecc(int param_1, undefined4 * param_2)
 * body: 00430ecc-00430ee9
 */

void FUN_00430ecc(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x30);
  param_2[1] = *(undefined4 *)(param_1 + 0x34);
  param_2[2] = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x38);
  param_2[3] = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x3c);
  return;
}


