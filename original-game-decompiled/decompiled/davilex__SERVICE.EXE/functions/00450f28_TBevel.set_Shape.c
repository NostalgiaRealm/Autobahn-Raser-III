
/* ==== TBevel.set_Shape @ 00450f28 ==== 
 * signature: undefined __register TBevel.set_Shape(int * param_1, char param_2)
 * body: 00450f28-00450f3b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBevel_set_Shape(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x119)) {
    *(char *)((int)param_1 + 0x119) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


