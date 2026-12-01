
/* ==== TBevel.set_Shape @ 00453c5c ==== 
 * signature: undefined __register TBevel.set_Shape(int * param_1, char param_2)
 * body: 00453c5c-00453c6f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TBevel_set_Shape(int *param_1,char param_2)

{
  if (param_2 != *(char *)((int)param_1 + 0x129)) {
    *(char *)((int)param_1 + 0x129) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


