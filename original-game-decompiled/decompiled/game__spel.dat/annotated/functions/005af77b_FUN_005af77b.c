
/* ==== FUN_005af77b @ 005af77b ==== 
 * signature: float10 __cdecl FUN_005af77b(undefined8 param_1, short param_2)
 * body: 005af77b-005af7a3
 */

float10 __cdecl FUN_005af77b(undefined8 param_1,short param_2)

{
  undefined8 local_c;
  
  local_c = (double)CONCAT26((param_2 + 0x3fe) * 0x10 | param_1._6_2_ & 0x800f,(int6)param_1);
  return (float10)local_c;
}


