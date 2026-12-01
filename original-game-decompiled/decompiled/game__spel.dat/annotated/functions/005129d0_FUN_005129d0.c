
/* ==== FUN_005129d0 @ 005129d0 ==== 
 * signature: undefined __fastcall FUN_005129d0(int param_1)
 * body: 005129d0-005129fa
 */

void __fastcall FUN_005129d0(int param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005c3a58;
  pvStack_c = ExceptionList;
                    /* WARNING: Could not recover jumptable at 0x005129f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ExceptionList = &pvStack_c;
  (*(code *)(&PTR_FUN_00512b0c)[*(int *)(param_1 + 8)])(0);
  return;
}


