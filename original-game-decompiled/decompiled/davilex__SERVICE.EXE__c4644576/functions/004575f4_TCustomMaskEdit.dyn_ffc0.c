
/* ==== TCustomMaskEdit.dyn_ffc0 @ 004575f4 ==== 
 * signature: undefined __register TCustomMaskEdit.dyn_ffc0(int * param_1, short * param_2, uint param_3)
 * body: 004575f4-004576d0
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomMaskEdit_dyn_ffc0(int *param_1,short *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  byte local_c;
  
  local_c = (byte)param_3;
  if ((char)param_1[0x89] == '\0') {
    TWinControl_dyn_ffc0((int)param_1,param_2,param_3);
  }
  bVar1 = FUN_00457b2c((int)param_1);
  if (((bVar1) && (*param_2 != 0)) && ((param_3 & 2) == 0)) {
    if ((*param_2 == 0x25) || (*param_2 == 0x27)) {
      FUN_00458204(param_1,*param_2,local_c);
      if (((param_3 & 1) == 0) && ((param_3 & 4) == 0)) {
        *param_2 = 0;
      }
    }
    else if ((*param_2 == 0x26) || (*param_2 == 0x28)) {
      *param_2 = 0;
    }
    else if ((*param_2 == 0x24) || (*param_2 == 0x23)) {
      FUN_0045849c(param_1,*param_2,local_c);
      *param_2 = 0;
    }
    else if (((*param_2 == 0x2e) && ((param_3 & 1) == 0)) || (*param_2 == 8)) {
      cVar2 = (**(code **)(*param_1 + 0xd4))();
      if (cVar2 != '\0') {
        FUN_0045856c(param_1,*param_2);
      }
      *param_2 = 0;
    }
    else {
      FUN_00457fb8(param_1);
    }
  }
  return;
}


