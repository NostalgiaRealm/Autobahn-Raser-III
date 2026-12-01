
/* ==== FUN_00429390 @ 00429390 ==== 
 * signature: undefined __cdecl FUN_00429390(undefined4 * param_1, int param_2, int param_3)
 * body: 00429390-004293e1
 */

void __cdecl FUN_00429390(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_004ac4f0((void *)(param_2 * 0xf0 + DAT_00770c00),param_3);
  iVar1 = DAT_00795e80 + iVar1 * 0xa9;
  *param_1 = *(undefined4 *)(iVar1 + 0x50);
  param_1[1] = *(undefined4 *)(iVar1 + 0x54);
  param_1[2] = *(undefined4 *)(iVar1 + 0x58);
  return;
}


