// ==== ItemGarbageConfig$$Init @ 1806632d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ItemGarbageConfig__Init(ItemGarbageConfig_o *__this,MethodInfo *method)

{
  System_String_o *pSVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3f35 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aa10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2aa14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f35 = '\x01';
  }
  fVar2 = DAT_1823666f8;
  (__this->fields).itemWight = (__this->fields).itemWight / DAT_1823666f8;
  (__this->fields).itemMValue = (__this->fields).itemMValue / fVar2;
  pSVar1 = (__this->fields).itemValue;
  lVar4 = FUN_18010dcc0(char___TypeInfo,1);
  if (lVar4 != 0) {
    if (*(int *)(lVar4 + 0x18) == 0) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    *(undefined2 *)(lVar4 + 0x20) = 0x2c;
    if (pSVar1 != (System_String_o *)0x0) {
      lVar4 = System_String__SplitInternal(pSVar1,lVar4,0x7fffffff,0,0);
      if (lVar4 != 0) {
        if (*(int *)(lVar4 + 0x18) < 2) {
          pSVar1 = (__this->fields).itemValue;
          if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((Tools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar7 = Tools__GetFloatByString(pSVar1,(MethodInfo *)0x0);
          (__this->fields).minVlue = fVar7 / fVar2;
        }
        else {
          if (*(int *)(lVar4 + 0x18) == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar4 + 0x20);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
          (__this->fields).minVlue = (float)iVar3;
          if (*(uint *)(lVar4 + 0x18) < 2) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          uVar6 = *(undefined8 *)(lVar4 + 0x28);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
          (__this->fields).minVlue = (__this->fields).minVlue / fVar2;
          (__this->fields).maxVlue = (float)iVar3 / fVar2;
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


