
/* ==== FUN_005487d0 @ 005487d0 ==== 
 * signature: undefined __stdcall FUN_005487d0(int * param_1)
 * body: 005487d0-0054880e
 */

void FUN_005487d0(int *param_1)

{
  void *this;
  int unaff_ESI;
  int local_8 [2];
  
  (**(code **)(*param_1 + 4))(local_8);
  this = *(void **)(local_8[0] + 0x9c);
  FUN_00546fd0(*(void **)(unaff_ESI + 0x9c),(int)param_1);
  FUN_00546fd0(this,(int)param_1);
  return;
}


