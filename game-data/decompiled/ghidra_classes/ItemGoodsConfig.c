// ==== ItemGoodsConfig$$Init @ 1806634d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemGoodsConfig__Init(ItemGoodsConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  int32_t iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f36 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aa18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aa1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f36 = '\x01';
  }
  pSVar1 = (__this->fields).itemValue;
  lVar3 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar3 != 0) {
    if (*(int *)(lVar3 + 0x18) == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    *(undefined2 *)(lVar3 + 0x20) = 0x2c;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar3 = System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0);
      if (lVar3 != 0) {
        if (*(int *)(lVar3 + 0x18) < 2) {
          pSVar1 = (__this->fields).itemValue;
          uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          fVar6 = (float)System_Number__ParseSingle(pSVar1,0xe7,uVar4,0);
          (__this->fields).minVlue = fVar6;
        }
        else {
          if (*(int *)(lVar3 + 0x18) == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          uVar4 = *(undefined8 *)(lVar3 + 0x20);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          fVar6 = (float)System_Number__ParseSingle(uVar4,0xe7,uVar5,0);
          (__this->fields).minVlue = fVar6;
          if (*(uint *)(lVar3 + 0x18) < 2) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          uVar4 = *(undefined8 *)(lVar3 + 0x28);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          fVar6 = (float)System_Number__ParseSingle(uVar4,0xe7,uVar5,0);
          (__this->fields).maxVlue = fVar6;
        }
        pSVar1 = (__this->fields).itemHotSell;
        lVar3 = FUN_18010dcc0(char___TypeInfo,1);
        if (lVar3 != 0) {
          if (*(int *)(lVar3 + 0x18) == 0) {
            uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
          *(undefined2 *)(lVar3 + 0x20) = 0x2c;
          if (pSVar1 != (System_String_o *)0x0) {
            lVar3 = System_String__SplitInternal(pSVar1,lVar3,0x7fffffff,0,0);
            if (lVar3 != 0) {
              if (*(int *)(lVar3 + 0x18) < 2) {
                (__this->fields).minday = 0;
                (__this->fields).maxday = 0;
              }
              else {
                if (*(int *)(lVar3 + 0x18) == 0) {
                  uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar4,0);
                }
                uVar4 = *(undefined8 *)(lVar3 + 0x20);
                uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar2 = System_Number__ParseInt32(uVar4,7,uVar5);
                (__this->fields).minday = iVar2;
                if (*(uint *)(lVar3 + 0x18) < 2) {
                  uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar4,0);
                }
                uVar4 = *(undefined8 *)(lVar3 + 0x28);
                uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                iVar2 = System_Number__ParseInt32(uVar4,7,uVar5);
                (__this->fields).maxday = iVar2;
              }
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


