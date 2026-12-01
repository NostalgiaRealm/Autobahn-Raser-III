
/* ==== FUN_005328fc @ 005328fc ==== 
 * signature: char * __thiscall FUN_005328fc(void * this, undefined4 * param_1, undefined4 param_2, undefined4 param_3, double * param_4)
 * body: 005328fc-005329ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * __thiscall
FUN_005328fc(void *this,undefined4 *param_1,undefined4 param_2,undefined4 param_3,double *param_4)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  float10 fVar4;
  undefined4 *in_stack_00000020;
  
  iVar1 = FUN_0053b570(param_1);
  do {
    if (iVar1 == 0) {
      return (char *)0x0;
    }
    iVar2 = FUN_0053b760(s_MATRIX_START_006120e8,iVar1);
    pdVar3 = this;
    if (iVar2 != 0) {
      iVar2 = FUN_0053b760(s_MATRIX_ROT_006120dc,iVar1);
      if (iVar2 == 0) {
        iVar1 = 3;
        do {
          iVar2 = 3;
          pdVar3 = this;
          do {
            fVar4 = (float10)FUN_0052f140();
            *pdVar3 = (double)fVar4;
            pdVar3 = pdVar3 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          this = (void *)((int)this + 0x20);
          iVar1 = iVar1 + -1;
          pdVar3 = param_4;
        } while (iVar1 != 0);
      }
      else {
        iVar2 = FUN_0053b760(s_MATRIX_POS_006120d0,iVar1);
        if (iVar2 != 0) {
          iVar1 = FUN_0053b760(s_MATRIX_END_006120c4,iVar1);
          if (iVar1 == 0) {
            return (char *)0x0;
          }
          FUN_005aa490((byte *)s_Load_IVP_U_Matrix__Unknown_Comma_00612098);
          _DAT_00000000 = 0;
          return s_ERROR_in_read_Matrix_00612080;
        }
        fVar4 = (float10)FUN_0052f140();
        *(double *)((int)this + 0x60) = (double)fVar4;
        fVar4 = (float10)FUN_0052f140();
        *(double *)((int)this + 0x68) = (double)fVar4;
        fVar4 = (float10)FUN_0052f140();
        *(double *)((int)this + 0x70) = (double)fVar4;
      }
    }
    iVar1 = FUN_0053b570(in_stack_00000020);
    this = pdVar3;
  } while( true );
}


