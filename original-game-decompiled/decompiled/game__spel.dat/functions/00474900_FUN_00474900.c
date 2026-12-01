
/* ==== FUN_00474900 @ 00474900 ==== 
 * signature: undefined __cdecl FUN_00474900(int * param_1, int param_2)
 * body: 00474900-00474933
 */

void __cdecl FUN_00474900(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(*param_1 * 0xf0 + 200 + DAT_00770c00);
  puVar2 = *(undefined4 **)(param_2 + 0x10);
  *puVar1 = *puVar2;
  puVar1[1] = puVar2[1];
  puVar1[2] = puVar2[2];
  return;
}


