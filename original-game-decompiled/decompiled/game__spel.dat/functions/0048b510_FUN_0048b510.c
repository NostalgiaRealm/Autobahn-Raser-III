
/* ==== FUN_0048b510 @ 0048b510 ==== 
 * signature: undefined __fastcall FUN_0048b510(void * param_1)
 * body: 0048b510-0048b5a0
 */

void __fastcall FUN_0048b510(void *param_1)

{
  int iVar1;
  
  FUN_0048b630(param_1,(undefined4 *)((int)param_1 + 0x364));
  FUN_0048b6f0((undefined4 *)((int)param_1 + 0x380),0.8 <= *(float *)((int)param_1 + 0x248));
  FUN_0048b6f0((undefined4 *)((int)param_1 + 0x39c),*(float *)((int)param_1 + 0x24c) <= 0.2);
  iVar1 = FUN_00429470(DAT_00756808);
  if (iVar1 == 0) {
    FUN_0048b470(param_1,(int *)0x0);
    return;
  }
  FUN_0048b4d0((int)param_1);
  return;
}


