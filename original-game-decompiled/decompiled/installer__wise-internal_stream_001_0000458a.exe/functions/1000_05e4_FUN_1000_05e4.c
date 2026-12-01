
/* ==== FUN_1000_05e4 @ 1000:05e4 ==== 
 * signature: int __cdecl16far FUN_1000_05e4(uint param_1)
 * body: 1000:05e4-1000:05f7
 */

int __cdecl16far FUN_1000_05e4(uint param_1)

{
  return (param_1 ^ (int)param_1 >> 0xf) - ((int)param_1 >> 0xf);
}


