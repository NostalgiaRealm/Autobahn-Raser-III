
/* ==== FUN_1008_0000 @ 1008:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_1008_0000(undefined2 param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1008:0000-1008:001c
 */

undefined2 __stdcall16far
FUN_1008_0000(undefined2 param_1,undefined2 param_2,int param_3,undefined2 param_4,
             undefined2 param_5)

{
                    /* Segment:    2
                       Offset:     000019b0
                       Length:     ed11
                       Min Alloc:  ed12
                       Flags:      1d50
                           Code
                           Discardable
                           Moveable
                           Preload
                           Impure (Non-shareable)
                        */
  DAT_1018_0aa0 = param_5;
  if (param_3 != 0) {
    UNLOCKSEGMENT();
  }
  return 1;
}


