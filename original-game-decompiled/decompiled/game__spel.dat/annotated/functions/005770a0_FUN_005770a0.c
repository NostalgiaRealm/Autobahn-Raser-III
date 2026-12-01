
/* ==== FUN_005770a0 @ 005770a0 ==== 
 * signature: int __cdecl FUN_005770a0(int * param_1, int * param_2)
 * body: 005770a0-005770bf
 */

int __cdecl FUN_005770a0(int *param_1,int *param_2)

{
  return (*(uint *)(*param_1 + 0x50) & 0x1ff) - (*(uint *)(*param_2 + 0x50) & 0x1ff);
}


