
/* ==== FUN_005a2adc @ 005a2adc ==== 
 * signature: undefined __fastcall FUN_005a2adc(void * param_1)
 * body: 005a2adc-005a2b07
 */

void __fastcall FUN_005a2adc(void *param_1)

{
  char cVar1;
  
  if (((*(int *)((int)param_1 + 4) != 0) &&
      (cVar1 = *(char *)(*(int *)((int)param_1 + 4) + -1), cVar1 != '\0')) && (cVar1 != -1)) {
    FUN_005a2b08(param_1,*(uint *)((int)param_1 + 8),'\0');
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    *(undefined1 *)(*(int *)((int)param_1 + 4) + -1) = 0xff;
  }
  return;
}


