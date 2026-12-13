// ==== ChatConfig$$Init @ 181d3b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatConfig__Init(ChatConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t iVar2;
  longlong lVar3;
  System_String_array *pSVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d588a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d588a = '\x01';
  }
  pSVar1 = (__this->fields).chat;
  if ((__this->fields).type == 0x65) {
    lVar3 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 0x18) == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      *(undefined2 *)(lVar3 + 0x20) = 0x23;
      if (pSVar1 != (System_String_o *)0x0) {
        pSVar4 = (System_String_array *)System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0);
        (__this->fields).chatimage = pSVar4;
        pSVar1 = (__this->fields).day;
        lVar3 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          *(undefined2 *)(lVar3 + 0x20) = 0x2c;
          if ((pSVar1 != (System_String_o *)0x0) &&
             (lVar3 = System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0), lVar3 != 0)) {
            if (*(int *)(lVar3 + 0x18) == 1) {
              (__this->fields).minday = 0;
              (__this->fields).maxday = 0;
              return;
            }
            if (*(int *)(lVar3 + 0x18) == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            uVar6 = *(undefined8 *)(lVar3 + 0x20);
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar2 = System_Number__ParseInt32(uVar6,7,uVar5);
            (__this->fields).minday = iVar2;
            if (*(uint *)(lVar3 + 0x18) < 2) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            uVar6 = *(undefined8 *)(lVar3 + 0x28);
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar2 = System_Number__ParseInt32(uVar6,7,uVar5);
            (__this->fields).maxday = iVar2;
            return;
          }
        }
      }
    }
  }
  else {
    lVar3 = FUN_18010dcc0(char___TypeInfo);
    if (lVar3 != 0) {
      if (*(int *)(lVar3 + 0x18) == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      *(undefined2 *)(lVar3 + 0x20) = 0x23;
      if (pSVar1 != (System_String_o *)0x0) {
        pSVar4 = (System_String_array *)System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0);
        (__this->fields).chatStrArray = pSVar4;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


