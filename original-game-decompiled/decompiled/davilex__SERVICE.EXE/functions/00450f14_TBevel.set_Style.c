
/* ==== TBevel.set_Style @ 00450f14 ==== 
 * signature: undefined TBevel.set_Style(void)
 * body: 00450f14-00450f27
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBevel_set_Style(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x46]) {
    *(char *)(param_1 + 0x46) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


