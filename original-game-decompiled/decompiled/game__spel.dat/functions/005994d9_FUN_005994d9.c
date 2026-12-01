
/* ==== FUN_005994d9 @ 005994d9 ==== 
 * signature: void * __fastcall FUN_005994d9(void * param_1)
 * body: 005994d9-005994ff
 */

void * __fastcall FUN_005994d9(void *param_1)

{
  int iVar1;
  
  if (*(FILE **)((int)param_1 + 0x50) != (FILE *)0x0) {
    iVar1 = FUN_005a7fdc(*(FILE **)((int)param_1 + 0x50));
    if (iVar1 == 0) {
      FUN_004f3170(param_1,0,2);
      return param_1;
    }
  }
  return (void *)0x0;
}


