
/* ==== FUN_00480090 @ 00480090 ==== 
 * signature: undefined4 __register FUN_00480090(undefined4 param_1, char * param_2)
 * body: 00480090-0048020a
 */

undefined4 FUN_00480090(undefined4 param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = FUN_004092f4(param_2,"UPPER");
  if (iVar1 != 0) {
    iVar1 = FUN_004092f4(param_2,"LOWER");
    if (iVar1 != 0) {
      iVar1 = FUN_004092f4(param_2,"SUBSTRING");
      if (iVar1 != 0) {
        iVar1 = FUN_004092f4(param_2,"TRIM");
        if (iVar1 != 0) {
          iVar1 = FUN_004092f4(param_2,"TRIMLEFT");
          if (iVar1 != 0) {
            iVar1 = FUN_004092f4(param_2,"TRIMRIGHT");
            if (iVar1 != 0) {
              iVar1 = FUN_004092f4(param_2,"YEAR");
              if (iVar1 != 0) {
                iVar1 = FUN_004092f4(param_2,"MONTH");
                if (iVar1 != 0) {
                  iVar1 = FUN_004092f4(param_2,"DAY");
                  if (iVar1 != 0) {
                    iVar1 = FUN_004092f4(param_2,"HOUR");
                    if (iVar1 != 0) {
                      iVar1 = FUN_004092f4(param_2,"MINUTE");
                      if (iVar1 != 0) {
                        iVar1 = FUN_004092f4(param_2,"SECOND");
                        if (iVar1 != 0) {
                          iVar1 = FUN_004092f4(param_2,"GETDATE");
                          if (iVar1 != 0) {
                            iVar1 = FUN_004092f4(param_2,"DATE");
                            if (iVar1 != 0) {
                              iVar1 = FUN_004092f4(param_2,"TIME");
                              if (iVar1 != 0) {
                                iVar1 = FUN_004092f4(param_2,"SUM");
                                if (iVar1 != 0) {
                                  iVar1 = FUN_004092f4(param_2,"MIN");
                                  if (iVar1 != 0) {
                                    iVar1 = FUN_004092f4(param_2,"MAX");
                                    if (iVar1 != 0) {
                                      iVar1 = FUN_004092f4(param_2,"AVG");
                                      if (iVar1 != 0) {
                                        iVar1 = FUN_004092f4(param_2,"COUNT");
                                        if (iVar1 != 0) {
                                          return 0;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}


