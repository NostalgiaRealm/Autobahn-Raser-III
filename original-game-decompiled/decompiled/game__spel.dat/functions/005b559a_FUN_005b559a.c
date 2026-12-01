
/* ==== FUN_005b559a @ 005b559a ==== 
 * signature: undefined4 __cdecl FUN_005b559a(short param_1)
 * body: 005b559a-005b55b8
 */

undefined4 __cdecl FUN_005b559a(short param_1)

{
  short *psVar1;
  
  psVar1 = &DAT_00623f64;
  do {
    if (param_1 == *psVar1) {
      return 0;
    }
    psVar1 = psVar1 + 1;
  } while ((int)psVar1 < 0x623f78);
  return 1;
}


