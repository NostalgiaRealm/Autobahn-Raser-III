
/* ==== FUN_00474830 @ 00474830 ==== 
 * signature: undefined __cdecl FUN_00474830(int * param_1, int param_2)
 * body: 00474830-0047487b
 */

void __cdecl FUN_00474830(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = DAT_00795e80 + *(int *)(*param_1 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
  puVar1 = *(undefined4 **)(param_2 + 0x10);
  *(undefined4 *)(iVar2 + 0x80) = *puVar1;
  *(undefined4 *)(iVar2 + 0x84) = puVar1[1];
  *(undefined4 *)(iVar2 + 0x88) = puVar1[2];
  return;
}


