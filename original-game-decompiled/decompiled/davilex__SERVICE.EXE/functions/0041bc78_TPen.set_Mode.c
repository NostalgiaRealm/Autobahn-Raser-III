
/* ==== TPen.set_Mode @ 0041bc78 ==== 
 * signature: undefined __register TPen.set_Mode(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041bc78-0041bc8b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TPen_set_Mode(int *param_1,undefined4 param_2,undefined4 param_3)

{
  if ((char)param_2 != (char)param_1[5]) {
    *(char *)(param_1 + 5) = (char)param_2;
    FUN_004033fc(param_1,param_2,param_3);
  }
  return;
}


