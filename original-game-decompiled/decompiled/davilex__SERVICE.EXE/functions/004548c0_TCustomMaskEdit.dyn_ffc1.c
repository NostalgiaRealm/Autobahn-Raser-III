
/* ==== TCustomMaskEdit.dyn_ffc1 @ 004548c0 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_ffc1(int * param_1, short * param_2, uint param_3)
 * body: 004548c0-004549a4
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_ffc1(int *param_1,short *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  undefined1 local_c;
  
  local_c = (byte)param_3;
  TWinControl_dyn_ffc1((int)param_1,param_2,param_3);
  bVar1 = FUN_00454df8((int)param_1);
  if (((bVar1) && (*param_2 != 0)) && ((param_3 & 2) == 0)) {
    if ((*param_2 == 0x25) || (*param_2 == 0x27)) {
      FUN_00455448(param_1,*param_2,local_c);
      if (((param_3 & 1) == 0) && ((param_3 & 4) == 0)) {
        *param_2 = 0;
      }
    }
    else if ((*param_2 == 0x26) || (*param_2 == 0x28)) {
      *param_2 = 0;
    }
    else if ((*param_2 == 0x24) || (*param_2 == 0x23)) {
      FUN_004556d8(param_1,*param_2,local_c);
      *param_2 = 0;
    }
    else if (((*param_2 == 0x2e) && ((param_3 & 5) == 0)) || (*param_2 == 8)) {
      cVar2 = (**(code **)(*param_1 + 0xd8))();
      if (cVar2 != '\0') {
        FUN_004557a8(param_1,*param_2);
      }
      *param_2 = 0;
    }
    else {
      FUN_00455204(param_1);
    }
  }
  return;
}


