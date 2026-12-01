
/* ==== FUN_0059a36b @ 0059a36b ==== 
 * signature: void * __fastcall FUN_0059a36b(void * param_1)
 * body: 0059a36b-0059a391
 */

void * __fastcall FUN_0059a36b(void *param_1)

{
  int iVar1;
  
  if (*(FILE **)((int)param_1 + 0x50) != (FILE *)0x0) {
    iVar1 = FUN_005a7fdc(*(FILE **)((int)param_1 + 0x50));
    if (iVar1 == 0) {
      FUN_0059a392(param_1,0,2);
      return param_1;
    }
  }
  return (void *)0x0;
}


