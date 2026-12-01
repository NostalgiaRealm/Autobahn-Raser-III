
/* ==== FUN_004f3250 @ 004f3250 ==== 
 * signature: undefined4 * __fastcall FUN_004f3250(undefined4 * param_1)
 * body: 004f3250-004f326e
 */

undefined4 * __fastcall FUN_004f3250(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_0059ac03();
  *param_1 = puVar1;
  if (*(int *)(DAT_007a88a8 + 4) != -1) {
    *(int *)(DAT_007a88a8 + 4) = *(int *)(DAT_007a88a8 + 4) + 1;
  }
  return param_1;
}


