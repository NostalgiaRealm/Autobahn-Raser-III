
/* ==== FUN_005aed8b @ 005aed8b ==== 
 * signature: undefined __cdecl FUN_005aed8b(int param_1, int * param_2)
 * body: 005aed8b-005aedc7
 */

void __cdecl FUN_005aed8b(int param_1,int *param_2)

{
  if (param_1 == 0) {
    if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
      FUN_005a9f16(param_2);
    }
  }
  else if ((*(byte *)((int)param_2 + 0xd) & 0x10) != 0) {
    FUN_005a9f16(param_2);
    *(byte *)((int)param_2 + 0xd) = *(byte *)((int)param_2 + 0xd) & 0xee;
    param_2[6] = 0;
    *param_2 = 0;
    param_2[2] = 0;
    return;
  }
  return;
}


