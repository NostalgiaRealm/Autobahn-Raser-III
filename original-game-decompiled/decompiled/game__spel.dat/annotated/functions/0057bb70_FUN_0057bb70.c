
/* ==== FUN_0057bb70 @ 0057bb70 ==== 
 * signature: undefined __cdecl FUN_0057bb70(int * param_1, char * param_2, int param_3, int param_4, int param_5)
 * body: 0057bb70-0057bc13
 */

void __cdecl FUN_0057bb70(int *param_1,char *param_2,int param_3,int param_4,int param_5)

{
  char *pcVar1;
  int local_14;
  
  if (param_4 != 0) {
    if (param_2 != (char *)0x0) {
      FUN_005aaf59(param_2,param_1);
      if (param_5 != -1) {
        FUN_005a8032(param_1,(byte *)s_p_d__0061f1cc);
      }
    }
    if (param_3 != 0) {
      local_14 = param_3;
      do {
        if (param_2 == (char *)0x0) {
          pcVar1 = s__6_16g_0061bb58;
        }
        else {
          pcVar1 = s__8_4g_0061f1c4;
        }
        FUN_005a8032(param_1,(byte *)pcVar1);
        local_14 = local_14 + -1;
      } while (local_14 != 0);
    }
    FUN_005a8032(param_1,&DAT_00603a34);
  }
  return;
}


