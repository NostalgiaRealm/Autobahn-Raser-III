
/* ==== TShape.set_Shape @ 00450874 ==== 
 * signature: undefined TShape.set_Shape(void)
 * body: 00450874-00450887
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TShape_set_Shape(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x48]) {
    *(char *)(param_1 + 0x48) = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


