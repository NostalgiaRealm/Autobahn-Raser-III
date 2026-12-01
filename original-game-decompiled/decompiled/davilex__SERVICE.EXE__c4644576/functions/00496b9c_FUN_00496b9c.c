
/* ==== FUN_00496b9c @ 00496b9c ==== 
 * signature: undefined FUN_00496b9c(void)
 * body: 00496b9c-00496c69
 */

void FUN_00496b9c(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int iStack_2c;
  undefined *puStack_28;
  undefined1 *puStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  int iStack_14;
  short sStack_e;
  int *piStack_c;
  int *piStack_8;
  
  puStack_24 = &stack0xfffffffc;
  iStack_18 = 0;
  uStack_1c = 0;
  iStack_20 = 0;
  puStack_28 = &UNK_00496c6a;
  iStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_2c;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = FUN_00495be8(param_1,&iStack_14);
  do {
    if (cVar1 == '\0') {
      (**(code **)(*piStack_c + 8))
                (piStack_c,&uStack_1c,*piStack_c,"TAppObj.FindPropNr: Can\'t find ");
      (**(code **)(*piStack_8 + 8))(piStack_8,&iStack_20,*piStack_8,&UNK_00496cac,uStack_1c);
      iStack_2c = iStack_20;
      FUN_00404234(&iStack_18,4);
      FUN_00477518(iStack_18);
      sStack_e = -1;
LAB_00496c4f:
      *in_FS_OFFSET = iStack_2c;
      puStack_24 = &UNK_00496c71;
      puStack_28 = (undefined *)0x496c69;
      FUN_00403efc(&iStack_20,3);
      return;
    }
    piVar2 = (int *)FUN_00496628(piStack_8,iStack_14);
    if (piVar2 == piStack_c) {
      uVar3 = iStack_14 + 0x8000;
      if (0xffff < uVar3) {
        uVar3 = thunk_FUN_00402868(uVar3);
      }
      sStack_e = (short)uVar3 + -0x8000;
      goto LAB_00496c4f;
    }
    cVar1 = FUN_00495c28(piStack_8,&iStack_14);
  } while( true );
}


