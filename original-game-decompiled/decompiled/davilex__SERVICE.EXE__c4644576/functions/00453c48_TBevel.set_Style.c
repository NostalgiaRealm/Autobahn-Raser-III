
/* ==== TBevel.set_Style @ 00453c48 ==== 
 * signature: undefined TBevel.set_Style(void)
 * body: 00453c48-00453c5b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBevel_set_Style(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4a]) {
    *(char *)(param_1 + 0x4a) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


