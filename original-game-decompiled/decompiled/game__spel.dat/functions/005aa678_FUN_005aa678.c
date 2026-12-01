
/* ==== FUN_005aa678 @ 005aa678 ==== 
 * signature: undefined __cdecl FUN_005aa678(LPCSTR param_1, char * param_2, FILE * param_3)
 * body: 005aa678-005aa6ab
 */

void __cdecl FUN_005aa678(LPCSTR param_1,char *param_2,FILE *param_3)

{
  if ((param_3->_flag & 0x83) != 0) {
    FUN_005a7fdc(param_3);
  }
  param_3->_base = (char *)0x0;
  param_3->_ptr = (char *)0x0;
  param_3->_flag = 0;
  param_3->_cnt = 0;
  FUN_005aedc8(param_1,param_2,0x40,&param_3->_ptr);
  return;
}


