
/* ==== FUN_0054fec0 @ 0054fec0 ==== 
 * signature: undefined __fastcall FUN_0054fec0(int * param_1)
 * body: 0054fec0-0054fee5
 */

void __fastcall FUN_0054fec0(int *param_1)

{
  int iVar1;
  
  if ((param_1[1] & 3U) == 0) {
    param_1[1] = param_1[1] & 0xfffffffdU | 1;
    iVar1 = FUN_0054feb0((int)param_1);
    FUN_00539d20(*(void **)(iVar1 + 0xa0),param_1);
  }
  return;
}


