// ==== PlayerAttributePanel$$Init @ 180372610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__Init(PlayerAttributePanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *pSVar2;
  UnityEngine_UI_Button_o *pUVar3;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar4;
  Il2CppObject *pIVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_00;
  UnityEngine_Transform_o *pUVar7;
  bool bVar8;
  intptr_t *piVar9;
  int iVar10;
  UnityEngine_Events_UnityAction_o *pUVar11;
  FrameWork_MessageCallback_o *pCallback;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  longlong lVar17;
  int iVar18;
  longlong *plVar19;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  iVar18 = 0;
  if (DAT_1826c2d4c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f2c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d4c = '\x01';
  }
  pSVar2 = (__this->fields).RemarkInfoList;
  if (pSVar2 != (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
    if (0 < (pSVar2->fields)._size) {
      System_Array__Clear((pSVar2->fields)._items,0);
      (pSVar2->fields)._size = 0;
    }
    piVar1 = &(pSVar2->fields)._version;
    *piVar1 = *piVar1 + 1;
    pUVar3 = (__this->fields).personShipButton;
    if ((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar4 = (pUVar3->fields).m_OnClick,
       pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar4,0);
      pUVar3 = (__this->fields).personShipButton;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar4 = (pUVar3->fields).m_OnClick;
        if ((((PlayerAttributePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((PlayerAttributePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pUVar11 = PlayerAttributePanel_<>c_TypeInfo->static_fields->__9__18_0;
        if (pUVar11 == (UnityEngine_Events_UnityAction_o *)0x0) {
          if ((((PlayerAttributePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((PlayerAttributePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar5 = (Il2CppObject *)PlayerAttributePanel_<>c_TypeInfo->static_fields->__9;
          pUVar11 = (UnityEngine_Events_UnityAction_o *)
                    FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          piVar9 = Method_PlayerAttributePanel_<>c_<Init>b__18_0__;
          (pUVar11->fields).super.super.method_ptr =
               *Method_PlayerAttributePanel_<>c_<Init>b__18_0__;
          (pUVar11->fields).super.super.method = (intptr_t)piVar9;
          (pUVar11->fields).super.super.m_target = pIVar5;
          PlayerAttributePanel_<>c_TypeInfo->static_fields->__9__18_0 = pUVar11;
        }
        if (pUVar4 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar4,pUVar11,0);
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar6->fields).m_MessageManager;
            pCallback = (FrameWork_MessageCallback_o *)
                        FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
            piVar9 = Method_PlayerAttributePanel_ChangeModelClothes__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_PlayerAttributePanel_ChangeModelClothes__;
            (pCallback->fields).super.super.method = (intptr_t)piVar9;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
            if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__AddHandler(__this_00,0x139a,pCallback,(MethodInfo *)0x0);
              while (pUVar7 = (__this->fields).playerremarkParent,
                    pUVar7 != (UnityEngine_Transform_o *)0x0) {
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar12 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826ca918 = pcVar12;
                }
                iVar10 = (*DAT_1826ca918)(pUVar7);
                if (iVar10 <= iVar18) {
                  return;
                }
                pUVar7 = (__this->fields).playerremarkParent;
                if (pUVar7 == (UnityEngine_Transform_o *)0x0) break;
                if (DAT_1826cac48 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                  if (pcVar12 == (code *)0x0) {
                    uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar16,0);
                  }
                  DAT_1826cac48 = pcVar12;
                }
                lVar13 = (*DAT_1826cac48)(pUVar7);
                if (lVar13 == 0) break;
                lVar14 = UnityEngine_Object__get_name(lVar13);
                if (lVar14 != STR_Tips_26f4770) {
                  if (((lVar14 != 0) && (STR_Tips_26f4770 != 0)) &&
                     (iVar10 = *(int *)(lVar14 + 0x10), iVar10 == *(int *)(STR_Tips_26f4770 + 0x10))
                     ) {
                    plVar15 = (longlong *)(lVar14 + 0x14);
                    plVar19 = (longlong *)(STR_Tips_26f4770 + 0x14);
                    for (; 0xb < iVar10; iVar10 = iVar10 + -0xc) {
                      if (((*plVar15 != *plVar19) || (plVar15[1] != plVar19[1])) ||
                         (plVar15[2] != plVar19[2])) {
                        bVar8 = false;
                        goto LAB_180372908;
                      }
                      plVar15 = plVar15 + 3;
                      plVar19 = plVar19 + 3;
                    }
                    if (0 < iVar10) {
                      lVar14 = (longlong)plVar19 - (longlong)plVar15;
                      do {
                        if ((int)*plVar15 != *(int *)(lVar14 + (longlong)plVar15)) break;
                        plVar15 = (longlong *)((longlong)plVar15 + 4);
                        iVar10 = iVar10 + -2;
                      } while (0 < iVar10);
                    }
                    bVar8 = iVar10 < 1;
LAB_180372908:
                    if (bVar8) goto LAB_1803729cf;
                  }
                  lVar14 = FUN_18011e230(PlayerAttributePanel_RemarkInfo_TypeInfo);
                  uVar16 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                     (lVar13,0);
                  if (lVar14 == 0) break;
                  *(undefined8 *)(lVar14 + 0x10) = uVar16;
                  uVar16 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar13,
                                      Method_UnityEngine_Component_GetComponent<TriggerTips>__);
                  *(undefined8 *)(lVar14 + 0x18) = uVar16;
                  lVar17 = UnityEngine_Transform__Find(lVar13,STR_Image_2704190,0);
                  if (lVar17 == 0) break;
                  uVar16 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar17,Method_UnityEngine_Component_GetComponent<Image>__);
                  *(undefined8 *)(lVar14 + 0x20) = uVar16;
                  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788,0);
                  if (lVar13 == 0) break;
                  uVar16 = UnityEngine_Component__GetComponent<Renderer>
                                     (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
                  *(undefined8 *)(lVar14 + 0x28) = uVar16;
                  if (*(longlong *)(lVar14 + 0x10) == 0) break;
                  UnityEngine_GameObject__SetActive(*(longlong *)(lVar14 + 0x10),0,0);
                  pSVar2 = (__this->fields).RemarkInfoList;
                  if (pSVar2 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o
                                 *)0x0) break;
                  System_Collections_Generic_List<lossItemInfo>__Add
                            (pSVar2,lVar14,
                             Method_System_Collections_Generic_List<PlayerAttributePanel_RemarkInfo>_Add__
                            );
                }
LAB_1803729cf:
                iVar18 = iVar18 + 1;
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


// ==== PlayerAttributePanel$$OnDestroy @ 180372a30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__OnDestroy(PlayerAttributePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2dcc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f34 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dcc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_PlayerAttributePanel_ChangeModelClothes__;
    (pCallback->fields).super.super.method_ptr = *Method_PlayerAttributePanel_ChangeModelClothes__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x139a,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerAttributePanel$$ChangeModelClothes @ 180372b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__ChangeModelClothes
               (PlayerAttributePanel_o *__this,System_Object_array *pars,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  UnityEngine_Color_o *pUVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_res20;
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c2db4 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f24 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2db4 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    fVar9 = PlayerConf__get_Clean(pPVar3,(MethodInfo *)0x0);
    fVar9 = fVar9 / DAT_1823666f8;
    pUVar4 = (__this->fields).cleanSlider;
    if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar9,0);
      pUVar4 = (__this->fields).cleanSlider;
      pUVar6 = UnityEngine_Color__HSVToRGB
                         ((UnityEngine_Color_o *)&local_58,(fVar9 * DAT_18236670c) / DAT_1823667a8,
                          DAT_182365f50,DAT_182365e74,true,(MethodInfo *)0x0);
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        local_58.r = (pUVar6->fields).r;
        local_58.g = (pUVar6->fields).g;
        local_58.b = (pUVar6->fields).b;
        local_58.a = (pUVar6->fields).a;
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                  (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
        pUVar5 = (__this->fields).cleanTxt;
        pPVar3 = (pFVar2->fields).PlayerConf;
        if (pPVar3 != (PlayerConf_o *)0x0) {
          fVar9 = PlayerConf__get_Clean(pPVar3,(MethodInfo *)0x0);
          if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          local_res20 = System_Math__Round(SUB84((double)fVar9,0),1);
          uVar7 = FUN_18011de60(double_TypeInfo,&local_res20);
          uVar8 = STR__0__100_26f58f8;
          local_58.r = 0.0;
          local_58.g = 0.0;
          local_58.b = 0.0;
          local_58.a = 0.0;
          local_48 = 0;
          uStack_40 = 0;
          FUN_181694ea0(&local_58,uVar7);
          local_38 = local_58.r;
          fStack_34 = local_58.g;
          fStack_30 = local_58.b;
          fStack_2c = local_58.a;
          local_28 = (undefined4)local_48;
          uStack_24 = local_48._4_4_;
          uStack_20 = (undefined4)uStack_40;
          uStack_1c = uStack_40._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_38,0);
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180372d5b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                      (pUVar5,uVar8,(pUVar5->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerAttributePanel$$ShowPanel @ 180372d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__ShowPanel(PlayerAttributePanel_o *__this,MethodInfo *method)

{
  PlayerAttributePanel__RefreshSlider(__this,(MethodInfo *)0x0);
  PlayerAttributePanel__AddRemarkInfo(__this,(MethodInfo *)0x0);
  return;
}


// ==== PlayerAttributePanel$$RefreshSlider @ 180372d90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__RefreshSlider(PlayerAttributePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  float S;
  float fVar6;
  float fVar7;
  float fVar8;
  int32_t iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  UnityEngine_Color_o *pUVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar14;
  System_String_o *pSVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_res18 [2];
  UnityEngine_Color_Fields local_f8;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  
  if (DAT_1826c2d9f == '\0') {
    local_f8.r = 0.0;
    local_f8.g = 0.0;
    local_f8.b = 0.0;
    local_f8.a = 0.0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f44 + DAT_1826bf490),&local_f8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d9f = '\x01';
  }
  fVar6 = DAT_1823666f8;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 != (PlayerConf_o *)0x0)) {
    fVar20 = (pPVar3->fields)._stamina / (pPVar3->fields)._maxstamina;
    fVar21 = (pPVar3->fields)._healthy / DAT_1823666f8;
    fVar16 = PlayerConf__get_Clean(pPVar3,(MethodInfo *)0x0);
    pPVar3 = (pFVar2->fields).PlayerConf;
    if (pPVar3 != (PlayerConf_o *)0x0) {
      fVar19 = (pPVar3->fields)._hygiene / fVar6;
      fVar18 = (pPVar3->fields)._food / fVar6;
      pUVar4 = (__this->fields).staminaSlider;
      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar20,0);
        pUVar4 = (__this->fields).healthySlider;
        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
          UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar21,0);
          pUVar4 = (__this->fields).cleanSlider;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar16 / fVar6,0);
            pUVar4 = (__this->fields).hygieneSlider;
            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
              UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar19,0);
              pUVar4 = (__this->fields).foodSlider;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                UnityEngine_UI_Image__set_fillAmount(pUVar4,fVar18,0);
                pUVar5 = (__this->fields).staminaTxt;
                pPVar3 = (pFVar2->fields).PlayerConf;
                if (pPVar3 != (PlayerConf_o *)0x0) {
                  local_res18[0] = CONCAT44(local_res18[0]._4_4_,(int)(pPVar3->fields)._stamina);
                  uVar10 = FUN_18011de60(int_TypeInfo,local_res18);
                  pPVar3 = (pFVar2->fields).PlayerConf;
                  if (pPVar3 != (PlayerConf_o *)0x0) {
                    local_res18[0] =
                         CONCAT44(local_res18[0]._4_4_,(int)(pPVar3->fields)._maxstamina);
                    uVar11 = FUN_18011de60(int_TypeInfo,local_res18);
                    uVar12 = STR__0___1__26f5b98;
                    local_f8.r = 0.0;
                    local_f8.g = 0.0;
                    local_f8.b = 0.0;
                    local_f8.a = 0.0;
                    local_e8 = 0;
                    uStack_e0 = 0;
                    FUN_181694f60(&local_f8,uVar10,uVar11);
                    local_d8 = local_f8.r;
                    fStack_d4 = local_f8.g;
                    fStack_d0 = local_f8.b;
                    fStack_cc = local_f8.a;
                    local_c8 = (undefined4)local_e8;
                    uStack_c4 = local_e8._4_4_;
                    uStack_c0 = (undefined4)uStack_e0;
                    uStack_bc = uStack_e0._4_4_;
                    uVar10 = System_String__FormatHelper(0,uVar12,&local_d8,0);
                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                (pUVar5,uVar10,(pUVar5->klass->vtable)._75_set_text.method);
                      pUVar5 = (__this->fields).healthyTxt;
                      pPVar3 = (pFVar2->fields).PlayerConf;
                      if (pPVar3 != (PlayerConf_o *)0x0) {
                        local_res18[0] =
                             CONCAT44(local_res18[0]._4_4_,(int)(pPVar3->fields)._healthy);
                        uVar12 = FUN_18011de60(int_TypeInfo,local_res18);
                        uVar10 = STR__0__100_26f58f8;
                        local_f8.r = 0.0;
                        local_f8.g = 0.0;
                        local_f8.b = 0.0;
                        local_f8.a = 0.0;
                        local_e8 = 0;
                        uStack_e0 = 0;
                        FUN_181694ea0(&local_f8,uVar12);
                        local_d8 = local_f8.r;
                        fStack_d4 = local_f8.g;
                        fStack_d0 = local_f8.b;
                        fStack_cc = local_f8.a;
                        local_c8 = (undefined4)local_e8;
                        uStack_c4 = local_e8._4_4_;
                        uStack_c0 = (undefined4)uStack_e0;
                        uStack_bc = uStack_e0._4_4_;
                        uVar10 = System_String__FormatHelper(0,uVar10,&local_d8,0);
                        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                    (pUVar5,uVar10,(pUVar5->klass->vtable)._75_set_text.method);
                          pUVar5 = (__this->fields).cleanTxt;
                          pPVar3 = (pFVar2->fields).PlayerConf;
                          if (pPVar3 != (PlayerConf_o *)0x0) {
                            fVar17 = PlayerConf__get_Clean(pPVar3,(MethodInfo *)0x0);
                            if ((((System_Math_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((System_Math_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            local_res18[0] = System_Math__Round(SUB84((double)fVar17,0),1);
                            uVar12 = FUN_18011de60(double_TypeInfo,local_res18);
                            uVar10 = STR__0__100_26f58f8;
                            local_f8.r = 0.0;
                            local_f8.g = 0.0;
                            local_f8.b = 0.0;
                            local_f8.a = 0.0;
                            local_e8 = 0;
                            uStack_e0 = 0;
                            FUN_181694ea0(&local_f8,uVar12);
                            local_d8 = local_f8.r;
                            fStack_d4 = local_f8.g;
                            fStack_d0 = local_f8.b;
                            fStack_cc = local_f8.a;
                            local_c8 = (undefined4)local_e8;
                            uStack_c4 = local_e8._4_4_;
                            uStack_c0 = (undefined4)uStack_e0;
                            uStack_bc = uStack_e0._4_4_;
                            uVar10 = System_String__FormatHelper(0,uVar10,&local_d8,0);
                            if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar5,uVar10,(pUVar5->klass->vtable)._75_set_text.method);
                              pUVar5 = (__this->fields).hygieneTxt;
                              pPVar3 = (pFVar2->fields).PlayerConf;
                              if (pPVar3 != (PlayerConf_o *)0x0) {
                                local_res18[0] =
                                     System_Math__Round(SUB84((double)(pPVar3->fields)._hygiene,0),1
                                                       );
                                uVar12 = FUN_18011de60(double_TypeInfo,local_res18);
                                uVar10 = STR__0__100_26f58f8;
                                local_f8.r = 0.0;
                                local_f8.g = 0.0;
                                local_f8.b = 0.0;
                                local_f8.a = 0.0;
                                local_e8 = 0;
                                uStack_e0 = 0;
                                FUN_181694ea0(&local_f8,uVar12);
                                local_d8 = local_f8.r;
                                fStack_d4 = local_f8.g;
                                fStack_d0 = local_f8.b;
                                fStack_cc = local_f8.a;
                                local_c8 = (undefined4)local_e8;
                                uStack_c4 = local_e8._4_4_;
                                uStack_c0 = (undefined4)uStack_e0;
                                uStack_bc = uStack_e0._4_4_;
                                uVar10 = System_String__FormatHelper(0,uVar10,&local_d8,0);
                                if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar5,uVar10,
                                             (pUVar5->klass->vtable)._75_set_text.method);
                                  pUVar5 = (__this->fields).foodTxt;
                                  pPVar3 = (pFVar2->fields).PlayerConf;
                                  if (pPVar3 != (PlayerConf_o *)0x0) {
                                    local_res18[0] =
                                         System_Math__Round(SUB84((double)(pPVar3->fields)._food,0),
                                                            1);
                                    uVar12 = FUN_18011de60(double_TypeInfo,local_res18);
                                    uVar10 = STR__0__100_26f58f8;
                                    local_f8.r = 0.0;
                                    local_f8.g = 0.0;
                                    local_f8.b = 0.0;
                                    local_f8.a = 0.0;
                                    local_e8 = 0;
                                    uStack_e0 = 0;
                                    FUN_181694ea0(&local_f8,uVar12);
                                    local_d8 = local_f8.r;
                                    fStack_d4 = local_f8.g;
                                    fStack_d0 = local_f8.b;
                                    fStack_cc = local_f8.a;
                                    local_c8 = (undefined4)local_e8;
                                    uStack_c4 = local_e8._4_4_;
                                    uStack_c0 = (undefined4)uStack_e0;
                                    uStack_bc = uStack_e0._4_4_;
                                    uVar10 = System_String__FormatHelper(0,uVar10,&local_d8,0);
                                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                                      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                                                (pUVar5,uVar10,
                                                 (pUVar5->klass->vtable)._75_set_text.method);
                                      fVar8 = DAT_1823667a8;
                                      fVar7 = DAT_18236670c;
                                      S = DAT_182365f50;
                                      fVar17 = DAT_182365e74;
                                      pUVar4 = (__this->fields).staminaSlider;
                                      pUVar13 = UnityEngine_Color__HSVToRGB
                                                          ((UnityEngine_Color_o *)&local_f8,
                                                           (fVar20 * DAT_18236670c) / DAT_1823667a8,
                                                           DAT_182365f50,DAT_182365e74,true,
                                                           (MethodInfo *)0x0);
                                      if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                        local_f8.r = (pUVar13->fields).r;
                                        local_f8.g = (pUVar13->fields).g;
                                        local_f8.b = (pUVar13->fields).b;
                                        local_f8.a = (pUVar13->fields).a;
                                        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                  (pUVar4,&local_f8,
                                                   (pUVar4->klass->vtable)._23_set_color.method);
                                        pUVar4 = (__this->fields).healthySlider;
                                        pUVar13 = UnityEngine_Color__HSVToRGB
                                                            ((UnityEngine_Color_o *)&local_f8,
                                                             (fVar21 * fVar7) / fVar8,S,fVar17,true,
                                                             (MethodInfo *)0x0);
                                        if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                          local_f8.r = (pUVar13->fields).r;
                                          local_f8.g = (pUVar13->fields).g;
                                          local_f8.b = (pUVar13->fields).b;
                                          local_f8.a = (pUVar13->fields).a;
                                          (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                    (pUVar4,&local_f8,
                                                     (pUVar4->klass->vtable)._23_set_color.method);
                                          pUVar4 = (__this->fields).cleanSlider;
                                          pUVar13 = UnityEngine_Color__HSVToRGB
                                                              ((UnityEngine_Color_o *)&local_f8,
                                                               ((fVar16 / fVar6) * fVar7) / fVar8,S,
                                                               fVar17,true,(MethodInfo *)0x0);
                                          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                            local_f8.r = (pUVar13->fields).r;
                                            local_f8.g = (pUVar13->fields).g;
                                            local_f8.b = (pUVar13->fields).b;
                                            local_f8.a = (pUVar13->fields).a;
                                            (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                      (pUVar4,&local_f8,
                                                       (pUVar4->klass->vtable)._23_set_color.method)
                                            ;
                                            pUVar4 = (__this->fields).hygieneSlider;
                                            pUVar13 = UnityEngine_Color__HSVToRGB
                                                                ((UnityEngine_Color_o *)&local_f8,
                                                                 (fVar19 * fVar7) / fVar8,S,fVar17,
                                                                 true,(MethodInfo *)0x0);
                                            if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                              local_f8.r = (pUVar13->fields).r;
                                              local_f8.g = (pUVar13->fields).g;
                                              local_f8.b = (pUVar13->fields).b;
                                              local_f8.a = (pUVar13->fields).a;
                                              (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                        (pUVar4,&local_f8,
                                                         (pUVar4->klass->vtable)._23_set_color.
                                                         method);
                                              pUVar4 = (__this->fields).foodSlider;
                                              pUVar13 = UnityEngine_Color__HSVToRGB
                                                                  ((UnityEngine_Color_o *)&local_f8,
                                                                   (fVar18 * fVar7) / fVar8,S,fVar17
                                                                   ,true,(MethodInfo *)0x0);
                                              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                                                local_f8.r = (pUVar13->fields).r;
                                                local_f8.g = (pUVar13->fields).g;
                                                local_f8.b = (pUVar13->fields).b;
                                                local_f8.a = (pUVar13->fields).a;
                                                (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                                                          (pUVar4,&local_f8);
                                                pUVar5 = (__this->fields).moralityTxt;
                                                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) !=
                                                     0) && ((LanguageTools_TypeInfo->_2).
                                                            cctor_finished == 0)) {
                                                  FUN_180125050();
                                                }
                                                __this_00 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                pars = (System_Object_array *)
                                                       FUN_18010dcc0(object___TypeInfo,1);
                                                if (pars != (System_Object_array *)0x0) {
                                                  if ((STR____2706188 != (Il2CppObject *)0x0) &&
                                                     (lVar14 = FUN_18011e180(STR____2706188,
                                                                             (((pars->obj).klass)->
                                                                             _1).element_class),
                                                     lVar14 == 0)) {
                                                    uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar10,0);
                                                  }
                                                  if ((int)pars->max_length == 0) {
                                                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar10,0);
                                                  }
                                                  pars->m_Items[0] = STR____2706188;
                                                  if (__this_00 != (LanguageTools_o *)0x0) {
                                                    pSVar15 = LanguageTools__GetLanguage
                                                                        (__this_00,pars,
                                                                         (MethodInfo *)0x0);
                                                    pPVar3 = (pFVar2->fields).PlayerConf;
                                                    if (pPVar3 != (PlayerConf_o *)0x0) {
                                                      iVar9 = PlayerConf__get_Morality
                                                                        (pPVar3,(MethodInfo *)0x0);
                                                      local_res18[0] =
                                                           CONCAT44(local_res18[0]._4_4_,iVar9);
                                                      uVar12 = FUN_18011de60(int_TypeInfo,
                                                                             local_res18);
                                                      uVar10 = STR__0___1__26f5360;
                                                      local_f8.r = 0.0;
                                                      local_f8.g = 0.0;
                                                      local_f8.b = 0.0;
                                                      local_f8.a = 0.0;
                                                      local_e8 = 0;
                                                      uStack_e0 = 0;
                                                      FUN_181694f60(&local_f8,pSVar15,uVar12);
                                                      local_d8 = local_f8.r;
                                                      fStack_d4 = local_f8.g;
                                                      fStack_d0 = local_f8.b;
                                                      fStack_cc = local_f8.a;
                                                      local_c8 = (undefined4)local_e8;
                                                      uStack_c4 = local_e8._4_4_;
                                                      uStack_c0 = (undefined4)uStack_e0;
                                                      uStack_bc = uStack_e0._4_4_;
                                                      uVar10 = System_String__FormatHelper
                                                                         (0,uVar10,&local_d8,0);
                                                      if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001803735c6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                        (*(pUVar5->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar5,uVar10,
                                                                     (pUVar5->klass->vtable).
                                                                     _75_set_text.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerAttributePanel$$AddTalentFun @ 180373600

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__AddTalentFun
               (PlayerAttributePanel_o *__this,UnityEngine_GameObject_o *reduceBtnObj,int32_t level,
               int32_t levelExp,UnityEngine_GameObject_o *Obj,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c2de3 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2de3 = '\x01';
  }
  if (reduceBtnObj != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(reduceBtnObj,1);
    if (Obj != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar1 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar1;
      }
      lVar2 = (*DAT_1826cbf40)(Obj);
      if (lVar2 != 0) {
        lVar2 = UnityEngine_Transform__Find(lVar2,STR_Image__1__26f5370,0);
        if (lVar2 != 0) {
          lVar2 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar2,Method_UnityEngine_Component_GetComponent<Image>__);
          if (lVar2 != 0) {
            UnityEngine_UI_Image__set_fillAmount(lVar2,0,0);
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar1 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cbf40 = pcVar1;
            }
            lVar2 = (*DAT_1826cbf40)(Obj);
            if (lVar2 != 0) {
              lVar2 = UnityEngine_Transform__Find(lVar2,STR_Text_2712788,0);
              if (lVar2 != 0) {
                plVar3 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
                uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar4 = System_Number__FormatInt32(level,0,uVar4,0);
                if (plVar3 != (longlong *)0x0) {
                  (**(code **)(*plVar3 + 0x5e0))(plVar3,uVar4,*(undefined8 *)(*plVar3 + 0x5e8));
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar1 == (code *)0x0) {
                      uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar4,0);
                    }
                    DAT_1826cbf40 = pcVar1;
                  }
                  lVar2 = (*DAT_1826cbf40)(Obj);
                  if (lVar2 != 0) {
                    lVar2 = UnityEngine_Transform__Find(lVar2,STR_Text_2712788,0);
                    if (lVar2 != 0) {
                      plVar3 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar2,Method_UnityEngine_Component_GetComponent<Text>__);
                      if (plVar3 != (longlong *)0x0) {
                        local_28 = CONCAT44(_UNK_182367034,_DAT_182367030);
                        uStack_20 = CONCAT44(_UNK_18236703c,_UNK_182367038);
                        (**(code **)(*plVar3 + 0x2a0))
                                  (plVar3,&local_28,*(undefined8 *)(*plVar3 + 0x2a8));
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


// ==== PlayerAttributePanel$$ReduceTalentFun @ 1803738c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__ReduceTalentFun
               (PlayerAttributePanel_o *__this,int32_t level,int32_t realLevel,int32_t curExp,
               UnityEngine_GameObject_o *reduceBtnObj,UnityEngine_GameObject_o *Obj,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_DataManager_o *pFVar2;
  int32_t iVar3;
  int32_t iVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c2d9b == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f3c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d9b = '\x01';
  }
  if (realLevel < level) {
    realLevel = level;
    if (Obj == (UnityEngine_GameObject_o *)0x0) goto LAB_180373beb;
  }
  else {
    if (reduceBtnObj == (UnityEngine_GameObject_o *)0x0) goto LAB_180373beb;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(reduceBtnObj,0);
    if (Obj == (UnityEngine_GameObject_o *)0x0) goto LAB_180373beb;
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(Obj);
    if (lVar6 == 0) goto LAB_180373beb;
    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
    if (lVar6 == 0) goto LAB_180373beb;
    plVar7 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar7 == (longlong *)0x0) goto LAB_180373beb;
    local_38 = _DAT_182367630;
    uStack_30 = _UNK_182367638;
    (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_38);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180373beb;
    iVar3 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,realLevel + 1,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_DataManager, pFVar2 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180373beb;
    iVar4 = FrameWork_DataManager__GetAttributeExpByLevel(pFVar2,realLevel,(MethodInfo *)0x0);
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(Obj);
    if (lVar6 == 0) goto LAB_180373beb;
    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image__1__26f5370,0);
    if (lVar6 == 0) goto LAB_180373beb;
    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar6 == 0) goto LAB_180373beb;
    UnityEngine_UI_Image__set_fillAmount(lVar6,(float)curExp / (float)(iVar3 - iVar4),0);
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar5 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cbf40 = pcVar5;
  }
  lVar6 = (*DAT_1826cbf40)(Obj);
  if (lVar6 != 0) {
    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
    if (lVar6 != 0) {
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
      uVar8 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar8 = System_Number__FormatInt32(realLevel,0,uVar8,0);
      if (plVar7 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180373bcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar8,*(undefined8 *)(*plVar7 + 0x5e8));
        return;
      }
    }
  }
LAB_180373beb:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerAttributePanel$$AddRemarkInfo @ 180373c40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel__AddRemarkInfo(PlayerAttributePanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerConf_o *pPVar5;
  System_Collections_Generic_List_int__o *pSVar6;
  FrameWork_DataManager_o *__this_00;
  Il2CppObject *pIVar7;
  undefined8 *puVar8;
  PlayerAttributePanel_RemarkInfo_o *pPVar9;
  UnityEngine_GameObject_o *pUVar10;
  TriggerTips_o *pTVar11;
  UnityEngine_UI_Image_o *pUVar12;
  intptr_t *piVar13;
  code *pcVar14;
  BasicLableConfig_o *pBVar15;
  System_Comparison_BasicLableConfig__o *pSVar16;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *pSVar21;
  UnityEngine_UI_Text_o *pUVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  uint uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined8 local_78;
  undefined4 uStack_70;
  uint uStack_6c;
  undefined8 local_68;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar26 = 0;
  if (DAT_1826c2dfb == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2dfb = '\x01';
  }
  uVar23 = 0;
  pSVar21 = (__this->fields).RemarkInfoList;
  if (pSVar21 != (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
    lVar24 = 0x20;
    while ((int)uVar23 < (pSVar21->fields)._size) {
      if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0)
      goto LAB_180374427;
      if ((uint)(pSVar21->fields)._size <= uVar23) goto LAB_180374444;
      lVar25 = *(longlong *)((longlong)((pSVar21->fields)._items)->m_Items + lVar24 + -0x20);
      if ((lVar25 == 0) || (lVar25 = *(longlong *)(lVar25 + 0x10), lVar25 == 0)) goto LAB_180374427;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(lVar25,0);
      uVar23 = uVar23 + 1;
      lVar24 = lVar24 + 8;
      pSVar21 = (__this->fields).RemarkInfoList;
      if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0)
      goto LAB_180374427;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pPVar5 = (pFVar4->fields).PlayerConf, pPVar5 != (PlayerConf_o *)0x0)) {
      pSVar6 = (pPVar5->fields).unlabellist;
      lVar24 = FUN_18011e230(System_Collections_Generic_List<BasicLableConfig>_TypeInfo);
      System_Collections_Generic_List<npcBriefConfig>___ctor
                (lVar24,Method_System_Collections_Generic_List<BasicLableConfig>__ctor__);
      uVar23 = 0;
      if (pSVar6 != (System_Collections_Generic_List_int__o *)0x0) {
        lVar25 = 0x20;
        goto LAB_180373de4;
      }
    }
  }
  goto LAB_180374427;
LAB_180373de4:
  uVar1 = (pSVar6->fields)._size;
  if ((int)uVar1 <= (int)uVar23) goto LAB_180373e68;
  if (uVar1 <= uVar23) {
LAB_180374444:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  iVar2 = *(int *)((longlong)((pSVar6->fields)._items)->m_Items + lVar25 + -0x20);
  if (iVar2 != 0xbc1) {
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar3->fields).m_DataManager, __this_00 == (FrameWork_DataManager_o *)0x0))
    goto LAB_180374427;
    pBVar15 = FrameWork_DataManager__GetBasicLabelConfig(__this_00,iVar2,(MethodInfo *)0x0);
    if ((pBVar15 != (BasicLableConfig_o *)0x0) && ((pBVar15->fields).LableType != 4)) {
      if (lVar24 == 0) goto LAB_180374427;
      System_Collections_Generic_List<lossItemInfo>__Add(lVar24);
    }
  }
  uVar23 = uVar23 + 1;
  lVar25 = lVar25 + 4;
  goto LAB_180373de4;
LAB_180373e68:
  if ((((PlayerAttributePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((PlayerAttributePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pSVar16 = PlayerAttributePanel_<>c_TypeInfo->static_fields->__9__25_0;
  if (pSVar16 == (System_Comparison_BasicLableConfig__o *)0x0) {
    if ((((PlayerAttributePanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((PlayerAttributePanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar7 = (Il2CppObject *)PlayerAttributePanel_<>c_TypeInfo->static_fields->__9;
    pSVar16 = (System_Comparison_BasicLableConfig__o *)
              FUN_18011e230(System_Comparison<BasicLableConfig>_TypeInfo);
    piVar13 = Method_PlayerAttributePanel_<>c_<AddRemarkInfo>b__25_0__;
    (pSVar16->fields).super.super.method_ptr =
         *Method_PlayerAttributePanel_<>c_<AddRemarkInfo>b__25_0__;
    (pSVar16->fields).super.super.method = (intptr_t)piVar13;
    (pSVar16->fields).super.super.m_target = pIVar7;
    PlayerAttributePanel_<>c_TypeInfo->static_fields->__9__25_0 = pSVar16;
  }
  if (lVar24 != 0) {
    if (pSVar16 == (System_Comparison_BasicLableConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentNullException(8);
    }
    if (0 < *(int *)(lVar24 + 0x18)) {
      puVar8 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)
                    (Method_System_Collections_Generic_List<BasicLableConfig>_Sort__ + 0x18) + 0xc0)
                + 0x150);
      (*(code *)*puVar8)(*(undefined8 *)(lVar24 + 0x10),0,*(int *)(lVar24 + 0x18),pSVar16,puVar8);
    }
    uStack_70 = 0;
    uStack_6c = *(uint *)(lVar24 + 0x1c);
    local_68 = 0;
    uStack_50 = (ulonglong)uStack_6c << 0x20;
    uVar23 = 0;
    local_78 = lVar24;
    local_58 = lVar24;
    do {
      lVar24 = local_58;
      if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar2 = uStack_50._4_4_;
      if ((uStack_50._4_4_ != *(int *)(local_58 + 0x1c)) || (*(uint *)(local_58 + 0x18) <= uVar23))
      {
        if ((*(byte *)(*(longlong *)
                        (
                        Method_System_Collections_Generic_List_Enumerator<BasicLableConfig>_MoveNext__
                        + 0x18) + 0x12e) & 1) == 0) {
          FUN_180114120();
        }
        if (iVar2 != *(int *)(lVar24 + 0x1c)) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowInvalidOperationException(0x20);
        }
        return;
      }
      lVar24 = *(longlong *)(local_58 + 0x10);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar24 + 0x18) <= uVar23) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      lVar24 = *(longlong *)(lVar24 + 0x20 + (longlong)(int)uVar23 * 8);
      uVar23 = uVar23 + 1;
      pSVar21 = (__this->fields).RemarkInfoList;
      if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
      if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar10 = (pPVar9->fields).go;
      if (pUVar10 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar14 == (code *)0x0) {
          uVar20 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar20,0);
        }
        DAT_1826ccce0 = pcVar14;
      }
      (*DAT_1826ccce0)(pUVar10,1);
      pSVar21 = (__this->fields).RemarkInfoList;
      if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
      if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar11 = (pPVar9->fields).trigger;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (lVar24 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar7 = *(Il2CppObject **)(lVar24 + 0x28);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar25 = FUN_18011e180(pIVar7,(((pSVar18->obj).klass)->_1).element_class), lVar25 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar18->m_Items[0] = pIVar7;
      if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      if (pTVar11 == (TriggerTips_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (pTVar11->fields).content = pSVar19;
      pSVar21 = (__this->fields).RemarkInfoList;
      if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
      if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pUVar22 = (pPVar9->fields).content;
      pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pIVar7 = *(Il2CppObject **)(lVar24 + 0x18);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar25 = FUN_18011e180(pIVar7,(((pSVar18->obj).klass)->_1).element_class), lVar25 == 0)) {
        uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar20,0);
      }
      pSVar18->m_Items[0] = pIVar7;
      if (pLVar17 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0);
      if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pUVar22->klass->vtable)._75_set_text.methodPtr)(pUVar22,pSVar19);
      iVar2 = *(int *)(lVar24 + 0x20);
      if (iVar2 == 1) {
        pSVar21 = (__this->fields).RemarkInfoList;
        if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
        if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar12 = (pPVar9->fields).bg;
        if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_UI_Image__set_sprite(pUVar12,(__this->fields).posSprite,0);
        pSVar21 = (__this->fields).RemarkInfoList;
        if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
        if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pUVar22 = (pPVar9->fields).content;
        if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_78 = CONCAT44(_UNK_182367174,_DAT_182367170);
        uStack_70 = _UNK_182367178;
        uStack_6c = _UNK_18236717c;
        (*(pUVar22->klass->vtable)._23_set_color.methodPtr)(pUVar22,&local_78);
      }
      else {
        if (iVar2 == 2) {
          pSVar21 = (__this->fields).RemarkInfoList;
          if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
          if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar12 = (pPVar9->fields).bg;
          if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_UI_Image__set_sprite(pUVar12,(__this->fields).negaticeSprite,0);
          pSVar21 = (__this->fields).RemarkInfoList;
          if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
          if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar22 = (pPVar9->fields).content;
          if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar27 = _DAT_182367200;
          uVar28 = _UNK_182367204;
          uStack_70 = _UNK_182367208;
          uStack_6c = _UNK_18236720c;
        }
        else {
          if ((iVar2 != 3) && (iVar2 != 5)) goto LAB_1803743b4;
          pSVar21 = (__this->fields).RemarkInfoList;
          if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
          if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar12 = (pPVar9->fields).bg;
          if (pUVar12 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          UnityEngine_UI_Image__set_sprite(pUVar12,(__this->fields).specialSprite,0);
          pSVar21 = (__this->fields).RemarkInfoList;
          if (pSVar21 == (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)0x0)
          {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((uint)(pSVar21->fields)._size <= uVar26) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pPVar9 = ((pSVar21->fields)._items)->m_Items[(int)uVar26];
          if (pPVar9 == (PlayerAttributePanel_RemarkInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pUVar22 = (pPVar9->fields).content;
          if (pUVar22 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          uVar27 = _DAT_1823674d0;
          uVar28 = _UNK_1823674d4;
          uStack_70 = _UNK_1823674d8;
          uStack_6c = _UNK_1823674dc;
        }
        local_78 = CONCAT44(uVar28,uVar27);
        (*(pUVar22->klass->vtable)._23_set_color.methodPtr)(pUVar22,&local_78);
      }
LAB_1803743b4:
      uVar26 = uVar26 + 1;
      if (8 < (int)uVar26) {
        return;
      }
    } while( true );
  }
LAB_180374427:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerAttributePanel$$.ctor @ 1803745c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel___ctor(PlayerAttributePanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2d5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38f4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2d5c = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_PlayerAttributePanel_RemarkInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<PlayerAttributePanel_RemarkInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<PlayerAttributePanel_RemarkInfo>__ctor__)
  ;
  (__this->fields).RemarkInfoList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== PlayerAttributePanel.<>c$$.cctor @ 180374660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel_<>c___cctor(MethodInfo *method)

{
  PlayerAttributePanel___c_o *pPVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2daa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53680 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53684 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2daa = '\x01';
  }
  pPVar1 = (PlayerAttributePanel___c_o *)FUN_18011e230(PlayerAttributePanel_<>c_TypeInfo);
  PlayerAttributePanel_<>c_TypeInfo->static_fields->__9 = pPVar1;
  return;
}


// ==== PlayerAttributePanel.<>c$$<Init>b__18_0 @ 1803746e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PlayerAttributePanel_<>c__<Init>b__18_0(PlayerAttributePanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [2];
  
  if (DAT_1826c2df8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2df8 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res18[0] = 0x57;
    pIVar2 = (Il2CppObject *)FUN_18011de60(FrameWork_PanelName_TypeInfo,local_res18);
    if (objs != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)objs->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      objs->m_Items[0] = pIVar2;
      local_res18[0] = 2;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((objs->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((uint)objs->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      objs->m_Items[1] = pIVar2;
      if (__this_00 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_00,0x53,false,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PlayerAttributePanel.<>c$$<AddRemarkInfo>b__25_0 @ 180374890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t PlayerAttributePanel_<>c__<AddRemarkInfo>b__25_0
                  (PlayerAttributePanel___c_o *__this,BasicLableConfig_o *a,BasicLableConfig_o *b,
                  MethodInfo *method)

{
  uint uVar1;
  int32_t iVar2;
  
  if (a != (BasicLableConfig_o *)0x0) {
    uVar1 = (a->fields).LableType;
    __this = (PlayerAttributePanel___c_o *)(ulonglong)uVar1;
    if ((uVar1 - 3 & 0xfffffffd) == 0) {
      return -1;
    }
    if (uVar1 == 1) {
      if (b != (BasicLableConfig_o *)0x0) {
        iVar2 = 1;
        if ((b->fields).LableType != 3) {
          iVar2 = -1;
        }
        return iVar2;
      }
    }
    else if ((uVar1 != 2) || (b != (BasicLableConfig_o *)0x0)) {
      return 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this);
}


