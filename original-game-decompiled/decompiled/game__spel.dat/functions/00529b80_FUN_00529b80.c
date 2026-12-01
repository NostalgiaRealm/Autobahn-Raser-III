
/* ==== FUN_00529b80 @ 00529b80 ==== 
 * signature: undefined __cdecl FUN_00529b80(int param_1, int param_2)
 * body: 00529b80-00529baa
 */

void __cdecl FUN_00529b80(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00529b40(param_1 + 8 + param_2);
  *puVar1 = 0x65981234;
  *(undefined4 **)(((int)puVar1 + param_2 + 7 & -param_2) - 4) = puVar1;
  return;
}


