// ==== CreateRole.<HideSelect>d__83$$MoveNext @ 180015d20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<HideSelect>d__83__MoveNext
               (CreateRole__HideSelect_d__83_o *__this,MethodInfo *method)

{
  FUN_1806145e0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CreateRole.<NewGame>d__102$$MoveNext @ 180015d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<NewGame>d__102__MoveNext(CreateRole__NewGame_d__102_o *__this,MethodInfo *method)

{
  FUN_180614cc0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CreateRole$$get_AttributePoints @ 18060b070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t CreateRole__get_AttributePoints(CreateRole_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Events_UnityEvent_o *pUVar2;
  uint uVar3;
  DetectorsInst_o *pDVar4;
  uint uVar5;
  char local_18;
  
  uVar3 = (__this->fields)._attributePoints.fields.fakeValue;
  uVar1 = *(undefined4 *)&(__this->fields)._attributePoints.fields.fakeValueActive;
  if ((__this->fields)._attributePoints.fields.inited == false) {
    MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    uVar5 = 0;
  }
  else {
    uVar5 = (__this->fields)._attributePoints.fields.hiddenValue ^
            (__this->fields)._attributePoints.fields.currentCryptoKey;
    pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar4 == (DetectorsInst_o *)0x0) {
LAB_18060b0f8:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((((pDVar4->fields).isCheckMemoryModify != false) &&
        (local_18 = (char)uVar1, local_18 != '\0')) && (uVar5 != uVar3)) {
      pDVar4 = DetectorsInst__get_Inst((MethodInfo *)0x0);
      if (pDVar4 == (DetectorsInst_o *)0x0) goto LAB_18060b0f8;
      pUVar2 = (pDVar4->fields).detectionEvent;
      if (pUVar2 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__Invoke(pUVar2,0);
        return uVar5;
      }
    }
  }
  return uVar5;
}


// ==== CreateRole$$set_AttributePoints @ 18060b100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__set_AttributePoints(CreateRole_o *__this,int32_t value,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  UnityEngine_Events_UnityEvent_o *pUVar3;
  UnityEngine_UI_Button_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  uint uVar8;
  DetectorsInst_o *pDVar10;
  undefined8 uVar11;
  int32_t iVar9;
  undefined8 uVar12;
  longlong lVar13;
  code *pcVar14;
  uint uVar15;
  UnityEngine_UI_Text_o *pUVar16;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c3d62 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140dc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c3d62 = '\x01';
  }
  local_58 = 0;
  uStack_50 = 0;
  local_48 = local_48 & 0xffffffff00000000;
  uVar8 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  local_58 = CONCAT44(uVar8 ^ value,uVar8);
  pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar10 != (DetectorsInst_o *)0x0) {
    bVar2 = (pDVar10->fields).isCheckMemoryModify;
    if (bVar2 == false) {
      value = 0;
    }
    uStack_50 = CONCAT44(value,(undefined4)uStack_50);
    local_48 = CONCAT71(local_48._1_7_,bVar2);
    uStack_50 = CONCAT71(uStack_50._1_7_,1);
    (__this->fields)._attributePoints.fields.currentCryptoKey = (uint)local_58;
    (__this->fields)._attributePoints.fields.hiddenValue = local_58._4_4_;
    *(undefined4 *)&(__this->fields)._attributePoints.fields.inited = (undefined4)uStack_50;
    (__this->fields)._attributePoints.fields.fakeValue = value;
    *(undefined4 *)&(__this->fields)._attributePoints.fields.fakeValueActive = (undefined4)local_48;
    uVar8 = local_58._4_4_ ^ uVar8;
    pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar10 != (DetectorsInst_o *)0x0) {
      if ((((pDVar10->fields).isCheckMemoryModify != false) && (bVar2 != false)) && (uVar8 != value)
         ) {
        pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
        pUVar3 = (pDVar10->fields).detectionEvent;
        if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
        }
      }
      if ((int)uVar8 < 1) {
        local_58 = 0;
        uStack_50 = 0;
        local_48 = (ulonglong)local_48._4_4_ << 0x20;
        iVar9 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
        local_58 = CONCAT44(iVar9,iVar9);
        pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        uVar7 = local_48;
        if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
        uStack_50._1_7_ = (uint7)((ulonglong)uStack_50 >> 8) & 0xffffff;
        local_48 = CONCAT71(local_48._1_7_,(pDVar10->fields).isCheckMemoryModify);
        uStack_50 = CONCAT71(uStack_50._1_7_,1);
        uVar12 = uStack_50;
        (__this->fields)._attributePoints.fields.currentCryptoKey = (uint)local_58;
        (__this->fields)._attributePoints.fields.hiddenValue = local_58._4_4_;
        (__this->fields)._attributePoints.fields.inited = true;
        *(undefined3 *)&(__this->fields)._attributePoints.fields.field_0x9 = uStack_50._1_3_;
        (__this->fields)._attributePoints.fields.fakeValue = uStack_50._4_4_;
        *(undefined4 *)&(__this->fields)._attributePoints.fields.fakeValueActive =
             (undefined4)local_48;
        pUVar16 = (__this->fields).attributeText;
        local_48._4_4_ = SUB84(uVar7,4);
        uStack_50 = uVar12;
        uVar11 = FUN_18011de60(MemoryCheck_MemoryInt_TypeInfo,&local_58);
        uVar12 = STR__color_red__0___color__26f1c00;
      }
      else {
        pUVar16 = (__this->fields).attributeText;
        local_58._0_4_ = (__this->fields)._attributePoints.fields.currentCryptoKey;
        local_58._4_4_ = (__this->fields)._attributePoints.fields.hiddenValue;
        uStack_50._0_1_ = (__this->fields)._attributePoints.fields.inited;
        uStack_50._1_3_ = *(undefined3 *)&(__this->fields)._attributePoints.fields.field_0x9;
        uStack_50._4_4_ = (__this->fields)._attributePoints.fields.fakeValue;
        local_48 = CONCAT44(local_48._4_4_,
                            *(undefined4 *)&(__this->fields)._attributePoints.fields.fakeValueActive
                           );
        uVar11 = FUN_18011de60(MemoryCheck_MemoryInt_TypeInfo,&local_58);
        uVar12 = STR__color__D49525__0___color__26f21b0;
      }
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar11);
      local_38 = local_58;
      uStack_30 = uStack_50;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar12 = System_String__FormatHelper(0,uVar12,&local_38,0);
      if (pUVar16 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar16->klass->vtable)._75_set_text.methodPtr)
                  (pUVar16,uVar12,(pUVar16->klass->vtable)._75_set_text.method);
        pMVar1 = &(__this->fields)._attributePoints;
        uVar12._0_4_ = (pMVar1->fields).currentCryptoKey;
        uVar12._4_4_ = (pMVar1->fields).hiddenValue;
        uStack_50._0_1_ = (__this->fields)._attributePoints.fields.inited;
        uStack_50._1_3_ = *(undefined3 *)&(__this->fields)._attributePoints.fields.field_0x9;
        uStack_50._4_4_ = (__this->fields)._attributePoints.fields.fakeValue;
        local_48 = CONCAT44(local_48._4_4_,
                            *(undefined4 *)&(__this->fields)._attributePoints.fields.fakeValueActive
                           );
        local_58 = uVar12;
        if ((__this->fields)._attributePoints.fields.inited == false) {
          MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
        }
        else {
          local_58._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
          uVar8 = uVar12._4_4_ ^ (uint)local_58;
          pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
          if ((((pDVar10->fields).isCheckMemoryModify != false) && ((char)local_48 != '\0')) &&
             (uVar8 != uStack_50._4_4_)) {
            pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
            if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
            pUVar3 = (pDVar10->fields).detectionEvent;
            if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
            }
          }
          if (0 < (int)uVar8) {
            pMVar1 = &(__this->fields)._attributePoints;
            uVar11._0_4_ = (pMVar1->fields).currentCryptoKey;
            uVar11._4_4_ = (pMVar1->fields).hiddenValue;
            uStack_50._0_1_ = (__this->fields)._attributePoints.fields.inited;
            uStack_50._1_3_ = *(undefined3 *)&(__this->fields)._attributePoints.fields.field_0x9;
            uStack_50._4_4_ = (__this->fields)._attributePoints.fields.fakeValue;
            local_48 = CONCAT44(local_48._4_4_,
                                *(undefined4 *)
                                 &(__this->fields)._attributePoints.fields.fakeValueActive);
            local_58 = uVar11;
            if ((__this->fields)._attributePoints.fields.inited == false) {
              MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
              uVar8 = 0;
            }
            else {
              local_58._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
              uVar8 = uVar11._4_4_ ^ (uint)local_58;
              pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
              if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
              if ((((pDVar10->fields).isCheckMemoryModify != false) && ((char)local_48 != '\0')) &&
                 (uVar8 != uStack_50._4_4_)) {
                pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
                pUVar3 = (pDVar10->fields).detectionEvent;
                if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
                }
              }
            }
            pMVar1 = &(__this->fields).initattributePoints;
            uVar5._0_4_ = (pMVar1->fields).currentCryptoKey;
            uVar5._4_4_ = (pMVar1->fields).hiddenValue;
            uStack_50._0_1_ = (__this->fields).initattributePoints.fields.inited;
            uStack_50._1_3_ = *(undefined3 *)&(__this->fields).initattributePoints.fields.field_0x9;
            uStack_50._4_4_ = (__this->fields).initattributePoints.fields.fakeValue;
            local_48 = CONCAT44(local_48._4_4_,
                                *(undefined4 *)
                                 &(__this->fields).initattributePoints.fields.fakeValueActive);
            local_58 = uVar5;
            if ((__this->fields).initattributePoints.fields.inited == false) {
              MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
              uVar15 = 0;
            }
            else {
              local_58._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
              uVar15 = uVar5._4_4_ ^ (uint)local_58;
              pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
              if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
              if ((((pDVar10->fields).isCheckMemoryModify != false) && ((char)local_48 != '\0')) &&
                 (uVar15 != uStack_50._4_4_)) {
                pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
                pUVar3 = (pDVar10->fields).detectionEvent;
                if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
                }
              }
            }
            if ((int)uVar8 <
                (int)((__this->fields)._attPointLableAdd + (__this->fields)._gameOtherDataPoint +
                     uVar15)) {
              pMVar1 = &(__this->fields)._attributePoints;
              uVar6._0_4_ = (pMVar1->fields).currentCryptoKey;
              uVar6._4_4_ = (pMVar1->fields).hiddenValue;
              uStack_50._0_1_ = (__this->fields)._attributePoints.fields.inited;
              uStack_50._1_3_ = *(undefined3 *)&(__this->fields)._attributePoints.fields.field_0x9;
              uStack_50._4_4_ = (__this->fields)._attributePoints.fields.fakeValue;
              local_48 = CONCAT44(local_48._4_4_,
                                  *(undefined4 *)
                                   &(__this->fields)._attributePoints.fields.fakeValueActive);
              local_58 = uVar6;
              if ((__this->fields)._attributePoints.fields.inited == false) {
                MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
                return;
              }
              local_58._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
              uVar8 = uVar6._4_4_ ^ (uint)local_58;
              pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
              if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
              if ((((pDVar10->fields).isCheckMemoryModify != false) && ((char)local_48 != '\0')) &&
                 (uVar8 != uStack_50._4_4_)) {
                pDVar10 = DetectorsInst__get_Inst((MethodInfo *)0x0);
                if (pDVar10 == (DetectorsInst_o *)0x0) goto LAB_18060ba71;
                pUVar3 = (pDVar10->fields).detectionEvent;
                if (pUVar3 != (UnityEngine_Events_UnityEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__Invoke(pUVar3,0);
                }
              }
              if ((int)uVar8 < 1) {
                return;
              }
              pUVar4 = (__this->fields).phyaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar4,0);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              pUVar4 = (__this->fields).menaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar4,0);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              pUVar4 = (__this->fields).inteaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar4,0);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              pUVar4 = (__this->fields).agaaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              lVar13 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (pUVar4,0);
            }
            else {
              pUVar4 = (__this->fields).phyreducebtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,0,0);
              pUVar4 = (__this->fields).menreducebtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,0,0);
              pUVar4 = (__this->fields).intereducebtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,0,0);
              pUVar4 = (__this->fields).agareducebtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,0,0);
              pUVar4 = (__this->fields).phyaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              pUVar4 = (__this->fields).menaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              pUVar4 = (__this->fields).inteaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 == 0) goto LAB_18060ba71;
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              pUVar4 = (__this->fields).agaaddbtn;
              if (pUVar4 == (UnityEngine_UI_Button_o *)0x0) goto LAB_18060ba71;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
            }
            if (lVar13 != 0) {
              UnityEngine_GameObject__SetActive(lVar13,1,0);
              return;
            }
            goto LAB_18060ba71;
          }
        }
        pUVar4 = (__this->fields).phyaddbtn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar14 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar14;
          }
          lVar13 = (*DAT_1826cda70)(pUVar4);
          if (lVar13 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar14 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar14;
            }
            (*DAT_1826ccce0)(lVar13,0);
            pUVar4 = (__this->fields).menaddbtn;
            if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar14 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar14;
              }
              lVar13 = (*DAT_1826cda70)(pUVar4);
              if (lVar13 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar14 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar14 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826ccce0 = pcVar14;
                }
                (*DAT_1826ccce0)(lVar13,0);
                pUVar4 = (__this->fields).inteaddbtn;
                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar14 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cda70 = pcVar14;
                  }
                  lVar13 = (*DAT_1826cda70)(pUVar4);
                  if (lVar13 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar14 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ccce0 = pcVar14;
                    }
                    (*DAT_1826ccce0)(lVar13,0);
                    pUVar4 = (__this->fields).agaaddbtn;
                    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar14 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar14 == (code *)0x0) {
                          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cda70 = pcVar14;
                      }
                      lVar13 = (*DAT_1826cda70)(pUVar4);
                      if (lVar13 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar14 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar14 == (code *)0x0) {
                            uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826ccce0 = pcVar14;
                        }
                        (*DAT_1826ccce0)(lVar13,0);
                        return;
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
LAB_18060ba71:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$OnInit @ 18060bbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__OnInit(CreateRole_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  FrameWork_SaveManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_ItemChothesConfig__o *pSVar5;
  ItemChothesConfig_o *pIVar6;
  ItemChothesConfig_array *pIVar7;
  System_Collections_Generic_List_CreateRole_wordinfo__o *pSVar8;
  UnityEngine_Transform_o *pUVar9;
  CreateRole_wordinfo_o *pCVar10;
  CreateRole_wordinfo_array *pCVar11;
  undefined8 *puVar12;
  UnityEngine_UI_Button_o *pUVar13;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar14;
  UnityEngine_GameObject_o *pUVar15;
  Il2CppClass *pIVar16;
  Il2CppClass *pIVar17;
  void *pvVar18;
  Il2CppObject *pIVar19;
  char cVar20;
  longlong lVar21;
  code *pcVar22;
  longlong lVar23;
  undefined8 uVar24;
  longlong lVar25;
  LanguageTools_o *pLVar26;
  System_Object_array *pSVar27;
  System_String_o *pSVar28;
  Il2CppObject *pIVar29;
  FrameWork_GameManager_o *pFVar30;
  System_String_o *pSVar31;
  FrameWork_GameManager_c *pFVar32;
  uint uVar33;
  int iVar34;
  uint uVar35;
  longlong lVar36;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c3de1 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fe0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fe4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de1 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar30 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar30->fields).m_SaveManager, pFVar3 != (FrameWork_SaveManager_o *)0x0)) {
    (__this->fields)._gameOtherData = (pFVar3->fields).gameotherdata;
    uVar35 = 0;
    uVar33 = 0;
    pFVar30 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar30 != (FrameWork_GameManager_o *)0x0) {
      lVar36 = 0x20;
      pFVar32 = FrameWork_GameManager_TypeInfo;
      while( true ) {
        pFVar4 = (pFVar30->fields).m_DataManager;
        if ((pFVar4 == (FrameWork_DataManager_o *)0x0) ||
           (pSVar5 = (pFVar4->fields).itemChothesConfigList,
           pSVar5 == (System_Collections_Generic_List_ItemChothesConfig__o *)0x0))
        goto LAB_18060ca61;
        if ((pSVar5->fields)._size <= (int)uVar33) break;
        pFVar30 = pFVar32->static_fields->Instance;
        if (((pFVar30 == (FrameWork_GameManager_o *)0x0) ||
            (pFVar4 = (pFVar30->fields).m_DataManager, pFVar4 == (FrameWork_DataManager_o *)0x0)) ||
           (pSVar5 = (pFVar4->fields).itemChothesConfigList,
           pSVar5 == (System_Collections_Generic_List_ItemChothesConfig__o *)0x0))
        goto LAB_18060ca61;
        if ((uint)(pSVar5->fields)._size <= uVar33) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pIVar6 = *(ItemChothesConfig_o **)
                  ((longlong)((pSVar5->fields)._items)->m_Items + lVar36 + -0x20);
        if (pIVar6 == (ItemChothesConfig_o *)0x0) goto LAB_18060ca61;
        if ((pIVar6->fields).itemID != 0x3e9) {
          pIVar7 = (__this->fields).clothesArray;
          if (pIVar7 == (ItemChothesConfig_array *)0x0) goto LAB_18060ca61;
          lVar21 = FUN_18011e180(pIVar6);
          if (lVar21 == 0) {
            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          if ((uint)pIVar7->max_length <= uVar35) {
            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar24,0);
          }
          pIVar7->m_Items[(int)uVar35] = pIVar6;
          uVar35 = uVar35 + 1;
          if (4 < (int)uVar35) break;
          pFVar32 = FrameWork_GameManager_TypeInfo;
        }
        uVar33 = uVar33 + 1;
        lVar36 = lVar36 + 8;
        pFVar30 = pFVar32->static_fields->Instance;
        if (pFVar30 == (FrameWork_GameManager_o *)0x0) goto LAB_18060ca61;
      }
      pSVar8 = (__this->fields).wordlist;
      if (pSVar8 != (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) {
        iVar34 = (pSVar8->fields)._size;
        if (0 < iVar34) {
          System_Array__Clear((pSVar8->fields)._items,0,iVar34,0);
          (pSVar8->fields)._size = 0;
        }
        piVar1 = &(pSVar8->fields)._version;
        *piVar1 = *piVar1 + 1;
        CreateRole__InitHeadAndClothes(__this,(MethodInfo *)0x0);
        CreateRole__InitAttributePanel(__this,(MethodInfo *)0x0);
        iVar34 = 0;
        goto LAB_18060bde0;
      }
    }
  }
  goto LAB_18060ca61;
  while( true ) {
    *(CreateRole_o **)(lVar36 + 0x20) = __this;
    lVar21 = FUN_18011e230(CreateRole_wordinfo_TypeInfo);
    *(longlong *)(lVar36 + 0x18) = lVar21;
    pUVar9 = (__this->fields).wordsContent;
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18060ca61;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cac48 = pcVar22;
    }
    lVar23 = (*DAT_1826cac48)(pUVar9,iVar34);
    if (lVar23 == 0) goto LAB_18060ca61;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cda70 = pcVar22;
    }
    uVar24 = (*DAT_1826cda70)(lVar23);
    if (lVar21 == 0) goto LAB_18060ca61;
    *(undefined8 *)(lVar21 + 0x10) = uVar24;
    lVar21 = *(longlong *)(lVar36 + 0x18);
    pUVar9 = (__this->fields).wordsContent;
    if (pUVar9 == (UnityEngine_Transform_o *)0x0) goto LAB_18060ca61;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cac48 = pcVar22;
    }
    lVar23 = (*DAT_1826cac48)(pUVar9,iVar34);
    if ((lVar23 == 0) ||
       (lVar23 = UnityEngine_Transform__Find(lVar23,STR_Words_26f2180,0), lVar23 == 0))
    goto LAB_18060ca61;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cda70 = pcVar22;
    }
    uVar24 = (*DAT_1826cda70)(lVar23);
    if (lVar21 == 0) goto LAB_18060ca61;
    *(undefined8 *)(lVar21 + 0x18) = uVar24;
    lVar21 = *(longlong *)(lVar36 + 0x18);
    if ((lVar21 == 0) || (lVar23 = *(longlong *)(lVar21 + 0x10), lVar23 == 0)) goto LAB_18060ca61;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cbf40 = pcVar22;
    }
    lVar23 = (*DAT_1826cbf40)(lVar23);
    if ((lVar23 == 0) ||
       (lVar23 = UnityEngine_Transform__Find(lVar23,STR_Jia_26f2888,0), lVar23 == 0))
    goto LAB_18060ca61;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cda70 = pcVar22;
      uVar24 = (*pcVar22)(lVar23);
    }
    else {
      uVar24 = (*DAT_1826cda70)(lVar23);
    }
    *(undefined8 *)(lVar21 + 0x20) = uVar24;
    lVar21 = *(longlong *)(lVar36 + 0x18);
    if ((lVar21 == 0) || (*(longlong *)(lVar21 + 0x18) == 0)) goto LAB_18060ca61;
    uVar24 = UnityEngine_GameObject__GetComponent<Renderer>
                       (*(longlong *)(lVar21 + 0x18),
                        Method_UnityEngine_GameObject_GetComponent<Image>__);
    *(undefined8 *)(lVar21 + 0x28) = uVar24;
    lVar21 = *(longlong *)(lVar36 + 0x18);
    if ((lVar21 == 0) || (lVar23 = *(longlong *)(lVar21 + 0x18), lVar23 == 0)) goto LAB_18060ca61;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826cbf40 = pcVar22;
    }
    lVar23 = (*DAT_1826cbf40)(lVar23);
    if ((lVar23 == 0) ||
       (lVar23 = UnityEngine_Transform__Find(lVar23,STR_Text_2712788,0), lVar23 == 0))
    goto LAB_18060ca61;
    uVar24 = UnityEngine_Component__GetComponent<Renderer>
                       (lVar23,Method_UnityEngine_Component_GetComponent<Text>__);
    *(undefined8 *)(lVar21 + 0x30) = uVar24;
    if ((*(longlong *)(lVar36 + 0x18) == 0) ||
       (lVar21 = *(longlong *)(*(longlong *)(lVar36 + 0x18) + 0x18), lVar21 == 0))
    goto LAB_18060ca61;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826ccce0 = pcVar22;
    }
    (*DAT_1826ccce0)(lVar21,0);
    if ((*(longlong *)(lVar36 + 0x18) == 0) ||
       (lVar21 = *(longlong *)(*(longlong *)(lVar36 + 0x18) + 0x20), lVar21 == 0))
    goto LAB_18060ca61;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar22 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar22 == (code *)0x0) {
        uVar24 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar24,0);
      }
      DAT_1826ccce0 = pcVar22;
    }
    (*DAT_1826ccce0)(lVar21,1);
    pSVar8 = (__this->fields).wordlist;
    pCVar10 = *(CreateRole_wordinfo_o **)(lVar36 + 0x18);
    if ((pSVar8 == (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) ||
       (pCVar11 = (pSVar8->fields)._items, pCVar11 == (CreateRole_wordinfo_array *)0x0))
    goto LAB_18060ca61;
    iVar2 = (pSVar8->fields)._size;
    if (iVar2 == (int)pCVar11->max_length) {
      puVar12 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (Method_System_Collections_Generic_List<CreateRole_wordinfo>_Add__ + 0x18) +
                   0xc0) + 0x60);
      (*(code *)*puVar12)(pSVar8,iVar2 + 1,puVar12);
    }
    pCVar11 = (pSVar8->fields)._items;
    uVar33 = (pSVar8->fields)._size;
    (pSVar8->fields)._size = uVar33 + 1;
    if (pCVar11 == (CreateRole_wordinfo_array *)0x0) goto LAB_18060ca61;
    if ((uint)pCVar11->max_length <= uVar33) {
      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar24,0);
    }
    pCVar11->m_Items[(int)uVar33] = pCVar10;
    piVar1 = &(pSVar8->fields)._version;
    *piVar1 = *piVar1 + 1;
    if ((*(longlong *)(lVar36 + 0x18) == 0) ||
       (lVar21 = *(longlong *)(*(longlong *)(lVar36 + 0x18) + 0x10), lVar21 == 0))
    goto LAB_18060ca61;
    lVar21 = UnityEngine_GameObject__AddComponent<object>
                       (lVar21,Method_UnityEngine_GameObject_AddComponent<Button>__);
    *(int *)(lVar36 + 0x10) = iVar34;
    if (lVar21 == 0) goto LAB_18060ca61;
    lVar21 = *(longlong *)(lVar21 + 0xf8);
    lVar23 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar12 = Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__3__;
    *(undefined8 *)(lVar23 + 0x10) = *Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__3__;
    *(undefined8 **)(lVar23 + 0x28) = puVar12;
    *(longlong *)(lVar23 + 0x20) = lVar36;
    if (lVar21 == 0) goto LAB_18060ca61;
    UnityEngine_Events_UnityEvent__AddListener(lVar21,lVar23);
    if ((2 < (int)*(uint *)(lVar36 + 0x10)) && ((*(uint *)(lVar36 + 0x10) & 1) == 0)) {
      lVar21 = FUN_18011e230(CreateRole_<>c__DisplayClass82_1_TypeInfo);
      if (((*(longlong *)(lVar36 + 0x18) == 0) ||
          ((((lVar23 = *(longlong *)(*(longlong *)(lVar36 + 0x18) + 0x18), lVar23 == 0 ||
             (lVar23 = UnityEngine_GameObject__get_transform(lVar23,0), lVar23 == 0)) ||
            (lVar23 = UnityEngine_Transform__Find(lVar23,STR_DeleteButton_26f2490,0), lVar23 == 0))
           || ((lVar23 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                   (lVar23,0), lVar21 == 0 ||
               (*(longlong *)(lVar21 + 0x10) = lVar23, lVar23 == 0)))))) ||
         (lVar23 = UnityEngine_GameObject__AddComponent<object>
                             (lVar23,Method_UnityEngine_GameObject_AddComponent<Button>__),
         lVar23 == 0)) goto LAB_18060ca61;
      lVar23 = *(longlong *)(lVar23 + 0xf8);
      lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__6__;
      *(undefined8 *)(lVar25 + 0x10) = *Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__6__;
      *(undefined8 **)(lVar25 + 0x28) = puVar12;
      *(longlong *)(lVar25 + 0x20) = lVar36;
      if (lVar23 == 0) goto LAB_18060ca61;
      UnityEngine_Events_UnityEvent__AddListener(lVar23,lVar25);
      if (*(longlong *)(lVar21 + 0x10) == 0) goto LAB_18060ca61;
      lVar23 = UnityEngine_GameObject__AddComponent<object>
                         (*(longlong *)(lVar21 + 0x10),
                          Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
      lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_CreateRole_<>c__DisplayClass82_1_<OnInit>b__7__;
      *(undefined8 *)(lVar25 + 0x10) = *Method_CreateRole_<>c__DisplayClass82_1_<OnInit>b__7__;
      *(undefined8 **)(lVar25 + 0x28) = puVar12;
      *(longlong *)(lVar25 + 0x20) = lVar21;
      if (lVar23 == 0) goto LAB_18060ca61;
      *(longlong *)(lVar23 + 0x20) = lVar25;
      lVar25 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_CreateRole_<>c__DisplayClass82_1_<OnInit>b__8__;
      *(undefined8 *)(lVar25 + 0x10) = *Method_CreateRole_<>c__DisplayClass82_1_<OnInit>b__8__;
      *(undefined8 **)(lVar25 + 0x28) = puVar12;
      *(longlong *)(lVar25 + 0x20) = lVar21;
      *(longlong *)(lVar23 + 0x28) = lVar25;
    }
    if ((*(longlong *)(lVar36 + 0x18) == 0) ||
       (lVar21 = *(longlong *)(*(longlong *)(lVar36 + 0x18) + 0x10), lVar21 == 0))
    goto LAB_18060ca61;
    lVar21 = UnityEngine_GameObject__AddComponent<object>
                       (lVar21,Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
    lVar23 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar12 = Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__4__;
    *(undefined8 *)(lVar23 + 0x10) = *Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__4__;
    *(undefined8 **)(lVar23 + 0x28) = puVar12;
    *(longlong *)(lVar23 + 0x20) = lVar36;
    if (lVar21 == 0) goto LAB_18060ca61;
    *(longlong *)(lVar21 + 0x20) = lVar23;
    lVar23 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar12 = Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__5__;
    *(undefined8 *)(lVar23 + 0x10) = *Method_CreateRole_<>c__DisplayClass82_0_<OnInit>b__5__;
    *(undefined8 **)(lVar23 + 0x28) = puVar12;
    *(longlong *)(lVar23 + 0x20) = lVar36;
    *(longlong *)(lVar21 + 0x28) = lVar23;
    iVar34 = iVar34 + 1;
    if (8 < iVar34) break;
LAB_18060bde0:
    lVar36 = FUN_18011e230(CreateRole_<>c__DisplayClass82_0_TypeInfo);
    if (lVar36 == 0) goto LAB_18060ca61;
  }
  pUVar13 = (__this->fields).startBtn;
  if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar14 = (pUVar13->fields).m_OnClick,
     pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
    pUVar13 = (__this->fields).startBtn;
    if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar14 = (pUVar13->fields).m_OnClick;
      lVar36 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar12 = Method_CreateRole_<OnInit>b__82_0__;
      *(undefined8 *)(lVar36 + 0x10) = *Method_CreateRole_<OnInit>b__82_0__;
      *(undefined8 **)(lVar36 + 0x28) = puVar12;
      *(CreateRole_o **)(lVar36 + 0x20) = __this;
      if (pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar14,lVar36,0);
        pUVar13 = (__this->fields).changeBtn;
        if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar14 = (pUVar13->fields).m_OnClick,
           pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
          pUVar13 = (__this->fields).changeBtn;
          if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar14 = (pUVar13->fields).m_OnClick;
            lVar36 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar12 = Method_CreateRole_<OnInit>b__82_1__;
            *(undefined8 *)(lVar36 + 0x10) = *Method_CreateRole_<OnInit>b__82_1__;
            *(undefined8 **)(lVar36 + 0x28) = puVar12;
            *(CreateRole_o **)(lVar36 + 0x20) = __this;
            if (pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar14,lVar36,0);
              pUVar13 = (__this->fields).returnStoryBtn;
              if ((pUVar13 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar14 = (pUVar13->fields).m_OnClick,
                 pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar14,0);
                pUVar13 = (__this->fields).returnStoryBtn;
                if (pUVar13 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar14 = (pUVar13->fields).m_OnClick;
                  lVar36 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar12 = Method_CreateRole_<OnInit>b__82_2__;
                  *(undefined8 *)(lVar36 + 0x10) = *Method_CreateRole_<OnInit>b__82_2__;
                  *(undefined8 **)(lVar36 + 0x28) = puVar12;
                  *(CreateRole_o **)(lVar36 + 0x20) = __this;
                  if (pUVar14 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar14,lVar36,0);
                    pUVar9 = (__this->fields).selectParent;
                    if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
                       (lVar36 = UnityEngine_Component__GetComponent<Renderer>
                                           (pUVar9,
                                            Method_UnityEngine_Component_GetComponent<Button>__),
                       lVar36 != 0)) {
                      lVar36 = *(longlong *)(lVar36 + 0xf8);
                      lVar21 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                      puVar12 = Method_CreateRole_HideSelect__;
                      *(undefined8 *)(lVar21 + 0x10) = *Method_CreateRole_HideSelect__;
                      *(undefined8 **)(lVar21 + 0x28) = puVar12;
                      *(CreateRole_o **)(lVar21 + 0x20) = __this;
                      if (lVar36 != 0) {
                        UnityEngine_Events_UnityEvent__AddListener(lVar36,lVar21);
                        pUVar15 = (__this->fields).phyGo;
                        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                          lVar36 = UnityEngine_GameObject__GetComponent<Renderer>
                                             (pUVar15,
                                              Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                             );
                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pLVar26 = LanguageTools__get_Inst((MethodInfo *)0x0);
                          pSVar27 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                          pIVar19 = STR________________________________2709160;
                          if (pSVar27 != (System_Object_array *)0x0) {
                            if (STR________________________________2709160 != (Il2CppObject *)0x0) {
                              pIVar16 = (((pSVar27->obj).klass)->_1).element_class;
                              pIVar17 = STR________________________________2709160->klass;
                              cVar20 = FUN_180110520(pIVar16,pIVar17);
                              if (cVar20 == '\0') {
                                if (((pIVar17->_2).bitflags2 & 8) == 0) {
LAB_18060ca9f:
                                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                if ((((((pIVar16->_2).flags & 0x20) == 0) &&
                                     (cVar20 = *(char *)((longlong)&(pIVar16->_1).byval_arg.bits + 2
                                                        ), cVar20 != '\x13')) && (cVar20 != '\x1e'))
                                   || (((pvVar18 = (pIVar16->_1).interopData, pvVar18 == (void *)0x0
                                        || (*(longlong *)((longlong)pvVar18 + 0x28) == 0)) ||
                                       (lVar21 = FUN_180137c50(pIVar19), lVar21 == 0)))) {
                                  pIVar29 = (Il2CppObject *)0x0;
                                  if (pIVar16 == DAT_1826be1d8) {
                                    pIVar29 = pIVar19;
                                  }
                                  if (pIVar29 == (Il2CppObject *)0x0) goto LAB_18060ca9f;
                                }
                              }
                            }
                            if ((int)pSVar27->max_length == 0) {
                              uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar24,0);
                            }
                            pSVar27->m_Items[0] = STR________________________________2709160;
                            if (pLVar26 != (LanguageTools_o *)0x0) {
                              pSVar28 = LanguageTools__GetLanguage
                                                  (pLVar26,pSVar27,(MethodInfo *)0x0);
                              pSVar31 = STR__270fd88;
                              if (pSVar28 != (System_String_o *)0x0) {
                                pSVar31 = pSVar28;
                              }
                              if (lVar36 != 0) {
                                *(System_String_o **)(lVar36 + 0x30) = pSVar31;
                                pUVar15 = (__this->fields).menGo;
                                if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                                  lVar36 = UnityEngine_GameObject__GetComponent<Renderer>
                                                     (pUVar15,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  pLVar26 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar27 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,1);
                                  pIVar19 = STR__________________________2708ac0;
                                  if (pSVar27 != (System_Object_array *)0x0) {
                                    if (STR__________________________2708ac0 != (Il2CppObject *)0x0)
                                    {
                                      pIVar16 = (((pSVar27->obj).klass)->_1).element_class;
                                      pIVar17 = STR__________________________2708ac0->klass;
                                      cVar20 = FUN_180110520(pIVar16,pIVar17);
                                      if (cVar20 == '\0') {
                                        if (((pIVar17->_2).bitflags2 & 8) == 0) {
LAB_18060cb8e:
                                          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                          FUN_18015bcd0(uVar24,0);
                                        }
                                        if (((((((pIVar16->_2).flags & 0x20) == 0) &&
                                              (cVar20 = *(char *)((longlong)
                                                                  &(pIVar16->_1).byval_arg.bits + 2)
                                              , cVar20 != '\x13')) && (cVar20 != '\x1e')) ||
                                            ((pvVar18 = (pIVar16->_1).interopData,
                                             pvVar18 == (void *)0x0 ||
                                             (*(longlong *)((longlong)pvVar18 + 0x28) == 0)))) ||
                                           (lVar21 = FUN_180137c50(pIVar19), lVar21 == 0)) {
                                          pIVar29 = (Il2CppObject *)0x0;
                                          if (pIVar16 == DAT_1826be1d8) {
                                            pIVar29 = pIVar19;
                                          }
                                          if (pIVar29 == (Il2CppObject *)0x0) goto LAB_18060cb8e;
                                        }
                                      }
                                    }
                                    if ((int)pSVar27->max_length == 0) {
                                      uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar24,0);
                                    }
                                    pSVar27->m_Items[0] = STR__________________________2708ac0;
                                    if (pLVar26 != (LanguageTools_o *)0x0) {
                                      pSVar28 = LanguageTools__GetLanguage
                                                          (pLVar26,pSVar27,(MethodInfo *)0x0);
                                      pSVar31 = STR__270fd88;
                                      if (pSVar28 != (System_String_o *)0x0) {
                                        pSVar31 = pSVar28;
                                      }
                                      if (lVar36 != 0) {
                                        *(System_String_o **)(lVar36 + 0x30) = pSVar31;
                                        pUVar15 = (__this->fields).agaGo;
                                        if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                                          lVar36 = UnityEngine_GameObject__GetComponent<Renderer>
                                                             (pUVar15,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pLVar26 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar27 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          pIVar19 = STR____________________________2708dd8;
                                          if (pSVar27 != (System_Object_array *)0x0) {
                                            if (STR____________________________2708dd8 !=
                                                (Il2CppObject *)0x0) {
                                              pIVar16 = (((pSVar27->obj).klass)->_1).element_class;
                                              pIVar17 = STR____________________________2708dd8->
                                                        klass;
                                              cVar20 = FUN_180110520(pIVar16,pIVar17);
                                              if (cVar20 == '\0') {
                                                if (((pIVar17->_2).bitflags2 & 8) == 0) {
LAB_18060cbae:
                                                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                  FUN_18015bcd0(uVar24,0);
                                                }
                                                if (((((((pIVar16->_2).flags & 0x20) == 0) &&
                                                      (cVar20 = *(char *)((longlong)
                                                                          &(pIVar16->_1).byval_arg.
                                                                           bits + 2),
                                                      cVar20 != '\x13')) && (cVar20 != '\x1e')) ||
                                                    ((pvVar18 = (pIVar16->_1).interopData,
                                                     pvVar18 == (void *)0x0 ||
                                                     (*(longlong *)((longlong)pvVar18 + 0x28) == 0))
                                                    )) || (lVar21 = FUN_180137c50(pIVar19),
                                                          lVar21 == 0)) {
                                                  pIVar29 = (Il2CppObject *)0x0;
                                                  if (pIVar16 == DAT_1826be1d8) {
                                                    pIVar29 = pIVar19;
                                                  }
                                                  if (pIVar29 == (Il2CppObject *)0x0)
                                                  goto LAB_18060cbae;
                                                }
                                              }
                                            }
                                            if ((int)pSVar27->max_length == 0) {
                                              uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                              FUN_18015bcd0(uVar24,0);
                                            }
                                            pSVar27->m_Items[0] =
                                                 STR____________________________2708dd8;
                                            if (pLVar26 != (LanguageTools_o *)0x0) {
                                              pSVar28 = LanguageTools__GetLanguage
                                                                  (pLVar26,pSVar27,(MethodInfo *)0x0
                                                                  );
                                              pSVar31 = STR__270fd88;
                                              if (pSVar28 != (System_String_o *)0x0) {
                                                pSVar31 = pSVar28;
                                              }
                                              if (lVar36 != 0) {
                                                *(System_String_o **)(lVar36 + 0x30) = pSVar31;
                                                pUVar15 = (__this->fields).inerGo;
                                                if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
                                                  lVar36 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (pUVar15,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar26 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar27 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,1);
                                                  pIVar19 = STR___________________________2708a80;
                                                  if (pSVar27 != (System_Object_array *)0x0) {
                                                    if (STR___________________________2708a80 !=
                                                        (Il2CppObject *)0x0) {
                                                      pIVar16 = (((pSVar27->obj).klass)->_1).
                                                                element_class;
                                                      pIVar17 = 
                                                  STR___________________________2708a80->klass;
                                                  cVar20 = FUN_180110520(pIVar16,pIVar17);
                                                  if (cVar20 == '\0') {
                                                    if (((pIVar17->_2).bitflags2 & 8) == 0) {
LAB_18060cbce:
                                                      uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar24,0);
                                                    }
                                                    if ((((((pIVar16->_2).flags & 0x20) == 0) &&
                                                         (cVar20 = *(char *)((longlong)
                                                                             &(pIVar16->_1).
                                                                              byval_arg.bits + 2),
                                                         cVar20 != '\x13')) && (cVar20 != '\x1e'))
                                                       || (((pvVar18 = (pIVar16->_1).interopData,
                                                            pvVar18 == (void *)0x0 ||
                                                            (*(longlong *)((longlong)pvVar18 + 0x28)
                                                             == 0)) ||
                                                           (lVar21 = FUN_180137c50(pIVar19),
                                                           lVar21 == 0)))) {
                                                      pIVar29 = (Il2CppObject *)0x0;
                                                      if (pIVar16 == DAT_1826be1d8) {
                                                        pIVar29 = pIVar19;
                                                      }
                                                      if (pIVar29 == (Il2CppObject *)0x0)
                                                      goto LAB_18060cbce;
                                                    }
                                                  }
                                                  }
                                                  if ((int)pSVar27->max_length == 0) {
                                                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar24,0);
                                                  }
                                                  pSVar27->m_Items[0] =
                                                       STR___________________________2708a80;
                                                  if (pLVar26 != (LanguageTools_o *)0x0) {
                                                    pSVar28 = LanguageTools__GetLanguage
                                                                        (pLVar26,pSVar27,
                                                                         (MethodInfo *)0x0);
                                                    pSVar31 = STR__270fd88;
                                                    if (pSVar28 != (System_String_o *)0x0) {
                                                      pSVar31 = pSVar28;
                                                    }
                                                    if (lVar36 != 0) {
                                                      *(System_String_o **)(lVar36 + 0x30) = pSVar31
                                                      ;
                                                      return;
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
              }
            }
          }
        }
      }
    }
  }
LAB_18060ca61:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$HideSelect @ 18060cbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__HideSelect(CreateRole_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  CreateRole_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dbc == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fbc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dbc = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18060cc9b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18060cc9b:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar2,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar2;
  FUN_180c1d410(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CreateRole_<HideSelect>d__83>__
               );
  return;
}


// ==== CreateRole$$HidePanel @ 18060cd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__HidePanel(CreateRole_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3de6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fb0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x6c,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$OnWillShowPanel @ 18060cdb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__OnWillShowPanel(CreateRole_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameOtherData_o *pFVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  int32_t local_res8 [2];
  
  if (DAT_1826c3dac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fe8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dac = '\x01';
  }
  pUVar1 = (__this->fields).specialSelect;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pUVar1);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
      (*DAT_1826ccce0)(lVar6,0);
      pUVar1 = (__this->fields).positSelect;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(pUVar1);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,0);
          pUVar1 = (__this->fields).negaSelect;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar5 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar5;
            }
            lVar6 = (*DAT_1826cda70)(pUVar1);
            if (lVar6 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar6,0);
              pUVar1 = (__this->fields).selectParent;
              if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar5 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cda70 = pcVar5;
                }
                lVar6 = (*DAT_1826cda70)(pUVar1);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar5 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826ccce0 = pcVar5;
                  }
                  (*DAT_1826ccce0)(lVar6,0);
                  pUVar2 = (__this->fields).passWordText;
                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
                  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                  if (pars != (System_Object_array *)0x0) {
                    if ((STR________0____26f11d0 != (Il2CppObject *)0x0) &&
                       (lVar6 = FUN_18011e180(STR________0____26f11d0,
                                              (((pars->obj).klass)->_1).element_class), lVar6 == 0))
                    {
                      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    if ((int)pars->max_length == 0) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    pars->m_Items[0] = STR________0____26f11d0;
                    pFVar3 = (__this->fields)._gameOtherData;
                    if ((pFVar3 != (FrameWork_GameOtherData_o *)0x0) &&
                       (pSVar4 = (pFVar3->fields).passthroughLabelList,
                       pSVar4 != (System_Collections_Generic_List_int__o *)0x0)) {
                      local_res8[0] = (pSVar4->fields)._size;
                      pIVar7 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                      if ((pIVar7 != (Il2CppObject *)0x0) &&
                         (lVar6 = FUN_18011e180(pIVar7,(((pars->obj).klass)->_1).element_class),
                         lVar6 == 0)) {
                        uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      if ((uint)pars->max_length < 2) {
                        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar9,0);
                      }
                      pars->m_Items[1] = pIVar7;
                      if ((__this_00 != (LanguageTools_o *)0x0) &&
                         (pSVar8 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                         pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018060d119. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar2,pSVar8,(pUVar2->klass->vtable)._75_set_text.method);
                        return;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$InitHeadAndClothes @ 18060d220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__InitHeadAndClothes(CreateRole_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  Il2CppObject *pIVar3;
  undefined8 *puVar4;
  intptr_t *piVar5;
  UnityEngine_Events_UnityAction_o *pUVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dbd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fcc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dbd = '\x01';
  }
  pUVar1 = (__this->fields).nanBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).nvBtn;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).nvBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        if ((((CreateRole_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CreateRole_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar6 = CreateRole_<>c_TypeInfo->static_fields->__9__86_0;
        if (pUVar6 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((CreateRole_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((CreateRole_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar3 = (Il2CppObject *)CreateRole_<>c_TypeInfo->static_fields->__9;
          pUVar6 = (UnityEngine_Events_UnityAction_o *)
                   FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar5 = Method_CreateRole_<>c_<InitHeadAndClothes>b__86_0__;
          (pUVar6->fields).super.super.method_ptr =
               *Method_CreateRole_<>c_<InitHeadAndClothes>b__86_0__;
          (pUVar6->fields).super.super.method = (intptr_t)piVar5;
          (pUVar6->fields).super.super.m_target = pIVar3;
          CreateRole_<>c_TypeInfo->static_fields->__9__86_0 = pUVar6;
        }
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,pUVar6,0);
          pUVar1 = (__this->fields).rightheadBtn;
          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
             (pUVar2 = (pUVar1->fields).m_OnClick,
             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
            pUVar1 = (__this->fields).rightheadBtn;
            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
              pUVar2 = (pUVar1->fields).m_OnClick;
              lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar4 = Method_CreateRole_<InitHeadAndClothes>b__86_1__;
              *(undefined8 *)(lVar7 + 0x10) = *Method_CreateRole_<InitHeadAndClothes>b__86_1__;
              *(undefined8 **)(lVar7 + 0x28) = puVar4;
              *(CreateRole_o **)(lVar7 + 0x20) = __this;
              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                pUVar1 = (__this->fields).leftheadBtn;
                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                   (pUVar2 = (pUVar1->fields).m_OnClick,
                   pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                  pUVar1 = (__this->fields).leftheadBtn;
                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar2 = (pUVar1->fields).m_OnClick;
                    lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar4 = Method_CreateRole_<InitHeadAndClothes>b__86_2__;
                    *(undefined8 *)(lVar7 + 0x10) = *Method_CreateRole_<InitHeadAndClothes>b__86_2__
                    ;
                    *(undefined8 **)(lVar7 + 0x28) = puVar4;
                    *(CreateRole_o **)(lVar7 + 0x20) = __this;
                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                      pUVar1 = (__this->fields).leftBtn;
                      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar2 = (pUVar1->fields).m_OnClick,
                         pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                        pUVar1 = (__this->fields).rightBtn;
                        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                           (pUVar2 = (pUVar1->fields).m_OnClick,
                           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                          pUVar1 = (__this->fields).leftBtn;
                          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar2 = (pUVar1->fields).m_OnClick;
                            lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar4 = Method_CreateRole_<InitHeadAndClothes>b__86_3__;
                            *(undefined8 *)(lVar7 + 0x10) =
                                 *Method_CreateRole_<InitHeadAndClothes>b__86_3__;
                            *(undefined8 **)(lVar7 + 0x28) = puVar4;
                            *(CreateRole_o **)(lVar7 + 0x20) = __this;
                            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                              pUVar1 = (__this->fields).rightBtn;
                              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar2 = (pUVar1->fields).m_OnClick;
                                lVar7 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar4 = Method_CreateRole_<InitHeadAndClothes>b__86_4__;
                                *(undefined8 *)(lVar7 + 0x10) =
                                     *Method_CreateRole_<InitHeadAndClothes>b__86_4__;
                                *(undefined8 **)(lVar7 + 0x28) = puVar4;
                                *(CreateRole_o **)(lVar7 + 0x20) = __this;
                                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar7,0);
                                  return;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$ChangeClothes @ 18060d570

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__ChangeClothes(CreateRole_o *__this,MethodInfo *method)

{
  uint uVar1;
  ItemChothesConfig_array *pIVar2;
  ItemChothesConfig_o *pIVar3;
  UnityEngine_UI_Text_o *pUVar4;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar5;
  System_String_o *pSVar6;
  undefined8 uVar7;
  UnityEngine_GameObject_o *destion;
  
  if (DAT_1826c3de8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de8 = '\x01';
  }
  pIVar2 = (__this->fields).clothesArray;
  if (pIVar2 != (ItemChothesConfig_array *)0x0) {
    uVar1 = (__this->fields).ClothesIndex;
    if ((uint)pIVar2->max_length <= uVar1) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pIVar3 = pIVar2->m_Items[(int)uVar1];
    pUVar4 = (__this->fields).clothesName;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((pIVar3 != (ItemChothesConfig_o *)0x0) &&
       (pSVar6 = (pIVar3->fields).itemName, pars != (System_Object_array *)0x0)) {
      if (pSVar6 != (System_String_o *)0x0) {
        lVar5 = FUN_18011e180(pSVar6,(((pars->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
      }
      if ((int)pars->max_length == 0) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      pars->m_Items[0] = (Il2CppObject *)pSVar6;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,pSVar6);
          uVar7 = System_String__Concat(STR_Prefab_clothesmodel__26f0f40,(pIVar3->fields).model);
          destion = (UnityEngine_GameObject_o *)
                    UnityEngine_Resources__Load<object>
                              (uVar7,Method_UnityEngine_Resources_Load<GameObject>__);
          AvatarChangeTool__NChangeClothesModel((__this->fields).Model,destion,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$���������� @ 18060d740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole____________(CreateRole_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  char cVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  Il2CppObject *pIVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_GameObject_o *destion;
  int32_t local_res8 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c3d6a == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d6a = '\x01';
  }
  pUVar1 = (__this->fields).HeadName;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pars != (System_Object_array *)0x0) {
    if ((STR____0__26f0f70 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR____0__26f0f70,(((pars->obj).klass)->_1).element_class), lVar3 == 0
       )) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((int)pars->max_length == 0) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pars->m_Items[0] = STR____0__26f0f70;
    local_res8[0] = (__this->fields).HeadIndex;
    pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar3 == 0)) {
      uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    if ((uint)pars->max_length < 2) {
      uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar7,0);
    }
    pars->m_Items[1] = pIVar4;
    if ((__this_00 != (LanguageTools_o *)0x0) &&
       (pSVar5 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
       pUVar1 != (UnityEngine_UI_Text_o *)0x0)) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,pSVar5,(pUVar1->klass->vtable)._75_set_text.method);
      local_res8[0] = (__this->fields).HeadIndex;
      uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar7 = STR__0_D2__2732790;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      FUN_181694ea0(&local_58,uVar6);
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
      uVar7 = System_String__Concat(STR_Prefab_head_Man_head_26f21b8,uVar7);
      destion = (UnityEngine_GameObject_o *)
                UnityEngine_Resources__Load<object>
                          (uVar7,Method_UnityEngine_Resources_Load<GameObject>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar2 = UnityEngine_Object__op_Equality(destion,0);
      if (cVar2 == '\0') {
        AvatarChangeTool__NChangeHeadModel((__this->fields).Model,destion,(MethodInfo *)0x0);
      }
      else {
        local_res8[0] = (__this->fields).HeadIndex;
        uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar7 = STR_headid___0________26f1170;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        FUN_181694ea0(&local_58,uVar6);
        local_38 = (undefined4)local_58;
        uStack_34 = local_58._4_4_;
        uStack_30 = (undefined4)uStack_50;
        uStack_2c = uStack_50._4_4_;
        local_28 = (undefined4)local_48;
        uStack_24 = local_48._4_4_;
        uStack_20 = (undefined4)uStack_40;
        uStack_1c = uStack_40._4_4_;
        pIVar4 = (Il2CppObject *)System_String__FormatHelper(0,uVar7,&local_38,0);
        if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        Log__Error(pIVar4,(MethodInfo *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$InitAttributePanel @ 18060da60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__InitAttributePanel(CreateRole_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dcc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dcc = '\x01';
  }
  (__this->fields).phypoints = 0;
  (__this->fields).menpoints = 0;
  (__this->fields).adapoints = 0;
  (__this->fields).intepoints = 0;
  pUVar1 = (__this->fields).phyaddbtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).phyaddbtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_CreateRole_<InitAttributePanel>b__89_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_CreateRole_<InitAttributePanel>b__89_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(CreateRole_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).phyreducebtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).phyreducebtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_CreateRole_<InitAttributePanel>b__89_1__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_CreateRole_<InitAttributePanel>b__89_1__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(CreateRole_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
              pUVar1 = (__this->fields).menaddbtn;
              if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                 (pUVar2 = (pUVar1->fields).m_OnClick,
                 pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                pUVar1 = (__this->fields).menaddbtn;
                if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                  pUVar2 = (pUVar1->fields).m_OnClick;
                  lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                  puVar3 = Method_CreateRole_<InitAttributePanel>b__89_2__;
                  *(undefined8 *)(lVar4 + 0x10) = *Method_CreateRole_<InitAttributePanel>b__89_2__;
                  *(undefined8 **)(lVar4 + 0x28) = puVar3;
                  *(CreateRole_o **)(lVar4 + 0x20) = __this;
                  if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                    UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                    pUVar1 = (__this->fields).menreducebtn;
                    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                       (pUVar2 = (pUVar1->fields).m_OnClick,
                       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                      pUVar1 = (__this->fields).menreducebtn;
                      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar2 = (pUVar1->fields).m_OnClick;
                        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar3 = Method_CreateRole_<InitAttributePanel>b__89_3__;
                        *(undefined8 *)(lVar4 + 0x10) =
                             *Method_CreateRole_<InitAttributePanel>b__89_3__;
                        *(undefined8 **)(lVar4 + 0x28) = puVar3;
                        *(CreateRole_o **)(lVar4 + 0x20) = __this;
                        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                          pUVar1 = (__this->fields).agaaddbtn;
                          if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                             (pUVar2 = (pUVar1->fields).m_OnClick,
                             pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                            UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                            pUVar1 = (__this->fields).agaaddbtn;
                            if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                              pUVar2 = (pUVar1->fields).m_OnClick;
                              lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar3 = Method_CreateRole_<InitAttributePanel>b__89_4__;
                              *(undefined8 *)(lVar4 + 0x10) =
                                   *Method_CreateRole_<InitAttributePanel>b__89_4__;
                              *(undefined8 **)(lVar4 + 0x28) = puVar3;
                              *(CreateRole_o **)(lVar4 + 0x20) = __this;
                              if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                                pUVar1 = (__this->fields).agareducebtn;
                                if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar2 = (pUVar1->fields).m_OnClick,
                                   pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
                                  pUVar1 = (__this->fields).agareducebtn;
                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar3 = Method_CreateRole_<InitAttributePanel>b__89_5__;
                                    *(undefined8 *)(lVar4 + 0x10) =
                                         *Method_CreateRole_<InitAttributePanel>b__89_5__;
                                    *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                    *(CreateRole_o **)(lVar4 + 0x20) = __this;
                                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
                                      pUVar1 = (__this->fields).inteaddbtn;
                                      if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                                         (pUVar2 = (pUVar1->fields).m_OnClick,
                                         pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0
                                         )) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (pUVar2,0);
                                        pUVar1 = (__this->fields).inteaddbtn;
                                        if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                          pUVar2 = (pUVar1->fields).m_OnClick;
                                          lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar3 = Method_CreateRole_<InitAttributePanel>b__89_6__;
                                          *(undefined8 *)(lVar4 + 0x10) =
                                               *Method_CreateRole_<InitAttributePanel>b__89_6__;
                                          *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                          *(CreateRole_o **)(lVar4 + 0x20) = __this;
                                          if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                         *)0x0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (pUVar2,lVar4,0);
                                            pUVar1 = (__this->fields).intereducebtn;
                                            if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
                                               (pUVar2 = (pUVar1->fields).m_OnClick,
                                               pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o
                                                          *)0x0)) {
                                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                        (pUVar2,0);
                                              pUVar1 = (__this->fields).intereducebtn;
                                              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar2 = (pUVar1->fields).m_OnClick;
                                                lVar4 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar3 = 
                                                Method_CreateRole_<InitAttributePanel>b__89_7__;
                                                *(undefined8 *)(lVar4 + 0x10) =
                                                     *
                                                  Method_CreateRole_<InitAttributePanel>b__89_7__;
                                                *(undefined8 **)(lVar4 + 0x28) = puVar3;
                                                *(CreateRole_o **)(lVar4 + 0x20) = __this;
                                                if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar2,lVar4,0);
                                                  return;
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
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$RefreshAttribute @ 18060dea0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__RefreshAttribute(CreateRole_o *__this,MethodInfo *method)

{
  MemoryCheck_MemoryInt_o *pMVar1;
  bool bVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  UnityEngine_Events_UnityEvent_o *pUVar4;
  FrameWork_GameOtherData_o *pFVar5;
  FrameWork_ActOneInfo_o *pFVar6;
  UnityEngine_UI_Text_o *pUVar7;
  ulonglong uVar8;
  char cVar9;
  int32_t iVar10;
  DetectorsInst_o *pDVar11;
  undefined8 uVar12;
  uint uVar13;
  ulonglong local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  uVar13 = 0;
  if (DAT_1826c3daf == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14008 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3daf = '\x01';
  }
  CreateRole__RefInitAtts(__this,(MethodInfo *)0x0);
  local_28 = 0;
  uStack_20 = 0;
  local_18 = local_18 & 0xffffffff00000000;
  iVar10 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  local_28 = CONCAT44(iVar10,iVar10) ^ 0x100000000;
  pDVar11 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  if (pDVar11 != (DetectorsInst_o *)0x0) {
    bVar2 = (pDVar11->fields).isCheckMemoryModify;
    local_18 = CONCAT71(local_18._1_7_,bVar2);
    uStack_20._1_7_ = (uint7)(uint)(CONCAT14(bVar2 != false,(undefined4)uStack_20) >> 8);
    uStack_20 = CONCAT71(uStack_20._1_7_,1);
    uVar12 = uStack_20;
    (__this->fields).initattributePoints.fields.currentCryptoKey = (uint)local_28;
    (__this->fields).initattributePoints.fields.hiddenValue = local_28._4_4_;
    (__this->fields).initattributePoints.fields.inited = true;
    *(undefined3 *)&(__this->fields).initattributePoints.fields.field_0x9 = uStack_20._1_3_;
    (__this->fields).initattributePoints.fields.fakeValue = uStack_20._4_4_;
    *(undefined4 *)&(__this->fields).initattributePoints.fields.fakeValueActive =
         (undefined4)local_18;
    (__this->fields).phypoints = 0;
    (__this->fields).menpoints = 0;
    (__this->fields).adapoints = 0;
    (__this->fields).intepoints = 0;
    pSVar3 = (__this->fields)._________;
    uStack_20 = uVar12;
    if (pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
      cVar9 = FUN_180002540(pSVar3,0xbba);
      (__this->fields)._attPointLableAdd = -(uint)(cVar9 != '\0') & 6;
      pMVar1 = &(__this->fields).initattributePoints;
      uVar8._0_4_ = (pMVar1->fields).currentCryptoKey;
      uVar8._4_4_ = (pMVar1->fields).hiddenValue;
      uStack_20._0_1_ = (__this->fields).initattributePoints.fields.inited;
      uStack_20._1_3_ = *(undefined3 *)&(__this->fields).initattributePoints.fields.field_0x9;
      uStack_20._4_4_ = (__this->fields).initattributePoints.fields.fakeValue;
      local_18 = CONCAT44(local_18._4_4_,
                          *(undefined4 *)
                           &(__this->fields).initattributePoints.fields.fakeValueActive);
      local_28 = uVar8;
      if ((__this->fields).initattributePoints.fields.inited == false) {
        MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
      }
      else {
        local_28._0_4_ = (uint)*(undefined7 *)&pMVar1->fields;
        uVar13 = uVar8._4_4_ ^ (uint)local_28;
        pDVar11 = DetectorsInst__get_Inst((MethodInfo *)0x0);
        if (pDVar11 == (DetectorsInst_o *)0x0) goto LAB_18060e2e6;
        if ((((pDVar11->fields).isCheckMemoryModify != false) && ((char)local_18 != '\0')) &&
           (uVar13 != uStack_20._4_4_)) {
          pDVar11 = DetectorsInst__get_Inst((MethodInfo *)0x0);
          if (pDVar11 == (DetectorsInst_o *)0x0) goto LAB_18060e2e6;
          pUVar4 = (pDVar11->fields).detectionEvent;
          if (pUVar4 != (UnityEngine_Events_UnityEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__Invoke(pUVar4,0);
          }
        }
      }
      CreateRole__set_AttributePoints
                (__this,(__this->fields)._gameOtherDataPoint + uVar13 +
                        (__this->fields)._attPointLableAdd,(MethodInfo *)0x0);
      if (((__this->fields)._storyId == 5) && ((__this->fields)._isActIofTranslation != false)) {
        (__this->fields).phypoints = 0;
        (__this->fields).menpoints = 0;
        (__this->fields).adapoints = 0;
        (__this->fields).intepoints = 0;
        CreateRole__set_AttributePoints(__this,0,(MethodInfo *)0x0);
        pFVar5 = (__this->fields)._gameOtherData;
        if (pFVar5 == (FrameWork_GameOtherData_o *)0x0) goto LAB_18060e2e6;
        pFVar6 = (pFVar5->fields).actOne;
        if (pFVar6 == (FrameWork_ActOneInfo_o *)0x0) {
          (__this->fields).initPhyLevel = 3;
          (__this->fields).initmenLevel = 3;
          (__this->fields).initagaLevel = 3;
          (__this->fields).initinteLevel = 3;
        }
        else {
          (__this->fields).initPhyLevel = (pFVar6->fields).physique;
          pFVar6 = (pFVar5->fields).actOne;
          if (pFVar6 == (FrameWork_ActOneInfo_o *)0x0) goto LAB_18060e2e6;
          (__this->fields).initmenLevel = (pFVar6->fields).mentality;
          pFVar6 = (pFVar5->fields).actOne;
          if (pFVar6 == (FrameWork_ActOneInfo_o *)0x0) goto LAB_18060e2e6;
          (__this->fields).initagaLevel = (pFVar6->fields).agility;
          pFVar6 = (pFVar5->fields).actOne;
          if (pFVar6 == (FrameWork_ActOneInfo_o *)0x0) goto LAB_18060e2e6;
          (__this->fields).initinteLevel = (pFVar6->fields).intelligence;
        }
      }
      pUVar7 = (__this->fields).phyText;
      iVar10 = (__this->fields).initPhyLevel;
      uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar12 = System_Number__FormatInt32(iVar10,0,uVar12,0);
      if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                  (pUVar7,uVar12,(pUVar7->klass->vtable)._75_set_text.method);
        pUVar7 = (__this->fields).menText;
        iVar10 = (__this->fields).initmenLevel;
        uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar12 = System_Number__FormatInt32(iVar10,0,uVar12,0);
        if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                    (pUVar7,uVar12,(pUVar7->klass->vtable)._75_set_text.method);
          pUVar7 = (__this->fields).adaText;
          iVar10 = (__this->fields).initagaLevel;
          uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar12 = System_Number__FormatInt32(iVar10,0,uVar12,0);
          if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                      (pUVar7,uVar12,(pUVar7->klass->vtable)._75_set_text.method);
            pUVar7 = (__this->fields).inteText;
            iVar10 = (__this->fields).initinteLevel;
            uVar12 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            uVar12 = System_Number__FormatInt32(iVar10,0,uVar12,0);
            if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
              (*(pUVar7->klass->vtable)._75_set_text.methodPtr)
                        (pUVar7,uVar12,(pUVar7->klass->vtable)._75_set_text.method);
              pUVar7 = (__this->fields).phyText;
              if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                local_28 = _DAT_1823674c0;
                uStack_20 = _UNK_1823674c8;
                (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                          (pUVar7,&local_28,(pUVar7->klass->vtable)._23_set_color.method);
                pUVar7 = (__this->fields).menText;
                if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                  local_28 = _DAT_1823674c0;
                  uStack_20 = _UNK_1823674c8;
                  (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                            (pUVar7,&local_28,(pUVar7->klass->vtable)._23_set_color.method);
                  pUVar7 = (__this->fields).adaText;
                  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    local_28 = _DAT_1823674c0;
                    uStack_20 = _UNK_1823674c8;
                    (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                              (pUVar7,&local_28,(pUVar7->klass->vtable)._23_set_color.method);
                    pUVar7 = (__this->fields).inteText;
                    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                      local_28 = _DAT_1823674c0;
                      uStack_20 = _UNK_1823674c8;
                      (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
                                (pUVar7,&local_28,(pUVar7->klass->vtable)._23_set_color.method);
                      return;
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
LAB_18060e2e6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$RandomWorldFirst @ 18060e2f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__RandomWorldFirst(CreateRole_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  longlong lVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar6;
  undefined8 *puVar7;
  code *pcVar8;
  BasicLableConfig_o *cfg;
  undefined8 uVar9;
  System_Collections_Generic_List_CreateRole_wordinfo__o *pSVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar11 = 0;
  if (DAT_1826c3dbe == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ff8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ffc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dbe = '\x01';
  }
  pSVar2 = (__this->fields)._________;
  if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
    if (0 < (pSVar2->fields)._size) {
      System_Array__Clear((pSVar2->fields)._items,0);
      (pSVar2->fields)._size = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pSVar10 = (__this->fields).wordlist;
    if (pSVar10 != (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) {
      lVar12 = 0x20;
      while ((int)uVar11 < (pSVar10->fields)._size) {
        if (pSVar10 == (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0)
        goto LAB_18060e5b1;
        if ((uint)(pSVar10->fields)._size <= uVar11) goto LAB_18060e5b7;
        lVar3 = *(longlong *)((longlong)((pSVar10->fields)._items)->m_Items + lVar12 + -0x20);
        if ((lVar3 == 0) || (lVar3 = *(longlong *)(lVar3 + 0x18), lVar3 == 0)) goto LAB_18060e5b1;
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826ccce0 = pcVar8;
        }
        (*DAT_1826ccce0)(lVar3,0);
        uVar11 = uVar11 + 1;
        lVar12 = lVar12 + 8;
        pSVar10 = (__this->fields).wordlist;
        if (pSVar10 == (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0)
        goto LAB_18060e5b1;
      }
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
        pSVar6 = (pFVar5->fields).specialbasiclabellist;
        lVar12 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
        puVar7 = Method_CreateRole_<RandomWorldFirst>b__91_0__;
        *(undefined8 *)(lVar12 + 0x10) = *Method_CreateRole_<RandomWorldFirst>b__91_0__;
        *(undefined8 **)(lVar12 + 0x28) = puVar7;
        *(CreateRole_o **)(lVar12 + 0x20) = __this;
        if ((pSVar6 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) &&
           (lVar12 = System_Collections_Generic_List<ulong>__FindAll
                               (pSVar6,lVar12,
                                Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__),
           lVar12 != 0)) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cef00 = pcVar8;
          }
          uVar11 = (*DAT_1826cef00)(0);
          if (*(uint *)(lVar12 + 0x18) <= uVar11) {
LAB_18060e5b7:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          cfg = *(BasicLableConfig_o **)
                 (*(longlong *)(lVar12 + 0x10) + 0x20 + (longlong)(int)uVar11 * 8);
          if ((__this->fields)._storyId != 4) {
LAB_18060e558:
            CreateRole__UpdateWorldInfo(__this,0,cfg,(MethodInfo *)0x0);
            CreateRole__CalcRandomPositiveWords(__this,1,(MethodInfo *)0x0);
            CreateRole__CalcRandomPositiveWords(__this,3,(MethodInfo *)0x0);
            return;
          }
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0)) {
            pSVar6 = (pFVar5->fields).specialRoleLableList;
            lVar12 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
            puVar7 = Method_CreateRole_<RandomWorldFirst>b__91_1__;
            *(undefined8 *)(lVar12 + 0x10) = *Method_CreateRole_<RandomWorldFirst>b__91_1__;
            *(undefined8 **)(lVar12 + 0x28) = puVar7;
            *(CreateRole_o **)(lVar12 + 0x20) = __this;
            if (pSVar6 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
              cfg = (BasicLableConfig_o *)
                    System_Collections_Generic_List<ulong>__Find
                              (pSVar6,lVar12,
                               Method_System_Collections_Generic_List<BasicLableConfig>_Find__);
              goto LAB_18060e558;
            }
          }
        }
      }
    }
  }
LAB_18060e5b1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$RandomWords @ 18060e5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__RandomWords(CreateRole_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  System_Collections_Generic_List_CreateRole_wordinfo__o *pSVar8;
  uint wordsIndex;
  longlong lVar9;
  
  wordsIndex = 0;
  if (DAT_1826c3d85 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ff0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13ff4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d85 = '\x01';
  }
  pSVar8 = (__this->fields).wordlist;
  if (pSVar8 != (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) {
    lVar9 = 0x20;
    do {
      if ((pSVar8->fields)._size <= (int)wordsIndex) {
        return;
      }
      if (pSVar8 == (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) break;
      if ((uint)(pSVar8->fields)._size <= wordsIndex) {
LAB_18060e7be:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar7 = *(longlong *)((longlong)((pSVar8->fields)._items)->m_Items + lVar9 + -0x20);
      if (lVar7 == 0) break;
      lVar7 = *(longlong *)(lVar7 + 0x40);
      if (lVar7 != 0) {
        iVar1 = *(int *)(lVar7 + 0x20);
        if (iVar1 == 1) {
          CreateRole__CalcRandomPositiveWords(__this,wordsIndex,(MethodInfo *)0x0);
        }
        else if (iVar1 == 2) {
          CreateRole__CalcRandomNageWords(__this,wordsIndex,(MethodInfo *)0x0);
        }
        else if ((iVar1 == 3) && ((__this->fields)._storyId == 5)) {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
          break;
          pSVar4 = (pFVar3->fields).specialbasiclabellist;
          lVar7 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
          puVar5 = Method_CreateRole_<RandomWords>b__92_0__;
          *(undefined8 *)(lVar7 + 0x10) = *Method_CreateRole_<RandomWords>b__92_0__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(CreateRole_o **)(lVar7 + 0x20) = __this;
          if ((pSVar4 == (System_Collections_Generic_List_BasicLableConfig__o *)0x0) ||
             (lVar7 = System_Collections_Generic_List<ulong>__FindAll
                                (pSVar4,lVar7,
                                 Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__)
             , lVar7 == 0)) break;
          uVar6 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar7 + 0x18),0);
          if (*(uint *)(lVar7 + 0x18) <= uVar6) goto LAB_18060e7be;
          CreateRole__UpdateWorldInfo
                    (__this,0,*(BasicLableConfig_o **)
                               (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8),
                     (MethodInfo *)0x0);
        }
      }
      wordsIndex = wordsIndex + 1;
      lVar9 = lVar9 + 8;
      pSVar8 = (__this->fields).wordlist;
    } while (pSVar8 != (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$CalcRandomPositiveWords @ 18060e7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__CalcRandomPositiveWords(CreateRole_o *__this,int32_t wordsIndex,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d74 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f9c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d74 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).positivebasiclabellist;
    lVar7 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar5 = Method_CreateRole_<CalcRandomPositiveWords>b__93_0__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_CreateRole_<CalcRandomPositiveWords>b__93_0__;
    *(undefined8 **)(lVar7 + 0x28) = puVar5;
    *(CreateRole_o **)(lVar7 + 0x20) = __this;
    if (pSVar4 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
      lVar7 = System_Collections_Generic_List<ulong>__FindAll
                        (pSVar4,lVar7,
                         Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
      if (lVar7 != 0) {
        iVar1 = *(int *)(lVar7 + 0x18);
        if (0 < iVar1) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cef00 = pcVar8;
          }
          uVar6 = (*DAT_1826cef00)(0,iVar1);
          if (*(uint *)(lVar7 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          CreateRole__UpdateWorldInfo
                    (__this,wordsIndex,
                     *(BasicLableConfig_o **)
                      (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8),
                     (MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$CalcRandomNageWords @ 18060e940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__CalcRandomNageWords(CreateRole_o *__this,int32_t wordsIndex,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar4;
  undefined8 *puVar5;
  uint uVar6;
  longlong lVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dde == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13f94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dde = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
    pSVar4 = (pFVar3->fields).negativebasiclabellist;
    lVar7 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar5 = Method_CreateRole_<CalcRandomNageWords>b__94_0__;
    *(undefined8 *)(lVar7 + 0x10) = *Method_CreateRole_<CalcRandomNageWords>b__94_0__;
    *(undefined8 **)(lVar7 + 0x28) = puVar5;
    *(CreateRole_o **)(lVar7 + 0x20) = __this;
    if (pSVar4 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
      lVar7 = System_Collections_Generic_List<ulong>__FindAll
                        (pSVar4,lVar7,
                         Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
      if (lVar7 != 0) {
        iVar1 = *(int *)(lVar7 + 0x18);
        if (0 < iVar1) {
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar8 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
              ;
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cef00 = pcVar8;
          }
          uVar6 = (*DAT_1826cef00)(0,iVar1);
          if (*(uint *)(lVar7 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          CreateRole__UpdateWorldInfo
                    (__this,wordsIndex,
                     *(BasicLableConfig_o **)
                      (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8),
                     (MethodInfo *)0x0);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$IsConfict @ 18060eab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__IsConfict(CreateRole_o *__this,int32_t labelId,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *__this_00;
  System_String_o *pSVar3;
  bool bVar4;
  char cVar5;
  BasicLableConfig_o *pBVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong *plVar12;
  uint uVar13;
  int iVar14;
  bool bVar15;
  bool local_res20;
  int local_98 [4];
  undefined4 local_88;
  int *local_78;
  undefined8 local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  undefined8 local_40;
  
  if (DAT_1826c3df0 == '\0') {
    local_68 = (System_Collections_Generic_List_int__o *)0x0;
    lStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fd4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df0 = '\x01';
  }
  bVar15 = false;
  local_78 = local_98;
  local_88 = 0xffffffff;
  local_res20 = false;
  pSVar1 = (__this->fields)._________;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  uStack_44 = (pSVar1->fields)._version;
  lStack_60 = (ulonglong)uStack_44 << 0x20;
  local_58 = 0;
  local_68._0_4_ = SUB84(pSVar1,0);
  local_68._4_4_ = (undefined4)((ulonglong)pSVar1 >> 0x20);
  local_50 = (undefined4)local_68;
  uStack_4c = local_68._4_4_;
  uStack_48 = 0;
  local_40 = 0;
  local_68 = pSVar1;
  do {
    do {
      cVar5 = FUN_180003910(&local_50,
                            Method_System_Collections_Generic_List_Enumerator<int>_MoveNext__);
      if (cVar5 == '\0') {
        local_98[0] = 0x8b;
LAB_18060ed81:
        if (local_98[0] == 0x8d) {
          local_res20 = bVar15;
        }
        return local_res20;
      }
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_00 = (pFVar2->fields).m_DataManager;
      if (__this_00 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pBVar6 = FrameWork_DataManager__GetBasicLabelConfig
                         (__this_00,(int32_t)local_40,(MethodInfo *)0x0);
      if (pBVar6 == (BasicLableConfig_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar3 = (pBVar6->fields).LableConflict;
      lVar7 = FUN_18010dcc0(char___TypeInfo,1);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(int *)(lVar7 + 0x18) == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      *(undefined2 *)(lVar7 + 0x20) = 0x23;
      if (pSVar3 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar7 = System_String__SplitInternal(pSVar3,lVar7,0x7fffffff,0,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
    } while (*(longlong *)(lVar7 + 0x18) == 0);
    for (uVar13 = 0; (int)uVar13 < (int)*(uint *)(lVar7 + 0x18); uVar13 = uVar13 + 1) {
      if (*(uint *)(lVar7 + 0x18) <= uVar13) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      lVar10 = *(longlong *)(lVar7 + 0x20 + (longlong)(int)uVar13 * 8);
      System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      lVar8 = System_Number__FormatInt32(labelId);
      if (lVar10 == lVar8) {
LAB_18060ed31:
        local_res20 = true;
        bVar15 = true;
        local_98[0] = 0x8d;
        goto LAB_18060ed81;
      }
      if (((lVar10 != 0) && (lVar8 != 0)) &&
         (iVar14 = *(int *)(lVar10 + 0x10), iVar14 == *(int *)(lVar8 + 0x10))) {
        plVar12 = (longlong *)(lVar10 + 0x14);
        plVar9 = (longlong *)(lVar8 + 0x14);
        if (0xb < iVar14) {
          do {
            if (((*plVar12 != *plVar9) ||
                (*(longlong *)((longlong)plVar9 + (lVar10 - lVar8) + 8) != plVar9[1])) ||
               (*(longlong *)((longlong)plVar9 + (lVar10 - lVar8) + 0x10) != plVar9[2])) {
              bVar4 = false;
              goto LAB_18060ed22;
            }
            plVar12 = plVar12 + 3;
            plVar9 = plVar9 + 3;
            iVar14 = iVar14 + -0xc;
          } while (0xb < iVar14);
        }
        if (0 < iVar14) {
          lVar10 = (longlong)plVar9 - (longlong)plVar12;
          do {
            if ((int)*plVar12 != *(int *)((longlong)plVar12 + lVar10)) break;
            plVar12 = (longlong *)((longlong)plVar12 + 4);
            iVar14 = iVar14 + -2;
          } while (0 < iVar14);
        }
        bVar4 = iVar14 < 1;
LAB_18060ed22:
        if (bVar4) goto LAB_18060ed31;
      }
    }
  } while( true );
}


// ==== CreateRole$$UpdateWorldInfo @ 18060ee00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__UpdateWorldInfo
               (CreateRole_o *__this,int32_t wordsIndex,BasicLableConfig_o *cfg,MethodInfo *method)

{
  System_Collections_Generic_List_CreateRole_wordinfo__o *pSVar1;
  CreateRole_wordinfo_o *pCVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  BasicLableConfig_o *pBVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_GameObject_o *pUVar6;
  FrameWork_GameOtherData_o *pFVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  longlong lVar16;
  UnityEngine_Transform_o *pUVar17;
  longlong *plVar18;
  code *pcVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c3d78 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d78 = '\x01';
  }
  lVar13 = Method_System_Collections_Generic_List<int>_Remove__;
  pSVar1 = (__this->fields).wordlist;
  if (pSVar1 == (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) goto LAB_18060f413;
  if ((uint)(pSVar1->fields)._size <= (uint)wordsIndex) goto LAB_18060f40b;
  pCVar2 = ((pSVar1->fields)._items)->m_Items[wordsIndex];
  pSVar3 = (__this->fields)._________;
  if (cfg == (BasicLableConfig_o *)0x0) {
    if (((pCVar2 != (CreateRole_wordinfo_o *)0x0) &&
        (pBVar4 = (pCVar2->fields).config, pBVar4 != (BasicLableConfig_o *)0x0)) &&
       (pSVar3 != (System_Collections_Generic_List_int__o *)0x0)) {
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<int>_Remove__ + 0x18) + 0xc0
                  ) + 0x110);
      iVar10 = (*(code *)*puVar8)(pSVar3,(pBVar4->fields).LableId,puVar8);
      if (-1 < iVar10) {
        puVar8 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar13 + 0x18) + 0xc0) + 0x120);
        (*(code *)*puVar8)(pSVar3,iVar10,puVar8);
      }
      CreateRole__RefreshAttribute(__this,(MethodInfo *)0x0);
      (pCVar2->fields).config = (BasicLableConfig_o *)0x0;
      pUVar6 = (pCVar2->fields).words;
      if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar19 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ccce0 = pcVar19;
        }
        (*DAT_1826ccce0)(pUVar6,0);
        pUVar6 = (pCVar2->fields).jia;
        if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar19 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826ccce0 = pcVar19;
          }
          (*DAT_1826ccce0)(pUVar6,1);
          return;
        }
      }
    }
    goto LAB_18060f413;
  }
  if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18060f413;
  cVar9 = FUN_180002540(pSVar3,(cfg->fields).LableId);
  if (cVar9 != '\0') {
    return;
  }
  if ((__this->fields)._________ == (System_Collections_Generic_List_int__o *)0x0)
  goto LAB_18060f413;
  FUN_180003cf0();
  CreateRole__RefreshAttribute(__this,(MethodInfo *)0x0);
  if (pCVar2 == (CreateRole_wordinfo_o *)0x0) goto LAB_18060f413;
  pBVar4 = (pCVar2->fields).config;
  if (pBVar4 != (BasicLableConfig_o *)0x0) {
    pSVar3 = (__this->fields)._________;
    if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_18060f413;
    cVar9 = FUN_180002540(pSVar3,(pBVar4->fields).LableId);
    if (cVar9 != '\0') {
      pSVar3 = (__this->fields)._________;
      pBVar4 = (pCVar2->fields).config;
      if ((pBVar4 == (BasicLableConfig_o *)0x0) ||
         (pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18060f413;
      FUN_180002a40(pSVar3,(pBVar4->fields).LableId);
    }
  }
  (pCVar2->fields).config = cfg;
  (pCVar2->fields).labelid = (cfg->fields).LableId;
  pUVar5 = (pCVar2->fields).text;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar14 = (cfg->fields).LableName;
  if (pSVar12 == (System_Object_array *)0x0) goto LAB_18060f413;
  if ((pSVar14 != (System_String_o *)0x0) &&
     (lVar13 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pSVar12->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
  if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_18060f413;
  pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
  uVar15 = System_String__Concat(STR___270aa70,pSVar14,STR___270a6b0,0);
  if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_18060f413;
  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar15);
  pUVar6 = (pCVar2->fields).words;
  if (pUVar6 == (UnityEngine_GameObject_o *)0x0) goto LAB_18060f413;
  lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                     (pUVar6,Method_UnityEngine_GameObject_GetComponent<TriggerTips>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar9 = UnityEngine_Object__op_Inequality(lVar13,0);
  if ((cVar9 != '\0') && ((pCVar2->fields).config != (BasicLableConfig_o *)0x0)) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pBVar4 = (pCVar2->fields).config;
    if ((pBVar4 == (BasicLableConfig_o *)0x0) ||
       (pSVar14 = (pBVar4->fields).LableInfo, pSVar12 == (System_Object_array *)0x0))
    goto LAB_18060f413;
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar16 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class), lVar16 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar12->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar12->m_Items[0] = (Il2CppObject *)pSVar14;
    if ((pLVar11 == (LanguageTools_o *)0x0) ||
       (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0), lVar13 == 0))
    goto LAB_18060f413;
    *(System_String_o **)(lVar13 + 0x30) = pSVar14;
  }
  pFVar7 = (__this->fields)._gameOtherData;
  if (pFVar7 == (FrameWork_GameOtherData_o *)0x0) goto LAB_18060f413;
  pSVar3 = (pFVar7->fields).passthroughLabelList;
  pBVar4 = (pCVar2->fields).config;
  if ((pBVar4 == (BasicLableConfig_o *)0x0) ||
     (pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_18060f413;
  cVar9 = FUN_180002540(pSVar3,(pBVar4->fields).LableId);
  pUVar6 = (pCVar2->fields).words;
  if (cVar9 == '\0') {
    pUVar17 = UIFindHelper__FindDeepChild(pUVar6,STR_Mark_26f1b08,(MethodInfo *)0x0);
    if ((pUVar17 == (UnityEngine_Transform_o *)0x0) ||
       (plVar18 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (pUVar17,Method_UnityEngine_Component_GetComponent<Image>__),
       plVar18 == (longlong *)0x0)) goto LAB_18060f413;
    local_48 = CONCAT44(_UNK_182366f54,_DAT_182366f50);
    uStack_40 = CONCAT44(_UNK_182366f5c,_UNK_182366f58);
    (**(code **)(*plVar18 + 0x2a0))(plVar18,&local_48);
  }
  else {
    pUVar17 = UIFindHelper__FindDeepChild(pUVar6,STR_Mark_26f1b08,(MethodInfo *)0x0);
    if (pUVar17 == (UnityEngine_Transform_o *)0x0) goto LAB_18060f413;
    plVar18 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (pUVar17,Method_UnityEngine_Component_GetComponent<Image>__);
    pBVar4 = (pCVar2->fields).config;
    if (pBVar4 == (BasicLableConfig_o *)0x0) goto LAB_18060f413;
    iVar10 = (pBVar4->fields).LableType;
    if (iVar10 == 1) {
      if (plVar18 == (longlong *)0x0) goto LAB_18060f413;
      uVar20 = _DAT_182366f60;
      uVar21 = _UNK_182366f64;
      uVar22 = _UNK_182366f68;
      uVar23 = _UNK_182366f6c;
    }
    else if (iVar10 == 2) {
      if (plVar18 == (longlong *)0x0) goto LAB_18060f413;
      uVar20 = _DAT_182366f70;
      uVar21 = _UNK_182366f74;
      uVar22 = _UNK_182366f78;
      uVar23 = _UNK_182366f7c;
    }
    else {
      if (iVar10 != 3) goto LAB_18060f23c;
      if (plVar18 == (longlong *)0x0) goto LAB_18060f413;
      uVar20 = _DAT_182366f80;
      uVar21 = _UNK_182366f84;
      uVar22 = _UNK_182366f88;
      uVar23 = _UNK_182366f8c;
    }
    local_48 = CONCAT44(uVar21,uVar20);
    uStack_40 = CONCAT44(uVar23,uVar22);
    (**(code **)(*plVar18 + 0x2a0))(plVar18,&local_48);
  }
LAB_18060f23c:
  pUVar6 = (pCVar2->fields).jia;
  if ((pUVar6 != (UnityEngine_GameObject_o *)0x0) &&
     (UnityEngine_GameObject__SetActive(pUVar6,0),
     (pCVar2->fields).words != (UnityEngine_GameObject_o *)0x0)) {
    UnityEngine_GameObject__SetActive();
    CreateRole__RefreshAttribute(__this,(MethodInfo *)0x0);
    iVar10 = (cfg->fields).LableType;
    if (iVar10 == 1) {
      pSVar1 = (__this->fields).wordlist;
      if (pSVar1 != (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= wordsIndex + 1U) {
LAB_18060f40b:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pCVar2 = ((pSVar1->fields)._items)->m_Items[(longlong)wordsIndex + 1];
        if (pCVar2 != (CreateRole_wordinfo_o *)0x0) {
          if ((pCVar2->fields).config == (BasicLableConfig_o *)0x0) {
            CreateRole__CalcRandomNageWords(__this,wordsIndex + 1U,(MethodInfo *)0x0);
            return;
          }
          return;
        }
      }
    }
    else {
      if (iVar10 != 2) {
        return;
      }
      pSVar1 = (__this->fields).wordlist;
      if (pSVar1 != (System_Collections_Generic_List_CreateRole_wordinfo__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= wordsIndex - 1U) goto LAB_18060f40b;
        pCVar2 = ((pSVar1->fields)._items)->m_Items[(longlong)wordsIndex + -1];
        if (pCVar2 != (CreateRole_wordinfo_o *)0x0) {
          if ((pCVar2->fields).config == (BasicLableConfig_o *)0x0) {
            CreateRole__CalcRandomPositiveWords(__this,wordsIndex - 1U,(MethodInfo *)0x0);
            return;
          }
          return;
        }
      }
    }
  }
LAB_18060f413:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$ShowSelect @ 18060f490

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__ShowSelect
               (CreateRole_o *__this,UnityEngine_Transform_o *tran,
               System_Collections_Generic_List_BasicLableConfig__o *cfg,int32_t wordIndex,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Vector3_StaticFields *pUVar2;
  BasicLableConfig_array *pBVar3;
  BasicLableConfig_o *pBVar4;
  System_Collections_Generic_List_int__o *pSVar5;
  undefined8 *puVar6;
  System_Int32_array *pSVar7;
  Il2CppObject *pIVar8;
  FrameWork_GameOtherData_o *pFVar9;
  char cVar10;
  bool bVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  System_String_o *pSVar21;
  undefined8 uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 local_f8 [4];
  uint local_e8;
  undefined8 local_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined8 local_b8;
  float local_b0;
  System_Collections_Generic_List_BasicLableConfig__o *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 *local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_68;
  float local_60;
  System_Collections_Generic_List_BasicLableConfig__o *local_58;
  undefined8 uStack_50;
  
  if (DAT_1826c3dba == '\0') {
    local_a8 = (System_Collections_Generic_List_BasicLableConfig__o *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14028 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1402c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dba = '\x01';
  }
  local_90 = local_f8;
  local_88 = FUN_18011e230(CreateRole_<>c__DisplayClass97_0_TypeInfo);
  if (local_88 != 0) {
    *(CreateRole_o **)(local_88 + 0x10) = __this;
    *(int32_t *)(local_88 + 0x18) = wordIndex;
    if (cfg != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
      if ((cfg->fields)._size == 0) {
        return;
      }
      pUVar1 = (__this->fields).selectParent;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar13 == (code *)0x0) {
            uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar22,0);
          }
          DAT_1826cda70 = pcVar13;
        }
        lVar14 = (*DAT_1826cda70)(pUVar1);
        if (lVar14 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar13 == (code *)0x0) {
              uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar22,0);
            }
            DAT_1826ccce0 = pcVar13;
          }
          (*DAT_1826ccce0)(lVar14,1);
          pUVar1 = (__this->fields).positSelect;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar13 == (code *)0x0) {
                uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar22,0);
              }
              DAT_1826cda70 = pcVar13;
            }
            lVar14 = (*DAT_1826cda70)(pUVar1);
            if (lVar14 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar13 == (code *)0x0) {
                  uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar22,0);
                }
                DAT_1826ccce0 = pcVar13;
              }
              (*DAT_1826ccce0)(lVar14,0);
              pUVar1 = (__this->fields).negaSelect;
              if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar13 == (code *)0x0) {
                    uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar22,0);
                  }
                  DAT_1826cda70 = pcVar13;
                }
                lVar14 = (*DAT_1826cda70)(pUVar1);
                if (lVar14 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar22,0);
                    }
                    DAT_1826ccce0 = pcVar13;
                  }
                  (*DAT_1826ccce0)(lVar14,0);
                  pUVar1 = (__this->fields).specialSelect;
                  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar13 == (code *)0x0) {
                        uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar22,0);
                      }
                      DAT_1826cda70 = pcVar13;
                    }
                    lVar14 = (*DAT_1826cda70)(pUVar1);
                    if (lVar14 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar22 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar22,0);
                        }
                        DAT_1826ccce0 = pcVar13;
                      }
                      (*DAT_1826ccce0)(lVar14,0);
                      if (tran != (UnityEngine_Transform_o *)0x0) {
                        lVar14 = UnityEngine_Transform__Find
                                           (tran,STR_Scroll_View_Viewport_Content_2732a60);
                        iVar24 = 0;
                        local_80 = lVar14;
                        if (lVar14 != 0) {
                          while( true ) {
                            if (DAT_1826ca918 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                              if (pcVar13 == (code *)0x0) {
                                uVar22 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826ca918 = pcVar13;
                            }
                            iVar12 = (*DAT_1826ca918)(lVar14);
                            if (iVar12 <= iVar24) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar13 == (code *)0x0) {
                                uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826cac48 = pcVar13;
                            }
                            lVar15 = (*DAT_1826cac48)(lVar14);
                            if (lVar15 == 0) goto LAB_18061026f;
                            if (DAT_1826cda70 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                              if (pcVar13 == (code *)0x0) {
                                uVar22 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826cda70 = pcVar13;
                            }
                            lVar15 = (*DAT_1826cda70)(lVar15);
                            if (lVar15 == 0) goto LAB_18061026f;
                            if (DAT_1826ccce0 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                              if (pcVar13 == (code *)0x0) {
                                uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826ccce0 = pcVar13;
                            }
                            (*DAT_1826ccce0)(lVar15);
                            iVar24 = iVar24 + 1;
                          }
                          lVar14 = UnityEngine_Component__GetComponent<Renderer>
                                             (lVar14,
                                              Method_UnityEngine_Component_GetComponent<RectTransform>__
                                             );
                          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          if (DAT_1826d21d3 == '\0') {
                            local_a8 = (System_Collections_Generic_List_BasicLableConfig__o *)0x0;
                            uStack_a0 = 0;
                            local_98 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bf8 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56bfc +
                                           DAT_1826bf490));
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826d21d3 = '\x01';
                          }
                          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          pUVar2 = UnityEngine_Vector3_TypeInfo->static_fields;
                          if (lVar14 != 0) {
                            local_b8._0_4_ = (pUVar2->zeroVector).fields.x;
                            local_b8._4_4_ = (pUVar2->zeroVector).fields.y;
                            local_b0 = (pUVar2->zeroVector).fields.z;
                            if (DAT_1826ca9c0 == (code *)0x0) {
                              pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                              if (pcVar13 == (code *)0x0) {
                                uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar22,0);
                              }
                              DAT_1826ca9c0 = pcVar13;
                            }
                            (*DAT_1826ca9c0)(lVar14,&local_b8);
                            local_78 = UnityEngine_Transform__Find(tran,STR_PreItem_26f1c18);
                            uStack_d0 = 0;
                            uStack_cc = (cfg->fields)._version;
                            local_c8 = 0;
                            uStack_a0 = (ulonglong)uStack_cc << 0x20;
                            local_d8 = cfg;
                            local_a8 = cfg;
                            uVar23 = 0;
LAB_18060f990:
                            do {
                              do {
                                do {
                                  if (cfg == (System_Collections_Generic_List_BasicLableConfig__o *)
                                             0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  iVar24 = uStack_a0._4_4_;
                                  if ((uStack_a0._4_4_ != (cfg->fields)._version) ||
                                     ((uint)(cfg->fields)._size <= uVar23)) {
                                    if ((*(byte *)(*(longlong *)
                                                    (
                                                  Method_System_Collections_Generic_List_Enumerator<BasicLableConfig>_MoveNext__
                                                  + 0x18) + 0x12e) & 1) == 0) {
                                      FUN_180114120();
                                    }
                                    if (iVar24 != (cfg->fields)._version) {
                    /* WARNING: Subroutine does not return */
                                      System_ThrowHelper__ThrowInvalidOperationException(0x20);
                                    }
                                    *local_90 = 0x2d6;
                                    if (DAT_1826cda70 == (code *)0x0) {
                                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                      if (pcVar13 == (code *)0x0) {
                                        uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar22,0);
                                      }
                                      DAT_1826cda70 = pcVar13;
                                    }
                                    lVar14 = (*DAT_1826cda70)(tran);
                                    if (lVar14 != 0) {
                                      if (DAT_1826ccce0 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826ccce0 = pcVar13;
                                      }
                                      (*DAT_1826ccce0)(lVar14,1);
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar13 == (code *)0x0) {
                                          uVar22 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar22,0);
                                        }
                                        DAT_1826cda70 = pcVar13;
                                      }
                                      lVar14 = (*DAT_1826cda70)(tran);
                                      if ((lVar14 != 0) &&
                                         (lVar14 = UnityEngine_GameObject__GetComponent<Renderer>
                                                             (lVar14,
                                                  Method_UnityEngine_GameObject_GetComponent<Animator>__
                                                  ), lVar14 != 0)) {
                                        if (DAT_1826d1ab8 == (code *)0x0) {
                                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StartPlayback()");
                                          if (pcVar13 == (code *)0x0) {
                                            uVar22 = FUN_180116240(
                                                  "UnityEngine.Animator::StartPlayback()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar22,0);
                                          }
                                          DAT_1826d1ab8 = pcVar13;
                                        }
                                        (*DAT_1826d1ab8)(lVar14);
                                        if (DAT_1826d1d00 == (code *)0x0) {
                                          pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::set_speed(System.Single)");
                                          if (pcVar13 == (code *)0x0) {
                                            uVar22 = FUN_180116240(
                                                  "UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar22,0);
                                          }
                                          DAT_1826d1d00 = pcVar13;
                                        }
                                        (*DAT_1826d1d00)(lVar14,DAT_182365f50);
                                        UnityEngine_Animator__Play
                                                  (lVar14,STR_SelectMenu_26f2500,0,0,0);
                                        return;
                                      }
                                    }
                                    goto LAB_18061026f;
                                  }
                                  pBVar3 = (cfg->fields)._items;
                                  if (pBVar3 == (BasicLableConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  if ((uint)pBVar3->max_length <= uVar23) {
                                    uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar22,0);
                                  }
                                  pBVar4 = pBVar3->m_Items[(int)uVar23];
                                  local_e8 = uVar23 + 1;
                                  lVar14 = FUN_18011e230(CreateRole_<>c__DisplayClass97_1_TypeInfo);
                                  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  *(longlong *)(lVar14 + 0x18) = local_88;
                                  *(BasicLableConfig_o **)(lVar14 + 0x10) = pBVar4;
                                  lVar15 = FUN_18011e230(CreateRole_<>c__DisplayClass97_2_TypeInfo);
                                  pSVar5 = (__this->fields)._________;
                                  if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  puVar6 = *(undefined8 **)
                                            (*(longlong *)
                                              (*(longlong *)
                                                (
                                                Method_System_Collections_Generic_List<int>_Contains__
                                                + 0x18) + 0xc0) + 0x88);
                                  plVar16 = (longlong *)(*(code *)*puVar6)(puVar6);
                                  for (uVar25 = 0; (int)uVar25 < (pSVar5->fields)._size;
                                      uVar25 = uVar25 + 1) {
                                    pSVar7 = (pSVar5->fields)._items;
                                    if (pSVar7 == (System_Int32_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    if ((uint)pSVar7->max_length <= uVar25) {
                                      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar22,0);
                                    }
                                    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0(pSVar7,pSVar7->m_Items[(int)uVar25]);
                                    }
                                    cVar10 = (**(code **)(*plVar16 + 0x1b0))(plVar16);
                                    uVar23 = local_e8;
                                    if (cVar10 != '\0') goto LAB_18060f990;
                                  }
                                  if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  bVar11 = CreateRole__IsConfict
                                                     (__this,*(int32_t *)
                                                              (*(longlong *)(lVar14 + 0x10) + 0x10),
                                                      (MethodInfo *)0x0);
                                  uVar23 = local_e8;
                                } while (bVar11);
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                lVar18 = local_78;
                                lVar17 = UnityEngine_Object__Instantiate<object>(local_78,local_80);
                                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                *(longlong *)(lVar15 + 0x10) = lVar17;
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                local_b8 = 0;
                                local_b0 = 0.0;
                                if (DAT_1826cb208 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cb208 = pcVar13;
                                }
                                (*DAT_1826cb208)(lVar18,&local_b8);
                                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                local_68 = local_b8;
                                local_60 = local_b0;
                                if (DAT_1826cae70 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cae70 = pcVar13;
                                }
                                (*DAT_1826cae70)(lVar17,&local_68);
                                lVar17 = *(longlong *)(lVar15 + 0x10);
                                local_58 = (System_Collections_Generic_List_BasicLableConfig__o *)
                                           0x0;
                                uStack_50 = 0;
                                if (DAT_1826cadb0 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cadb0 = pcVar13;
                                }
                                (*DAT_1826cadb0)(lVar18,&local_58);
                                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                local_d8 = local_58;
                                uStack_d0 = (undefined4)uStack_50;
                                uStack_cc = uStack_50._4_4_;
                                if (DAT_1826cb440 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar22 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar22,0);
                                  }
                                  DAT_1826cb440 = pcVar13;
                                }
                                (*DAT_1826cb440)(lVar17,&local_d8);
                                if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                                   (*(longlong *)(lVar15 + 0x10),0);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = UnityEngine_Transform__Find(lVar18,STR_Text_2712788);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                plVar16 = (longlong *)
                                          UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar18,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                ;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                pIVar8 = *(Il2CppObject **)(*(longlong *)(lVar14 + 0x10) + 0x18);
                                if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                if ((pIVar8 != (Il2CppObject *)0x0) &&
                                   (lVar18 = FUN_18011e180(pIVar8,(((pSVar20->obj).klass)->_1).
                                                                  element_class), lVar18 == 0)) {
                                  uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                if ((int)pSVar20->max_length == 0) {
                                  uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar22,0);
                                }
                                pSVar20->m_Items[0] = pIVar8;
                                if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                pSVar21 = LanguageTools__GetLanguage
                                                    (pLVar19,pSVar20,(MethodInfo *)0x0);
                                uVar22 = System_String__Concat
                                                   (STR___270aa70,pSVar21,STR___270a6b0,0);
                                if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                (**(code **)(*plVar16 + 0x5e0))
                                          (plVar16,uVar22,*(undefined8 *)(*plVar16 + 0x5e8));
                                if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (*(longlong *)(lVar15 + 0x10),0);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = UnityEngine_GameObject__AddComponent<object>
                                                   (lVar18,
                                                  Method_UnityEngine_GameObject_AddComponent<Button>__
                                                  );
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = *(longlong *)(lVar18 + 0xf8);
                                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_CreateRole_<>c__DisplayClass97_1_<ShowSelect>b__0__;
                                *(undefined8 *)(lVar17 + 0x10) =
                                     *Method_CreateRole_<>c__DisplayClass97_1_<ShowSelect>b__0__;
                                *(undefined8 **)(lVar17 + 0x28) = puVar6;
                                *(longlong *)(lVar17 + 0x20) = lVar14;
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                UnityEngine_Events_UnityEvent__AddListener(lVar18);
                                if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (*(longlong *)(lVar15 + 0x10),0);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                UnityEngine_GameObject__SetActive(lVar18,1);
                                if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (*(longlong *)(lVar15 + 0x10),0);
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar18 = UnityEngine_GameObject__GetComponent<Renderer>
                                                   (lVar18,
                                                  Method_UnityEngine_GameObject_GetComponent<ExitButtonCtrl>__
                                                  );
                                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_CreateRole_<>c__DisplayClass97_2_<ShowSelect>b__1__;
                                *(undefined8 *)(lVar17 + 0x10) =
                                     *Method_CreateRole_<>c__DisplayClass97_2_<ShowSelect>b__1__;
                                *(undefined8 **)(lVar17 + 0x28) = puVar6;
                                *(longlong *)(lVar17 + 0x20) = lVar15;
                                if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                *(longlong *)(lVar18 + 0x20) = lVar17;
                                lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar6 = Method_CreateRole_<>c__DisplayClass97_2_<ShowSelect>b__2__;
                                *(undefined8 *)(lVar17 + 0x10) =
                                     *Method_CreateRole_<>c__DisplayClass97_2_<ShowSelect>b__2__;
                                *(undefined8 **)(lVar17 + 0x28) = puVar6;
                                *(longlong *)(lVar17 + 0x20) = lVar15;
                                *(longlong *)(lVar18 + 0x28) = lVar17;
                                pFVar9 = (__this->fields)._gameOtherData;
                                if (pFVar9 == (FrameWork_GameOtherData_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                pSVar5 = (pFVar9->fields).passthroughLabelList;
                                if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                cVar10 = FUN_180002540(pSVar5,*(undefined4 *)
                                                               (*(longlong *)(lVar14 + 0x10) + 0x10)
                                                      );
                                lVar18 = *(longlong *)(lVar15 + 0x10);
                                if (cVar10 == '\0') {
                                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar18 = UnityEngine_Transform__Find(lVar18,STR_Mark_26f1b08,0);
                                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  plVar16 = (longlong *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar18,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                  if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0(0);
                                  }
                                  local_d8 = (System_Collections_Generic_List_BasicLableConfig__o *)
                                             CONCAT44(_UNK_182366f54,_DAT_182366f50);
                                  uStack_d0 = _UNK_182366f58;
                                  uStack_cc = _UNK_182366f5c;
                                  (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_d8);
                                }
                                else {
                                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  lVar18 = UnityEngine_Transform__Find(lVar18,STR_Mark_26f1b08);
                                  if (lVar18 == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  plVar16 = (longlong *)
                                            UnityEngine_Component__GetComponent<Renderer>
                                                      (lVar18,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  );
                                  if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bce0();
                                  }
                                  iVar24 = *(int *)(*(longlong *)(lVar14 + 0x10) + 0x20);
                                  if (iVar24 == 1) {
                                    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    uVar26 = _DAT_182366f60;
                                    uVar27 = _UNK_182366f64;
                                    uStack_d0 = _UNK_182366f68;
                                    uStack_cc = _UNK_182366f6c;
                                  }
                                  else if (iVar24 == 2) {
                                    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    uVar26 = _DAT_182366f70;
                                    uVar27 = _UNK_182366f74;
                                    uStack_d0 = _UNK_182366f78;
                                    uStack_cc = _UNK_182366f7c;
                                  }
                                  else {
                                    if (iVar24 != 3) goto LAB_18060ffc4;
                                    if (plVar16 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bce0();
                                    }
                                    uVar26 = _DAT_182366f80;
                                    uVar27 = _UNK_182366f84;
                                    uStack_d0 = _UNK_182366f88;
                                    uStack_cc = _UNK_182366f8c;
                                  }
                                  local_d8 = (System_Collections_Generic_List_BasicLableConfig__o *)
                                             CONCAT44(uVar27,uVar26);
                                  (**(code **)(*plVar16 + 0x2a0))(plVar16,&local_d8);
                                }
LAB_18060ffc4:
                                if (*(longlong *)(lVar15 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar15 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                   (*(longlong *)(lVar15 + 0x10),0);
                                if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bce0();
                                }
                                lVar15 = UnityEngine_GameObject__GetComponent<Renderer>
                                                   (lVar15,
                                                  Method_UnityEngine_GameObject_GetComponent<TriggerTips>__
                                                  );
                                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                cVar10 = UnityEngine_Object__op_Inequality(lVar15,0);
                                uVar23 = local_e8;
                              } while (cVar10 == '\0');
                              if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                              if (*(longlong *)(lVar14 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              pIVar8 = *(Il2CppObject **)(*(longlong *)(lVar14 + 0x10) + 0x28);
                              if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              if ((pIVar8 != (Il2CppObject *)0x0) &&
                                 (lVar14 = FUN_18011e180(pIVar8,(((pSVar20->obj).klass)->_1).
                                                                element_class), lVar14 == 0)) {
                                uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              if ((int)pSVar20->max_length == 0) {
                                uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar22,0);
                              }
                              pSVar20->m_Items[0] = pIVar8;
                              if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              pSVar21 = LanguageTools__GetLanguage
                                                  (pLVar19,pSVar20,(MethodInfo *)0x0);
                              if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
                                FUN_18015bce0();
                              }
                              *(System_String_o **)(lVar15 + 0x30) = pSVar21;
                              uVar23 = local_e8;
                            } while( true );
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
LAB_18061026f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$SetMark @ 1806105c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__SetMark(CreateRole_o *__this,UnityEngine_UI_Image_o *img,BasicLableConfig_o *cfg,
                        MethodInfo *method)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (cfg != (BasicLableConfig_o *)0x0) {
    iVar1 = (cfg->fields).LableType;
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        if (img == (UnityEngine_UI_Image_o *)0x0) goto LAB_18061062a;
        local_18 = _DAT_182366f70;
        uStack_14 = _UNK_182366f74;
        uStack_10 = _UNK_182366f78;
        uStack_c = _UNK_182366f7c;
      }
      else {
        if (iVar1 != 3) {
          return;
        }
        if (img == (UnityEngine_UI_Image_o *)0x0) goto LAB_18061062a;
        local_18 = _DAT_182366f80;
        uStack_14 = _UNK_182366f84;
        uStack_10 = _UNK_182366f88;
        uStack_c = _UNK_182366f8c;
      }
LAB_1806105eb:
      (*(img->klass->vtable)._23_set_color.methodPtr)
                (img,&local_18,(img->klass->vtable)._23_set_color.method);
      return;
    }
    if (img != (UnityEngine_UI_Image_o *)0x0) {
      local_18 = _DAT_182366f60;
      uStack_14 = _UNK_182366f64;
      uStack_10 = _UNK_182366f68;
      uStack_c = _UNK_182366f6c;
      goto LAB_1806105eb;
    }
  }
LAB_18061062a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$ShowSpecialSelect @ 180610630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__ShowSpecialSelect(CreateRole_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  undefined8 *puVar3;
  longlong lVar4;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dc7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14030 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14034 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc7 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar5 = (pFVar2->fields).specialbasiclabellist;
    lVar4 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar3 = Method_CreateRole_<ShowSpecialSelect>b__99_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_CreateRole_<ShowSpecialSelect>b__99_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(CreateRole_o **)(lVar4 + 0x20) = __this;
    if (pSVar5 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
      pSVar5 = (System_Collections_Generic_List_BasicLableConfig__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar5,lVar4,
                          Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
      CreateRole__ShowSelect(__this,(__this->fields).specialSelect,pSVar5,0,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$ShowPositSelect @ 180610730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__ShowPositSelect(CreateRole_o *__this,int32_t index,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  undefined8 *puVar3;
  longlong lVar4;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3df3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14024 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df3 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar5 = (pFVar2->fields).positivebasiclabellist;
    lVar4 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar3 = Method_CreateRole_<ShowPositSelect>b__100_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_CreateRole_<ShowPositSelect>b__100_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(CreateRole_o **)(lVar4 + 0x20) = __this;
    if (pSVar5 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
      pSVar5 = (System_Collections_Generic_List_BasicLableConfig__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar5,lVar4,
                          Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
      CreateRole__ShowSelect(__this,(__this->fields).positSelect,pSVar5,index,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$ShowNegaSelect @ 180610840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__ShowNegaSelect(CreateRole_o *__this,int32_t index,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  undefined8 *puVar3;
  longlong lVar4;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d68 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14014 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d68 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
    pSVar5 = (pFVar2->fields).negativebasiclabellist;
    lVar4 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
    puVar3 = Method_CreateRole_<ShowNegaSelect>b__101_0__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_CreateRole_<ShowNegaSelect>b__101_0__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(CreateRole_o **)(lVar4 + 0x20) = __this;
    if (pSVar5 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
      pSVar5 = (System_Collections_Generic_List_BasicLableConfig__o *)
               System_Collections_Generic_List<ulong>__FindAll
                         (pSVar5,lVar4,
                          Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
      CreateRole__ShowSelect(__this,(__this->fields).negaSelect,pSVar5,index,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$NewGame @ 180610950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__NewGame(CreateRole_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  CreateRole_o *local_10;
  
  if (DAT_1826c3db8 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fdc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db8 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180610a03;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180610a03:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1d500(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CreateRole_<NewGame>d__102>__
               );
  return;
}


// ==== CreateRole$$ShowPanel @ 180610a60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__ShowPanel(CreateRole_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_RoleSettingConfig__o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  FrameWork_GameOtherData_o *pFVar6;
  UnityEngine_UI_Button_o *pUVar7;
  undefined8 *puVar8;
  bool bVar9;
  int32_t iVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  RoleSettingConfig_o *pRVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  code *pcVar19;
  System_String_o *pSVar20;
  longlong *plVar21;
  int iVar22;
  longlong *plVar23;
  
  if (DAT_1826c3db5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14018 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1401c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db5 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if ((objs != (System_Object_array *)0x0) && (2 < (int)objs->max_length)) {
    lVar12 = FUN_18011e230(CreateRole_<>c__DisplayClass103_0_TypeInfo);
    if ((int)objs->max_length == 0) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1806112e7;
    uVar13 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar10 = System_Number__ParseInt32(uVar13,7,uVar14);
    (__this->fields)._storyId = iVar10;
    if ((uint)objs->max_length < 2) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar1 = objs->m_Items[1];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1806112e7;
    uVar13 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar11 = System_Number__ParseInt32(uVar13,7,uVar14);
    if (lVar12 == 0) goto LAB_1806112e7;
    *(undefined4 *)(lVar12 + 0x10) = uVar11;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
    goto LAB_1806112e7;
    pSVar4 = (pFVar3->fields).roleSettingList;
    lVar15 = FUN_18011e230(System_Predicate<RoleSettingConfig>_TypeInfo);
    puVar8 = Method_CreateRole_<>c__DisplayClass103_0_<ShowPanel>b__0__;
    *(undefined8 *)(lVar15 + 0x10) = *Method_CreateRole_<>c__DisplayClass103_0_<ShowPanel>b__0__;
    *(undefined8 **)(lVar15 + 0x28) = puVar8;
    *(longlong *)(lVar15 + 0x20) = lVar12;
    if (pSVar4 == (System_Collections_Generic_List_RoleSettingConfig__o *)0x0) goto LAB_1806112e7;
    pRVar16 = (RoleSettingConfig_o *)
              System_Collections_Generic_List<ulong>__Find
                        (pSVar4,lVar15,
                         Method_System_Collections_Generic_List<RoleSettingConfig>_Find__);
    (__this->fields)._curRoleSettingConfig = pRVar16;
    if ((uint)objs->max_length < 3) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar1 = objs->m_Items[2];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1806112e7;
    uVar13 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar10 = System_Number__ParseInt32(uVar13,7,uVar14);
    (__this->fields)._selectTargetId = iVar10;
    if ((uint)objs->max_length < 4) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pIVar1 = objs->m_Items[3];
    if (pIVar1 == (Il2CppObject *)0x0) goto LAB_1806112e7;
    lVar12 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    if (lVar12 == STR_1_27046d0) {
      bVar9 = true;
    }
    else if (((lVar12 == 0) || (STR_1_27046d0 == 0)) ||
            (iVar22 = *(int *)(lVar12 + 0x10), iVar22 != *(int *)(STR_1_27046d0 + 0x10))) {
LAB_180610d02:
      bVar9 = false;
    }
    else {
      plVar21 = (longlong *)(lVar12 + 0x14);
      plVar23 = (longlong *)(STR_1_27046d0 + 0x14);
      for (; 0xb < iVar22; iVar22 = iVar22 + -0xc) {
        if (((*plVar21 != *plVar23) || (plVar21[1] != plVar23[1])) || (plVar21[2] != plVar23[2]))
        goto LAB_180610d02;
        plVar21 = plVar21 + 3;
        plVar23 = plVar23 + 3;
      }
      if (0 < iVar22) {
        lVar12 = (longlong)plVar23 - (longlong)plVar21;
        do {
          if ((int)*plVar21 != *(int *)((longlong)plVar21 + lVar12)) break;
          plVar21 = (longlong *)((longlong)plVar21 + 4);
          iVar22 = iVar22 + -2;
        } while (0 < iVar22);
      }
      bVar9 = iVar22 < 1;
    }
    (__this->fields)._isActIofTranslation = bVar9;
  }
  pUVar5 = (__this->fields).workDescText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pRVar16 = (__this->fields)._curRoleSettingConfig;
  if ((pRVar16 == (RoleSettingConfig_o *)0x0) ||
     (pSVar20 = (pRVar16->fields).workAfterLable, pSVar18 == (System_Object_array *)0x0))
  goto LAB_1806112e7;
  if ((pSVar20 != (System_String_o *)0x0) &&
     (lVar12 = FUN_18011e180(pSVar20,(((pSVar18->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  if ((int)pSVar18->max_length == 0) {
    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar13,0);
  }
  pSVar18->m_Items[0] = (Il2CppObject *)pSVar20;
  if ((pLVar17 == (LanguageTools_o *)0x0) ||
     (LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
     pUVar5 == (UnityEngine_UI_Text_o *)0x0)) goto LAB_1806112e7;
  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5);
  iVar22 = (__this->fields)._storyId;
  if (iVar22 == 4) {
    pUVar5 = (__this->fields).workDescText;
joined_r0x000180610e03:
    if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806112e7;
    (*(pUVar5->klass->vtable)._23_set_color.methodPtr)();
  }
  else if (iVar22 == 5) {
    pUVar5 = (__this->fields).workDescText;
    goto joined_r0x000180610e03;
  }
  (__this->fields).ClothesIndex = 3;
  (__this->fields).HeadIndex = 2;
  iVar22 = (__this->fields)._storyId;
  if (iVar22 != 4) {
    if ((iVar22 == 5) && ((__this->fields)._isActIofTranslation == false)) {
      pFVar6 = (__this->fields)._gameOtherData;
      if (pFVar6 == (FrameWork_GameOtherData_o *)0x0) goto LAB_1806112e7;
      (__this->fields)._gameOtherDataMoney = (pFVar6->fields).initAddMoney;
      (__this->fields)._gameOtherDataMorality = (pFVar6->fields).initAddMorality;
      (__this->fields)._gameOtherDataPoint = (pFVar6->fields).initarrtibutePoints;
    }
LAB_180611295:
    CreateRole__RefInitAtts(__this,(MethodInfo *)0x0);
    CreateRole____________(__this,(MethodInfo *)0x0);
    CreateRole__ChangeClothes(__this,(MethodInfo *)0x0);
    CreateRole__RandomWorldFirst(__this,(MethodInfo *)0x0);
    return;
  }
  pUVar7 = (__this->fields).leftBtn;
  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar19 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826cdc30 = pcVar19;
    }
    lVar12 = (*DAT_1826cdc30)(pUVar7);
    if (lVar12 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar19 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cabe8 = pcVar19;
      }
      lVar12 = (*DAT_1826cabe8)(lVar12);
      if (lVar12 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar19 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826cda70 = pcVar19;
        }
        lVar12 = (*DAT_1826cda70)(lVar12);
        if (lVar12 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar19 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar19;
          }
          (*DAT_1826ccce0)(lVar12,0);
          pUVar7 = (__this->fields).leftheadBtn;
          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar19 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826cdc30 = pcVar19;
            }
            lVar12 = (*DAT_1826cdc30)(pUVar7);
            if (lVar12 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar19 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826cabe8 = pcVar19;
              }
              lVar12 = (*DAT_1826cabe8)(lVar12);
              if (lVar12 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar19 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar19;
                }
                lVar12 = (*DAT_1826cda70)(lVar12);
                if (lVar12 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar19 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826ccce0 = pcVar19;
                  }
                  (*DAT_1826ccce0)(lVar12,0);
                  pUVar7 = (__this->fields).nanBtn;
                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar19 == (code *)0x0) {
                        uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cda70 = pcVar19;
                    }
                    lVar12 = (*DAT_1826cda70)(pUVar7);
                    if (lVar12 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar19 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826ccce0 = pcVar19;
                      }
                      (*DAT_1826ccce0)(lVar12,0);
                      pUVar7 = (__this->fields).nvBtn;
                      if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                        if (DAT_1826cda70 == (code *)0x0) {
                          pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()")
                          ;
                          if (pcVar19 == (code *)0x0) {
                            uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar13,0);
                          }
                          DAT_1826cda70 = pcVar19;
                        }
                        lVar12 = (*DAT_1826cda70)(pUVar7);
                        if (lVar12 != 0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar19 == (code *)0x0) {
                              uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar13,0);
                            }
                            DAT_1826ccce0 = pcVar19;
                          }
                          (*DAT_1826ccce0)(lVar12,0);
                          pRVar16 = (__this->fields)._curRoleSettingConfig;
                          if (pRVar16 != (RoleSettingConfig_o *)0x0) {
                            (__this->fields).ClothesIndex = (pRVar16->fields).cloth;
                            (__this->fields).HeadIndex = (pRVar16->fields).head;
                            pUVar5 = (__this->fields).roleDescText;
                            if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar19 == (code *)0x0) {
                                  uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar13,0);
                                }
                                DAT_1826cda70 = pcVar19;
                              }
                              lVar12 = (*DAT_1826cda70)(pUVar5);
                              if (lVar12 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar19 == (code *)0x0) {
                                    uVar13 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar13,0);
                                  }
                                  DAT_1826ccce0 = pcVar19;
                                }
                                (*DAT_1826ccce0)(lVar12,1);
                                pUVar5 = (__this->fields).roleDescText;
                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050();
                                }
                                pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                                pRVar16 = (__this->fields)._curRoleSettingConfig;
                                if ((pRVar16 != (RoleSettingConfig_o *)0x0) &&
                                   (pSVar20 = (pRVar16->fields).info,
                                   pSVar18 != (System_Object_array *)0x0)) {
                                  if ((pSVar20 != (System_String_o *)0x0) &&
                                     (lVar12 = FUN_18011e180(pSVar20,(((pSVar18->obj).klass)->_1).
                                                                     element_class), lVar12 == 0)) {
                                    uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  if ((int)pSVar18->max_length == 0) {
                                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar13,0);
                                  }
                                  pSVar18->m_Items[0] = (Il2CppObject *)pSVar20;
                                  if ((pLVar17 != (LanguageTools_o *)0x0) &&
                                     (pSVar20 = LanguageTools__GetLanguage
                                                          (pLVar17,pSVar18,(MethodInfo *)0x0),
                                     pUVar5 != (UnityEngine_UI_Text_o *)0x0)) {
                                    (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                              (pUVar5,pSVar20,
                                               (pUVar5->klass->vtable)._75_set_text.method);
                                    goto LAB_180611295;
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
LAB_1806112e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$Update @ 1806114a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__Update(CreateRole_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a70 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a70)(1);
  if (cVar1 == '\0') {
    return;
  }
  CreateRole__HideSelect(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$RefInitAtts @ 180611510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__RefInitAtts(CreateRole_o *__this,MethodInfo *method)

{
  RoleSettingConfig_o *pRVar1;
  System_String_o *pSVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dfd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14004 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dfd = '\x01';
  }
  pRVar1 = (__this->fields)._curRoleSettingConfig;
  if (pRVar1 != (RoleSettingConfig_o *)0x0) {
    pSVar2 = (pRVar1->fields).startGift;
    lVar4 = FUN_18010dcc0(char___TypeInfo,1);
    if (lVar4 != 0) {
      if (*(int *)(lVar4 + 0x18) == 0) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      *(undefined2 *)(lVar4 + 0x20) = 0x23;
      if (pSVar2 != (System_String_o *)0x0) {
        lVar4 = System_String__SplitInternal(pSVar2,lVar4,0x7fffffff,0,0);
        if (lVar4 != 0) {
          if (3 < *(int *)(lVar4 + 0x18)) {
            if (*(int *)(lVar4 + 0x18) == 0) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            uVar6 = *(undefined8 *)(lVar4 + 0x20);
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
            (__this->fields).initPhyLevel = iVar3;
            if (*(uint *)(lVar4 + 0x18) < 2) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            uVar6 = *(undefined8 *)(lVar4 + 0x28);
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
            (__this->fields).initmenLevel = iVar3;
            if (*(uint *)(lVar4 + 0x18) < 3) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            uVar6 = *(undefined8 *)(lVar4 + 0x30);
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
            (__this->fields).initagaLevel = iVar3;
            if (*(uint *)(lVar4 + 0x18) < 4) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            uVar6 = *(undefined8 *)(lVar4 + 0x38);
            uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
            iVar3 = System_Number__ParseInt32(uVar6,7,uVar5);
            (__this->fields).initinteLevel = iVar3;
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$.ctor @ 180611710

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole___ctor(CreateRole_o *__this,MethodInfo *method)

{
  bool bVar1;
  undefined8 uVar2;
  uint7 uVar3;
  ulonglong uVar4;
  int32_t iVar5;
  ItemChothesConfig_array *pIVar6;
  DetectorsInst_o *pDVar7;
  System_Collections_Generic_List_CreateRole_wordinfo__o *pSVar8;
  System_Collections_Generic_List_int__o *pSVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  if (DAT_1826c3da4 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da4 = '\x01';
  }
  (__this->fields).HeadIndex = 1;
  pIVar6 = (ItemChothesConfig_array *)FUN_18010dcc0(ItemChothesConfig___TypeInfo,5);
  (__this->fields).clothesArray = pIVar6;
  (__this->fields).initPhyLevel = 1;
  (__this->fields).initmenLevel = 1;
  (__this->fields).initagaLevel = 1;
  (__this->fields).initinteLevel = 1;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = local_18 & 0xffffffff00000000;
  iVar5 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
  local_28 = CONCAT44(iVar5,iVar5) ^ 0x100000000;
  pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
  uVar4 = local_18;
  if (pDVar7 != (DetectorsInst_o *)0x0) {
    bVar1 = (pDVar7->fields).isCheckMemoryModify;
    local_18 = CONCAT71(local_18._1_7_,bVar1);
    uStack_20._1_7_ = (uint7)(uint)(CONCAT14(bVar1 != false,(undefined4)uStack_20) >> 8);
    (__this->fields).initattributePoints.fields.currentCryptoKey = (int32_t)local_28;
    (__this->fields).initattributePoints.fields.hiddenValue = local_28._4_4_;
    (__this->fields).initattributePoints.fields.inited = true;
    *(undefined3 *)&(__this->fields).initattributePoints.fields.field_0x9 = uStack_20._1_3_;
    (__this->fields).initattributePoints.fields.fakeValue = uStack_20._4_4_;
    *(undefined4 *)&(__this->fields).initattributePoints.fields.fakeValueActive =
         (undefined4)local_18;
    local_28 = 0;
    uStack_20 = 0;
    local_18 = uVar4 & 0xffffffff00000000;
    iVar5 = MemoryCheck_RandomUtils__GenerateIntKey((MethodInfo *)0x0);
    local_28 = CONCAT44(iVar5,iVar5) ^ 0x300000000;
    pDVar7 = DetectorsInst__get_Inst((MethodInfo *)0x0);
    if (pDVar7 != (DetectorsInst_o *)0x0) {
      bVar1 = (pDVar7->fields).isCheckMemoryModify;
      uStack_20._1_7_ =
           (uint7)(CONCAT44(-(uint)(bVar1 != false),(undefined4)uStack_20) >> 8) & 0x3ffffff;
      uVar3 = uStack_20._1_7_;
      local_18 = CONCAT71(local_18._1_7_,bVar1);
      uStack_20 = CONCAT71(uStack_20._1_7_,1);
      uVar2 = uStack_20;
      uStack_20._4_4_ = SUB74(uVar3,3);
      (__this->fields)._attributePoints.fields.currentCryptoKey = (int32_t)local_28;
      (__this->fields)._attributePoints.fields.hiddenValue = local_28._4_4_;
      *(undefined4 *)&(__this->fields)._attributePoints.fields.inited = (undefined4)uStack_20;
      (__this->fields)._attributePoints.fields.fakeValue = uStack_20._4_4_;
      *(undefined4 *)&(__this->fields)._attributePoints.fields.fakeValueActive =
           (undefined4)local_18;
      uStack_20 = uVar2;
      pSVar8 = (System_Collections_Generic_List_CreateRole_wordinfo__o *)
               FUN_18011e230(System_Collections_Generic_List<CreateRole_wordinfo>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (pSVar8,Method_System_Collections_Generic_List<CreateRole_wordinfo>__ctor__);
      (__this->fields).wordlist = pSVar8;
      pSVar9 = (System_Collections_Generic_List_int__o *)
               FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(pSVar9);
      (__this->fields)._________ = pSVar9;
      (__this->fields).super.panelType = 1;
      UnityEngine_Component___ctor(__this,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<OnInit>b__82_0 @ 1806118e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<OnInit>b__82_0(CreateRole_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  longlong lVar2;
  longlong *plVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  CreateRole_o *local_10;
  
  if (DAT_1826c3d7e == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14088 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1408c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d7e = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  if (DAT_1826c3db8 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x13fdc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3db8 = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar2 + 0x40) == 0) ||
     (plVar3 = *(longlong **)(*(longlong *)(lVar2 + 0x40) + 0x18), plVar3 == (longlong *)0x0)) {
    plVar3 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar3 == (longlong *)0x0) goto LAB_180611a22;
  }
  (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
LAB_180611a22:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar3,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar3 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar3;
  FUN_180c1d500(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CreateRole_<NewGame>d__102>__
               );
  return;
}


// ==== CreateRole$$<OnInit>b__82_1 @ 180611a90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<OnInit>b__82_1(CreateRole_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3e06 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14090 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14094 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e06 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  CreateRole__RandomWords(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$<OnInit>b__82_2 @ 180611b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<OnInit>b__82_2(CreateRole_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  undefined8 uVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  
  if (DAT_1826c3dc1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14098 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1409c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc1 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar2->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      iVar1 = (__this->fields)._storyId;
      uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar4 = (Il2CppObject *)System_Number__FormatInt32(iVar1,0,uVar3,0);
      if (objs != (System_Object_array *)0x0) {
        if (pIVar4 != (Il2CppObject *)0x0) {
          lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
          if (lVar5 == 0) {
            uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar3,0);
          }
        }
        if ((int)objs->max_length == 0) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        objs->m_Items[0] = pIVar4;
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_01,0xd8,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitHeadAndClothes>b__86_1 @ 180611cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitHeadAndClothes>b__86_1(CreateRole_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).HeadIndex + 1;
  if (10 < iVar1) {
    iVar1 = 1;
  }
  (__this->fields).HeadIndex = iVar1;
  CreateRole____________(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$<InitHeadAndClothes>b__86_2 @ 180611ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitHeadAndClothes>b__86_2(CreateRole_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).HeadIndex + -1;
  if (iVar1 < 1) {
    iVar1 = 10;
  }
  (__this->fields).HeadIndex = iVar1;
  CreateRole____________(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$<InitHeadAndClothes>b__86_3 @ 180611d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitHeadAndClothes>b__86_3(CreateRole_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  ItemChothesConfig_array *pIVar2;
  
  piVar1 = &(__this->fields).ClothesIndex;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 < 0) {
    pIVar2 = (__this->fields).clothesArray;
    if (pIVar2 == (ItemChothesConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (__this->fields).ClothesIndex = (int)pIVar2->max_length + -1;
  }
  CreateRole__ChangeClothes(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$<InitHeadAndClothes>b__86_4 @ 180611d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitHeadAndClothes>b__86_4(CreateRole_o *__this,MethodInfo *method)

{
  ItemChothesConfig_array *pIVar1;
  int32_t iVar2;
  
  pIVar1 = (__this->fields).clothesArray;
  iVar2 = (__this->fields).ClothesIndex + 1;
  (__this->fields).ClothesIndex = iVar2;
  if (pIVar1 == (ItemChothesConfig_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((int)pIVar1->max_length + -1 < iVar2) {
    iVar2 = 0;
  }
  (__this->fields).ClothesIndex = iVar2;
  CreateRole__ChangeClothes(__this,(MethodInfo *)0x0);
  return;
}


// ==== CreateRole$$<InitAttributePanel>b__89_0 @ 180611d90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_0(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d86 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14048 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1404c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d86 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).phypoints;
    *puVar1 = *puVar1 + 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + -1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).phyText;
    bVar2 = (__this->fields).phypoints;
    iVar3 = (__this->fields).initPhyLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      pUVar5 = (__this->fields).phyText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_182367174,_DAT_182367170);
        uStack_20 = CONCAT44(_UNK_18236717c,_UNK_182367178);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).phyreducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 != '\0') {
              return;
            }
            pUVar6 = (__this->fields).phyreducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar10;
                }
                (*DAT_1826ccce0)(lVar11,1);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_1 @ 180612030

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_1(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e0e == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 82000 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14054 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e0e = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).phypoints;
    *puVar1 = *puVar1 - 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + 1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).phyText;
    bVar2 = (__this->fields).phypoints;
    iVar3 = (__this->fields).initPhyLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      if ((__this->fields).phypoints != 0) {
        return;
      }
      pUVar5 = (__this->fields).phyText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_1823674c4,_DAT_1823674c0);
        uStack_20 = CONCAT44(_UNK_1823674cc,_UNK_1823674c8);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).phyreducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 == '\0') {
              return;
            }
            pUVar6 = (__this->fields).phyreducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                UnityEngine_GameObject__SetActive(lVar11,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_2 @ 1806122a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_2(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3dc4 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14058 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1405c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc4 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).menpoints;
    *puVar1 = *puVar1 + 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + -1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).menText;
    bVar2 = (__this->fields).menpoints;
    iVar3 = (__this->fields).initmenLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      pUVar5 = (__this->fields).menText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_182367174,_DAT_182367170);
        uStack_20 = CONCAT44(_UNK_18236717c,_UNK_182367178);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).menreducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 != '\0') {
              return;
            }
            pUVar6 = (__this->fields).menreducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar10;
                }
                (*DAT_1826ccce0)(lVar11,1);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_3 @ 180612540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_3(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3dc9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14060 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14064 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc9 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).menpoints;
    *puVar1 = *puVar1 - 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + 1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).menText;
    bVar2 = (__this->fields).menpoints;
    iVar3 = (__this->fields).initmenLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      if ((__this->fields).menpoints != 0) {
        return;
      }
      pUVar5 = (__this->fields).menText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_1823674c4,_DAT_1823674c0);
        uStack_20 = CONCAT44(_UNK_1823674cc,_UNK_1823674c8);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).menreducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 == '\0') {
              return;
            }
            pUVar6 = (__this->fields).menreducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                UnityEngine_GameObject__SetActive(lVar11,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_4 @ 1806127b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_4(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d97 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14068 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1406c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d97 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).adapoints;
    *puVar1 = *puVar1 + 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + -1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).adaText;
    bVar2 = (__this->fields).adapoints;
    iVar3 = (__this->fields).initagaLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      pUVar5 = (__this->fields).adaText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_182367174,_DAT_182367170);
        uStack_20 = CONCAT44(_UNK_18236717c,_UNK_182367178);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).agareducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 != '\0') {
              return;
            }
            pUVar6 = (__this->fields).agareducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar10;
                }
                (*DAT_1826ccce0)(lVar11,1);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_5 @ 180612a50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_5(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3dce == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14074 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dce = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).adapoints;
    *puVar1 = *puVar1 - 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + 1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).adaText;
    bVar2 = (__this->fields).adapoints;
    iVar3 = (__this->fields).initagaLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      if ((__this->fields).adapoints != 0) {
        return;
      }
      pUVar5 = (__this->fields).adaText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_1823674c4,_DAT_1823674c0);
        uStack_20 = CONCAT44(_UNK_1823674cc,_UNK_1823674c8);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).agareducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 == '\0') {
              return;
            }
            pUVar6 = (__this->fields).agareducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                UnityEngine_GameObject__SetActive(lVar11,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_6 @ 180612cc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_6(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3da2 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1407c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da2 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).intepoints;
    *puVar1 = *puVar1 + 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + -1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).inteText;
    bVar2 = (__this->fields).intepoints;
    iVar3 = (__this->fields).initinteLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      pUVar5 = (__this->fields).inteText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_182367174,_DAT_182367170);
        uStack_20 = CONCAT44(_UNK_18236717c,_UNK_182367178);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).intereducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 != '\0') {
              return;
            }
            pUVar6 = (__this->fields).intereducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826ccce0 = pcVar10;
                }
                (*DAT_1826ccce0)(lVar11,1);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<InitAttributePanel>b__89_7 @ 180612f60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole__<InitAttributePanel>b__89_7(CreateRole_o *__this,MethodInfo *method)

{
  uint8_t *puVar1;
  byte bVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_UI_Button_o *pUVar6;
  char cVar7;
  int32_t iVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3dc5 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14080 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14084 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc5 = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    puVar1 = &(__this->fields).intepoints;
    *puVar1 = *puVar1 - 1;
    iVar8 = CreateRole__get_AttributePoints(__this,(MethodInfo *)0x0);
    CreateRole__set_AttributePoints(__this,iVar8 + 1,(MethodInfo *)0x0);
    pUVar5 = (__this->fields).inteText;
    bVar2 = (__this->fields).intepoints;
    iVar3 = (__this->fields).initinteLevel;
    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar9 = System_Number__FormatInt32((uint)bVar2 + iVar3,0,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      if ((__this->fields).intepoints != 0) {
        return;
      }
      pUVar5 = (__this->fields).inteText;
      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_1823674c4,_DAT_1823674c0);
        uStack_20 = CONCAT44(_UNK_1823674cc,_UNK_1823674c8);
        (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                  (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
        pUVar6 = (__this->fields).intereducebtn;
        if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar6);
          if (lVar11 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar10 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar10;
            }
            cVar7 = (*DAT_1826cc9b8)(lVar11);
            if (cVar7 == '\0') {
              return;
            }
            pUVar6 = (__this->fields).intereducebtn;
            if (pUVar6 != (UnityEngine_UI_Button_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar10 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar10;
              }
              lVar11 = (*DAT_1826cda70)(pUVar6);
              if (lVar11 != 0) {
                UnityEngine_GameObject__SetActive(lVar11,0,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<RandomWorldFirst>b__91_0 @ 1806131d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<RandomWorldFirst>b__91_0
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_GameOtherData_o *pFVar2;
  char cVar3;
  bool bVar4;
  
  if (DAT_1826c3da0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3da0 = '\x01';
  }
  pSVar1 = (__this->fields)._________;
  if ((e == (BasicLableConfig_o *)0x0) || (pSVar1 == (System_Collections_Generic_List_int__o *)0x0))
  {
LAB_1806132a9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
  if (cVar3 != '\0') {
    return false;
  }
  if ((e->fields).IsDefault != 1) {
    pFVar2 = (__this->fields)._gameOtherData;
    if ((pFVar2 == (FrameWork_GameOtherData_o *)0x0) ||
       (pSVar1 = (pFVar2->fields).alreadyUnlockLabelList,
       pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806132a9;
    cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
    if (cVar3 == '\0') {
      return false;
    }
  }
  bVar4 = CreateRole__IsConfict(__this,(e->fields).LableId,(MethodInfo *)0x0);
  return !bVar4;
}


// ==== CreateRole$$<RandomWorldFirst>b__91_1 @ 1806132b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<RandomWorldFirst>b__91_1
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  RoleSettingConfig_o *pRVar1;
  
  if ((e == (BasicLableConfig_o *)0x0) ||
     (pRVar1 = (__this->fields)._curRoleSettingConfig, pRVar1 == (RoleSettingConfig_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).LableId == (pRVar1->fields).ID;
}


// ==== CreateRole$$<RandomWords>b__92_0 @ 1806132e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<RandomWords>b__92_0(CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_GameOtherData_o *pFVar2;
  char cVar3;
  bool bVar4;
  
  if (DAT_1826c3de3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3de3 = '\x01';
  }
  pSVar1 = (__this->fields)._________;
  if ((e == (BasicLableConfig_o *)0x0) || (pSVar1 == (System_Collections_Generic_List_int__o *)0x0))
  {
LAB_1806133b9:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
  if (cVar3 != '\0') {
    return false;
  }
  if ((e->fields).IsDefault != 1) {
    pFVar2 = (__this->fields)._gameOtherData;
    if ((pFVar2 == (FrameWork_GameOtherData_o *)0x0) ||
       (pSVar1 = (pFVar2->fields).alreadyUnlockLabelList,
       pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_1806133b9;
    cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
    if (cVar3 == '\0') {
      return false;
    }
  }
  bVar4 = CreateRole__IsConfict(__this,(e->fields).LableId,(MethodInfo *)0x0);
  return !bVar4;
}


// ==== CreateRole$$<CalcRandomPositiveWords>b__93_0 @ 1806133c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<CalcRandomPositiveWords>b__93_0
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_GameOtherData_o *pFVar2;
  char cVar3;
  bool bVar4;
  
  if (DAT_1826c3dca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14040 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14044 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dca = '\x01';
  }
  pSVar1 = (__this->fields)._________;
  if ((e == (BasicLableConfig_o *)0x0) || (pSVar1 == (System_Collections_Generic_List_int__o *)0x0))
  {
LAB_180613499:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
  if (cVar3 != '\0') {
    return false;
  }
  if ((e->fields).IsDefault != 1) {
    pFVar2 = (__this->fields)._gameOtherData;
    if ((pFVar2 == (FrameWork_GameOtherData_o *)0x0) ||
       (pSVar1 = (pFVar2->fields).alreadyUnlockLabelList,
       pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180613499;
    cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
    if (cVar3 == '\0') {
      return false;
    }
  }
  bVar4 = CreateRole__IsConfict(__this,(e->fields).LableId,(MethodInfo *)0x0);
  return !bVar4;
}


// ==== CreateRole$$<CalcRandomNageWords>b__94_0 @ 1806134a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<CalcRandomNageWords>b__94_0
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  FrameWork_GameOtherData_o *pFVar2;
  char cVar3;
  bool bVar4;
  
  if (DAT_1826c3df8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1403c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3df8 = '\x01';
  }
  pSVar1 = (__this->fields)._________;
  if ((e == (BasicLableConfig_o *)0x0) || (pSVar1 == (System_Collections_Generic_List_int__o *)0x0))
  {
LAB_180613579:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
  if (cVar3 != '\0') {
    return false;
  }
  if ((e->fields).IsDefault != 1) {
    pFVar2 = (__this->fields)._gameOtherData;
    if ((pFVar2 == (FrameWork_GameOtherData_o *)0x0) ||
       (pSVar1 = (pFVar2->fields).alreadyUnlockLabelList,
       pSVar1 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180613579;
    cVar3 = FUN_180002540(pSVar1,(e->fields).LableId);
    if (cVar3 == '\0') {
      return false;
    }
  }
  bVar4 = CreateRole__IsConfict(__this,(e->fields).LableId,(MethodInfo *)0x0);
  return !bVar4;
}


// ==== CreateRole$$<ShowSpecialSelect>b__99_0 @ 180613580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<ShowSpecialSelect>b__99_0
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  FrameWork_GameOtherData_o *pFVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined1 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e00 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e00 = '\x01';
  }
  if (e != (BasicLableConfig_o *)0x0) {
    if ((e->fields).IsDefault == 1) {
      return true;
    }
    pFVar1 = (__this->fields)._gameOtherData;
    if ((pFVar1 != (FrameWork_GameOtherData_o *)0x0) &&
       (pSVar2 = (pFVar1->fields).alreadyUnlockLabelList,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      uVar3 = FUN_180002540(pSVar2,(e->fields).LableId);
      return (bool)uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<ShowPositSelect>b__100_0 @ 180613630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<ShowPositSelect>b__100_0
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  FrameWork_GameOtherData_o *pFVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined1 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3dff == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dff = '\x01';
  }
  if (e != (BasicLableConfig_o *)0x0) {
    if ((e->fields).IsDefault == 1) {
      return true;
    }
    pFVar1 = (__this->fields)._gameOtherData;
    if ((pFVar1 != (FrameWork_GameOtherData_o *)0x0) &&
       (pSVar2 = (pFVar1->fields).alreadyUnlockLabelList,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      uVar3 = FUN_180002540(pSVar2,(e->fields).LableId);
      return (bool)uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole$$<ShowNegaSelect>b__101_0 @ 1806136e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CreateRole__<ShowNegaSelect>b__101_0
               (CreateRole_o *__this,BasicLableConfig_o *e,MethodInfo *method)

{
  FrameWork_GameOtherData_o *pFVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  undefined1 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d95 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x140b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d95 = '\x01';
  }
  if (e != (BasicLableConfig_o *)0x0) {
    if ((e->fields).IsDefault == 1) {
      return true;
    }
    pFVar1 = (__this->fields)._gameOtherData;
    if ((pFVar1 != (FrameWork_GameOtherData_o *)0x0) &&
       (pSVar2 = (pFVar1->fields).alreadyUnlockLabelList,
       pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
      uVar3 = FUN_180002540(pSVar2,(e->fields).LableId);
      return (bool)uVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c$$.cctor @ 180613790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c___cctor(MethodInfo *method)

{
  CreateRole___c_o *pCVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3d64 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53038 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5303c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d64 = '\x01';
  }
  pCVar1 = (CreateRole___c_o *)FUN_18011e230(CreateRole_<>c_TypeInfo);
  CreateRole_<>c_TypeInfo->static_fields->__9 = pCVar1;
  return;
}


// ==== CreateRole.<>c$$<InitHeadAndClothes>b__86_0 @ 180613810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__<InitHeadAndClothes>b__86_0(CreateRole___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar2;
  System_String_o *pSVar3;
  undefined8 uVar4;
  
  if (DAT_1826c3dd9 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c24 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dd9 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR___________________________________26f27d8 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(STR___________________________________26f27d8,
                                (((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = STR___________________________________26f27d8;
      if ((__this_01 != (LanguageTools_o *)0x0) &&
         (pSVar3 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
         objs != (System_Object_array *)0x0)) {
        if ((pSVar3 != (System_String_o *)0x0) &&
           (lVar2 = FUN_18011e180(pSVar3,(((objs->obj).klass)->_1).element_class), lVar2 == 0)) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        if ((int)objs->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        objs->m_Items[0] = (Il2CppObject *)pSVar3;
        if (__this_00 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass82_0$$<OnInit>b__3 @ 1806139f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass82_0__<OnInit>b__3
               (CreateRole___c__DisplayClass82_0_o *__this,MethodInfo *method)

{
  CreateRole_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  undefined8 *puVar3;
  uint uVar4;
  longlong lVar5;
  System_Collections_Generic_List_BasicLableConfig__o *pSVar6;
  UnityEngine_Transform_o *tran;
  uint wordIndex;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  wordIndex = (__this->fields).index;
  __this_00 = (__this->fields).__4__this;
  if (wordIndex == 0) {
    if (__this_00 != (CreateRole_o *)0x0) {
      if ((__this_00->fields)._storyId != 5) {
        return;
      }
      if (DAT_1826c3dc7 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14030 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14034 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3dc7 = '\x01';
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        pSVar6 = (pFVar2->fields).specialbasiclabellist;
        lVar5 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
        puVar3 = Method_CreateRole_<ShowSpecialSelect>b__99_0__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_CreateRole_<ShowSpecialSelect>b__99_0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(CreateRole_o **)(lVar5 + 0x20) = __this_00;
        if (pSVar6 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
          pSVar6 = (System_Collections_Generic_List_BasicLableConfig__o *)
                   System_Collections_Generic_List<ulong>__FindAll
                             (pSVar6,lVar5,
                              Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
          wordIndex = 0;
          tran = (__this_00->fields).specialSelect;
          goto LAB_180613b0d;
        }
      }
    }
  }
  else {
    uVar4 = wordIndex & 0x80000001;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
    }
    if (uVar4 == 1) {
      if (__this_00 != (CreateRole_o *)0x0) {
        if (DAT_1826c3df3 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14020 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14024 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3df3 = '\x01';
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
          pSVar6 = (pFVar2->fields).positivebasiclabellist;
          lVar5 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
          puVar3 = Method_CreateRole_<ShowPositSelect>b__100_0__;
          *(undefined8 *)(lVar5 + 0x10) = *Method_CreateRole_<ShowPositSelect>b__100_0__;
          *(undefined8 **)(lVar5 + 0x28) = puVar3;
          *(CreateRole_o **)(lVar5 + 0x20) = __this_00;
          if (pSVar6 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
            pSVar6 = (System_Collections_Generic_List_BasicLableConfig__o *)
                     System_Collections_Generic_List<ulong>__FindAll
                               (pSVar6,lVar5,
                                Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
            tran = (__this_00->fields).positSelect;
            goto LAB_180613b0d;
          }
        }
      }
    }
    else if (__this_00 != (CreateRole_o *)0x0) {
      if (DAT_1826c3d68 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14010 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x14014 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c3d68 = '\x01';
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 != (FrameWork_DataManager_o *)0x0)) {
        pSVar6 = (pFVar2->fields).negativebasiclabellist;
        lVar5 = FUN_18011e230(System_Predicate<BasicLableConfig>_TypeInfo);
        puVar3 = Method_CreateRole_<ShowNegaSelect>b__101_0__;
        *(undefined8 *)(lVar5 + 0x10) = *Method_CreateRole_<ShowNegaSelect>b__101_0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(CreateRole_o **)(lVar5 + 0x20) = __this_00;
        if (pSVar6 != (System_Collections_Generic_List_BasicLableConfig__o *)0x0) {
          pSVar6 = (System_Collections_Generic_List_BasicLableConfig__o *)
                   System_Collections_Generic_List<ulong>__FindAll
                             (pSVar6,lVar5,
                              Method_System_Collections_Generic_List<BasicLableConfig>_FindAll__);
          tran = (__this_00->fields).negaSelect;
LAB_180613b0d:
          CreateRole__ShowSelect(__this_00,tran,pSVar6,wordIndex,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass82_0$$<OnInit>b__6 @ 180613d00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass82_0__<OnInit>b__6
               (CreateRole___c__DisplayClass82_0_o *__this,MethodInfo *method)

{
  CreateRole_o *pCVar1;
  
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CreateRole_o *)0x0) {
    CreateRole__UpdateWorldInfo
              (pCVar1,(__this->fields).index,(BasicLableConfig_o *)0x0,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).__4__this;
    if (pCVar1 != (CreateRole_o *)0x0) {
      CreateRole__UpdateWorldInfo
                (pCVar1,(__this->fields).index + -1,(BasicLableConfig_o *)0x0,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass82_0$$<OnInit>b__4 @ 180613d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass82_0__<OnInit>b__4
               (CreateRole___c__DisplayClass82_0_o *__this,MethodInfo *method)

{
  CreateRole_wordinfo_o *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  longlong *plVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e03 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ca0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ca4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e03 = '\x01';
  }
  pCVar1 = (__this->fields).winfo;
  if (pCVar1 != (CreateRole_wordinfo_o *)0x0) {
    if ((pCVar1->fields).config == (BasicLableConfig_o *)0x0) {
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)
         ) {
        FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
        pCVar1 = (__this->fields).winfo;
        if ((pCVar1 != (CreateRole_wordinfo_o *)0x0) &&
           (pUVar2 = (pCVar1->fields).go, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cbf40 = pcVar5;
          }
          lVar6 = (*DAT_1826cbf40)(pUVar2);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Transform__Find(lVar6,STR_XZ1_26f1030,0);
            if (lVar6 != 0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(lVar6);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                    /* WARNING: Could not recover jumptable at 0x000180613f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*DAT_1826ccce0)(lVar6,1);
                return;
              }
            }
          }
        }
      }
    }
    else {
      pUVar2 = (pCVar1->fields).words;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        plVar4 = (longlong *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
        if (plVar4 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass82_0$$<OnInit>b__5 @ 180613f70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass82_0__<OnInit>b__5
               (CreateRole___c__DisplayClass82_0_o *__this,MethodInfo *method)

{
  CreateRole_wordinfo_o *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  longlong *plVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d82 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52ca8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d82 = '\x01';
  }
  pCVar1 = (__this->fields).winfo;
  if (pCVar1 != (CreateRole_wordinfo_o *)0x0) {
    if ((pCVar1->fields).config == (BasicLableConfig_o *)0x0) {
      pUVar2 = (pCVar1->fields).go;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cbf40 = pcVar4;
        }
        lVar5 = (*DAT_1826cbf40)(pUVar2);
        if (lVar5 != 0) {
          lVar5 = UnityEngine_Transform__Find(lVar5,STR_XZ1_26f1030,0);
          if (lVar5 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
                    /* WARNING: Could not recover jumptable at 0x0001806140f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar5,0);
              return;
            }
          }
        }
      }
    }
    else {
      pUVar2 = (pCVar1->fields).words;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        plVar3 = (longlong *)
                 UnityEngine_GameObject__GetComponent<Renderer>
                           (pUVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
        if (plVar3 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182367524,_DAT_182367520);
          uStack_20 = CONCAT44(_UNK_18236752c,_UNK_182367528);
          (**(code **)(*plVar3 + 0x2a0))(plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass82_1$$<OnInit>b__7 @ 180614140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass82_1__<OnInit>b__7
               (CreateRole___c__DisplayClass82_1_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3dc6 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dc6 = '\x01';
  }
  pUVar1 = (__this->fields).delGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass82_1$$<OnInit>b__8 @ 1806141f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass82_1__<OnInit>b__8
               (CreateRole___c__DisplayClass82_1_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  longlong *plVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d90 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cbc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d90 = '\x01';
  }
  pUVar1 = (__this->fields).delGo;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_GameObject_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367394,_DAT_182367390);
      uStack_20 = CONCAT44(_UNK_18236739c,_UNK_182367398);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass97_1$$<ShowSelect>b__0 @ 1806142a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass97_1__<ShowSelect>b__0
               (CreateRole___c__DisplayClass97_1_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  CreateRole___c__DisplayClass97_0_o *pCVar2;
  CreateRole_o *pCVar3;
  
  if (DAT_1826c3dad == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3dad = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pCVar2 = (__this->fields).CS___8__locals1;
    if ((pCVar2 != (CreateRole___c__DisplayClass97_0_o *)0x0) &&
       (pCVar3 = (pCVar2->fields).__4__this, pCVar3 != (CreateRole_o *)0x0)) {
      CreateRole__UpdateWorldInfo
                (pCVar3,(pCVar2->fields).wordIndex,(__this->fields).item,(MethodInfo *)0x0);
      pCVar2 = (__this->fields).CS___8__locals1;
      if ((pCVar2 != (CreateRole___c__DisplayClass97_0_o *)0x0) &&
         (pCVar3 = (pCVar2->fields).__4__this, pCVar3 != (CreateRole_o *)0x0)) {
        CreateRole__HideSelect(pCVar3,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass97_2$$<ShowSelect>b__1 @ 180614380

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass97_2__<ShowSelect>b__1
               (CreateRole___c__DisplayClass97_2_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d83 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d83 = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      pUVar1 = (__this->fields).clone;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_28 = 0x3f6666663f666666;
        uStack_20 = CONCAT44(uStack_20._4_4_,DAT_182365f50);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(pUVar1,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CreateRole.<>c__DisplayClass97_2$$<ShowSelect>b__2 @ 1806144b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CreateRole_<>c__DisplayClass97_2__<ShowSelect>b__2
               (CreateRole___c__DisplayClass97_2_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3d71 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3d71 = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    plVar2 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar2 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182367424,_DAT_182367420);
      uStack_20 = CONCAT44(_UNK_18236742c,_UNK_182367428);
      (**(code **)(*plVar2 + 0x2a0))(plVar2,&local_28,*(undefined8 *)(*plVar2 + 0x2a8));
      pUVar1 = (__this->fields).clone;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        local_28 = 0x3f428f5c3f428f5c;
        uStack_20 = CONCAT44(uStack_20._4_4_,DAT_182365f50);
        if (DAT_1826cae70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240(
                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cae70 = pcVar3;
        }
        (*DAT_1826cae70)(pUVar1,&local_28);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


