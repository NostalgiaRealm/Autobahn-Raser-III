
/* ==== TShape.set_Shape @ 004535ac ==== 
 * signature: undefined TShape.set_Shape(void)
 * body: 004535ac-004535bf
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TShape_set_Shape(int *param_1,char param_2)

{
  if (param_2 != (char)param_1[0x4c]) {
    *(char *)(param_1 + 0x4c) = param_2;
    (**(code **)(*param_1 + 0x74))();
  }
  return;
}


