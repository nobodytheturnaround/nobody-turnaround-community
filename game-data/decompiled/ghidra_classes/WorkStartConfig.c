// ==== WorkStartConfig$$Init @ 1802e8810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void WorkStartConfig__Init(WorkStartConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c0b8b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x57fe4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c0b8b = '\x01';
  }
  pSVar1 = (__this->fields).friendship;
  lVar3 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    *(undefined2 *)(lVar3 + 0x20) = 0x2c;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar3 = System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0);
      if ((lVar3 != 0) && (1 < *(int *)(lVar3 + 0x18))) {
        if (*(int *)(lVar3 + 0x18) == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        uVar5 = *(undefined8 *)(lVar3 + 0x20);
        uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar2 = System_Number__ParseInt32(uVar5,7,uVar4);
        (__this->fields).NPCID = iVar2;
        if (*(uint *)(lVar3 + 0x18) < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        uVar5 = *(undefined8 *)(lVar3 + 0x28);
        uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        iVar2 = System_Number__ParseInt32(uVar5,7,uVar4);
        (__this->fields).ChangeShip = iVar2;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


