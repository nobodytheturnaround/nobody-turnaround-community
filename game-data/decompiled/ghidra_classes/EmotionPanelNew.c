// ==== EmotionPanelNew$$OnInit @ 180aa47f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew__OnInit(EmotionPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar4;
  EmotionEventId_o *pEVar5;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar6;
  Il2CppObject *pIVar7;
  intptr_t *piVar8;
  EmotionPanelNewViewCom_o *pEVar9;
  EmotionEventId_array *pEVar10;
  longlong lVar11;
  code *pcVar12;
  longlong lVar13;
  longlong *plVar14;
  UnityEngine_UI_Button_o *pUVar15;
  UnityEngine_Events_UnityAction_o *pUVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar18 = 0;
  if (DAT_1826c58cf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58cf = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pEVar9 = (EmotionPanelNewViewCom_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<EmotionPanelNewViewCom>__);
  (__this->fields).m_view = pEVar9;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields).m_emotionSystem = (pFVar2->fields).emotionSystem;
    pEVar10 = (EmotionEventId_array *)
              (**(code **)**(undefined8 **)
                            (Method_UnityEngine_Component_GetComponentsInChildren<EmotionEventId>__
                            + 0x30))
                        (__this,0,(undefined8 *)
                                  **(undefined8 **)
                                    (
                                    Method_UnityEngine_Component_GetComponentsInChildren<EmotionEventId>__
                                    + 0x30));
    (__this->fields).EventObjIds = pEVar10;
    if (pEVar10 != (EmotionEventId_array *)0x0) {
      while ((int)uVar18 < (int)pEVar10->max_length) {
        if (pEVar10 == (EmotionEventId_array *)0x0) goto LAB_180aa4b2e;
        if ((uint)pEVar10->max_length <= uVar18) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
           (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 == (FrameWork_DataManager_o *)0x0))
        goto LAB_180aa4b2e;
        pSVar4 = (pFVar3->fields).nightNewEventDic;
        if ((pEVar10->m_Items[(int)uVar18] == (EmotionEventId_o *)0x0) ||
           (pSVar4 == (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0))
        goto LAB_180aa4b2e;
        lVar11 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                           (pSVar4,(pEVar10->m_Items[(int)uVar18]->fields).eventId,
                            Method_System_Collections_Generic_Dictionary<int,_NightEventConfig>_get_Item__
                           );
        pEVar10 = (__this->fields).EventObjIds;
        if (pEVar10 == (EmotionEventId_array *)0x0) goto LAB_180aa4b2e;
        if ((uint)pEVar10->max_length <= uVar18) {
          uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar17,0);
        }
        pEVar5 = pEVar10->m_Items[(int)uVar18];
        if (pEVar5 == (EmotionEventId_o *)0x0) goto LAB_180aa4b2e;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar12 == (code *)0x0) {
            uVar17 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar17,0);
          }
          DAT_1826cdc30 = pcVar12;
        }
        lVar13 = (*DAT_1826cdc30)(pEVar5);
        if ((((lVar13 == 0) ||
             (lVar13 = UnityEngine_Transform__Find(lVar13,STR_Text_2712788,0), lVar13 == 0)) ||
            (plVar14 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar13,Method_UnityEngine_Component_GetComponent<Text>__),
            lVar11 == 0)) || (plVar14 == (longlong *)0x0)) goto LAB_180aa4b2e;
        (**(code **)(*plVar14 + 0x5e0))(plVar14,*(undefined8 *)(lVar11 + 0x20));
        uVar18 = uVar18 + 1;
        pEVar10 = (__this->fields).EventObjIds;
        if (pEVar10 == (EmotionEventId_array *)0x0) goto LAB_180aa4b2e;
      }
      pEVar9 = (__this->fields).m_view;
      if (((pEVar9 != (EmotionPanelNewViewCom_o *)0x0) &&
          (pUVar15 = EmotionPanelNewViewCom__get_UcloseBtn_Button(pEVar9,(MethodInfo *)0x0),
          pUVar15 != (UnityEngine_UI_Button_o *)0x0)) &&
         ((pUVar15->fields).m_OnClick != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners();
        pEVar9 = (__this->fields).m_view;
        if ((pEVar9 != (EmotionPanelNewViewCom_o *)0x0) &&
           (pUVar15 = EmotionPanelNewViewCom__get_UcloseBtn_Button(pEVar9,(MethodInfo *)0x0),
           pUVar15 != (UnityEngine_UI_Button_o *)0x0)) {
          pUVar6 = (pUVar15->fields).m_OnClick;
          if ((((EmotionPanelNew_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((EmotionPanelNew_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pUVar16 = EmotionPanelNew_<>c_TypeInfo->static_fields->__9__5_0;
          if (pUVar16 == (UnityEngine_Events_UnityAction_o *)0x0) {
            if ((((EmotionPanelNew_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((EmotionPanelNew_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar7 = (Il2CppObject *)EmotionPanelNew_<>c_TypeInfo->static_fields->__9;
            pUVar16 = (UnityEngine_Events_UnityAction_o *)
                      FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            piVar8 = Method_EmotionPanelNew_<>c_<OnInit>b__5_0__;
            (pUVar16->fields).super.super.method_ptr = *Method_EmotionPanelNew_<>c_<OnInit>b__5_0__;
            (pUVar16->fields).super.super.method = (intptr_t)piVar8;
            (pUVar16->fields).super.super.m_target = pIVar7;
            EmotionPanelNew_<>c_TypeInfo->static_fields->__9__5_0 = pUVar16;
          }
          if (pUVar6 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar6,pUVar16,0);
            return;
          }
        }
      }
    }
  }
LAB_180aa4b2e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNew$$CheckEventID @ 180aa4b60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew__CheckEventID(EmotionPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  char cVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  UnityEngine_UI_Text_o *pUVar8;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong *plVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  Il2CppObject *pIVar12;
  EmotionEventId_array *pEVar13;
  uint uVar14;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar14 = 0;
  if (DAT_1826c5934 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5934 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pEVar13 = (__this->fields).EventObjIds, pEVar13 != (EmotionEventId_array *)0x0)) {
    pFVar2 = (pFVar1->fields).m_PlayerManager;
    while( true ) {
      if ((int)pEVar13->max_length <= (int)uVar14) {
        return;
      }
      if (pEVar13 == (EmotionEventId_array *)0x0) break;
      if ((uint)pEVar13->max_length <= uVar14) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((pFVar2 == (FrameWork_PlayerManager_o *)0x0) ||
         (pPVar3 = (pFVar2->fields).PlayerConf, pPVar3 == (PlayerConf_o *)0x0)) break;
      pSVar4 = (pPVar3->fields).eventIDList;
      if ((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
         (pSVar4 == (System_Collections_Generic_List_int__o *)0x0)) break;
      cVar5 = FUN_180002540(pSVar4,(pEVar13->m_Items[(int)uVar14]->fields).eventId);
      pEVar13 = (__this->fields).EventObjIds;
      if (cVar5 == '\0') {
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
            (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) ||
           (plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
           plVar9 == (longlong *)0x0)) break;
        local_38 = CONCAT44(_UNK_1823673f4,_DAT_1823673f0);
        uStack_30 = CONCAT44(_UNK_1823673fc,_UNK_1823673f8);
        (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_38,*(undefined8 *)(*plVar9 + 0x2a8));
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
            (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) ||
           ((lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0), lVar6 == 0 ||
            (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                               (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
            lVar6 == 0)))) break;
        UnityEngine_UI_Image__set_sprite(lVar6,(__this->fields).doubtSprite,0);
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
           (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                              (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) break;
        pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
        pUVar8 = Extension__Text(pUVar7,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) break;
        (*(pUVar8->klass->vtable)._75_set_text.methodPtr)
                  (pUVar8,STR______272af50,(pUVar8->klass->vtable)._75_set_text.method);
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
           (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                              (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) break;
        pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
        pUVar8 = Extension__Text(pUVar7,(MethodInfo *)0x0);
        if (pUVar8 == (UnityEngine_UI_Text_o *)0x0) break;
        local_38 = CONCAT44(_UNK_182367384,_DAT_182367380);
        uStack_30 = CONCAT44(_UNK_18236738c,_UNK_182367388);
        (*(pUVar8->klass->vtable)._23_set_color.methodPtr)(pUVar8,&local_38);
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
           (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                              (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) break;
        pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar6);
        pUVar8 = Extension__Text(pUVar7,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) break;
        if ((STR______272aff8 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR______272aff8,(((pars->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar12 = STR______272aff8;
        if ((int)pars->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      else {
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
             (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) ||
            (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190), lVar6 == 0)) ||
           (lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__), lVar6 == 0
           )) break;
        UnityEngine_UI_Image__set_sprite(lVar6,(__this->fields).normalSprite);
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
            (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) ||
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788), lVar6 == 0)) break;
        lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar6,0);
        if (lVar6 == 0) break;
        UnityEngine_GameObject__SetActive(lVar6,1);
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if (((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
            (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                               (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) ||
           (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text__1__271fcc0), lVar6 == 0)) break;
        lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar6,0);
        if (lVar6 == 0) break;
        UnityEngine_GameObject__SetActive(lVar6,1);
        pEVar13 = (__this->fields).EventObjIds;
        if (pEVar13 == (EmotionEventId_array *)0x0) break;
        if ((uint)pEVar13->max_length <= uVar14) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((pEVar13->m_Items[(int)uVar14] == (EmotionEventId_o *)0x0) ||
           (lVar6 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                              (pEVar13->m_Items[(int)uVar14],0), lVar6 == 0)) break;
        pUVar7 = (UnityEngine_Transform_o *)UnityEngine_Transform__Find(lVar6);
        pUVar8 = Extension__Text(pUVar7,(MethodInfo *)0x0);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars == (System_Object_array *)0x0) break;
        if ((STR______272afc0 != (Il2CppObject *)0x0) &&
           (lVar6 = FUN_18011e180(STR______272afc0,(((pars->obj).klass)->_1).element_class),
           lVar6 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pIVar12 = STR______272afc0;
        if ((int)pars->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      pars->m_Items[0] = pIVar12;
      if ((__this_00 == (LanguageTools_o *)0x0) ||
         (pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
         pUVar8 == (UnityEngine_UI_Text_o *)0x0)) break;
      (*(pUVar8->klass->vtable)._75_set_text.methodPtr)(pUVar8,pSVar10);
      uVar14 = uVar14 + 1;
      pEVar13 = (__this->fields).EventObjIds;
      if (pEVar13 == (EmotionEventId_array *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNew$$HidePanel @ 180aa5270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew__HidePanel(EmotionPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_res18 [16];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5974 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5974 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res18[0] = 0;
    pIVar2 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
    if (pParam != (System_Object_array *)0x0) {
      if (pIVar2 != (Il2CppObject *)0x0) {
        lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
        if (lVar3 == 0) {
          uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
          FrameWork_UIManager__UnloadPanel(__this_01,0x97,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNew$$OnWillShowPanel @ 180aa53e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew__OnWillShowPanel(EmotionPanelNew_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_HappyPlayConfig__o *pSVar4;
  Il2CppObject *pIVar5;
  PlayerConf_o *__this_00;
  ResTools_o *__this_01;
  EmotionSystem_o *pEVar6;
  EveryFunWorkInfo_array *pEVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  intptr_t *piVar10;
  undefined8 *puVar11;
  int32_t iVar12;
  int iVar13;
  UnityEngine_Transform_o *pUVar14;
  longlong lVar15;
  LanguageTools_o *pLVar16;
  System_Object_array *pSVar17;
  longlong lVar18;
  System_String_o *pSVar19;
  UnityEngine_UI_Text_o *pUVar20;
  Il2CppObject *pIVar21;
  EmotionPanelNewViewCom_o *pEVar22;
  code *pcVar23;
  undefined8 uVar24;
  Il2CppClass *pIVar25;
  System_Action_Sprite__o *action;
  undefined8 uVar26;
  longlong *plVar27;
  UnityEngine_CanvasGroup_o *pUVar28;
  uint uVar29;
  undefined4 uVar30;
  LanguageTools_o *local_res8;
  longlong local_res20;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  if (DAT_1826c58cd == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58cd = '\x01';
  }
  pEVar22 = (__this->fields).m_view;
  if ((pEVar22 != (EmotionPanelNewViewCom_o *)0x0) &&
     (pUVar14 = EmotionPanelNewViewCom__get_URedTrigger_Transform(pEVar22,(MethodInfo *)0x0),
     pUVar14 != (UnityEngine_Transform_o *)0x0)) {
    lVar15 = UnityEngine_Component__GetComponent<Renderer>
                       (pUVar14,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar17 != (System_Object_array *)0x0) {
      if ((STR_______________________6__________40__270e8a8 != (Il2CppObject *)0x0) &&
         (lVar18 = FUN_18011e180(STR_______________________6__________40__270e8a8,
                                 (((pSVar17->obj).klass)->_1).element_class), lVar18 == 0)) {
        uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      if ((int)pSVar17->max_length == 0) {
        uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar24,0);
      }
      pSVar17->m_Items[0] = STR_______________________6__________40__270e8a8;
      if ((pLVar16 != (LanguageTools_o *)0x0) &&
         (pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0), lVar15 != 0)) {
        *(System_String_o **)(lVar15 + 0x30) = pSVar19;
        pEVar22 = (__this->fields).m_view;
        if ((pEVar22 != (EmotionPanelNewViewCom_o *)0x0) &&
           (pUVar14 = EmotionPanelNewViewCom__get_UYelloTrigger_Transform(pEVar22,(MethodInfo *)0x0)
           , pUVar14 != (UnityEngine_Transform_o *)0x0)) {
          lVar15 = UnityEngine_Component__GetComponent<Renderer>
                             (pUVar14,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar17 != (System_Object_array *)0x0) {
            if ((STR________________________3__________20_270e820 != (Il2CppObject *)0x0) &&
               (lVar18 = FUN_18011e180(STR________________________3__________20_270e820,
                                       (((pSVar17->obj).klass)->_1).element_class), lVar18 == 0)) {
              uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar24,0);
            }
            if ((int)pSVar17->max_length == 0) {
              uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar24,0);
            }
            pSVar17->m_Items[0] = STR________________________3__________20_270e820;
            if ((pLVar16 != (LanguageTools_o *)0x0) &&
               (pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0), lVar15 != 0
               )) {
              *(System_String_o **)(lVar15 + 0x30) = pSVar19;
              pEVar22 = (__this->fields).m_view;
              if ((pEVar22 != (EmotionPanelNewViewCom_o *)0x0) &&
                 (pUVar14 = EmotionPanelNewViewCom__get_UGrayTrigger_Transform
                                      (pEVar22,(MethodInfo *)0x0),
                 pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                   (pUVar14,Method_UnityEngine_Component_GetComponent<TriggerTips>__
                                   );
                pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar17 != (System_Object_array *)0x0) {
                  if ((STR___________270e6d8 != (Il2CppObject *)0x0) &&
                     (lVar18 = FUN_18011e180(STR___________270e6d8,
                                             (((pSVar17->obj).klass)->_1).element_class),
                     lVar18 == 0)) {
                    uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  if ((int)pSVar17->max_length == 0) {
                    uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar24,0);
                  }
                  pSVar17->m_Items[0] = STR___________270e6d8;
                  if ((pLVar16 != (LanguageTools_o *)0x0) &&
                     (pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0),
                     lVar15 != 0)) {
                    *(System_String_o **)(lVar15 + 0x30) = pSVar19;
                    pEVar22 = (__this->fields).m_view;
                    if ((pEVar22 != (EmotionPanelNewViewCom_o *)0x0) &&
                       (pUVar14 = EmotionPanelNewViewCom__get_UGreenTrigger_Transform
                                            (pEVar22,(MethodInfo *)0x0),
                       pUVar14 != (UnityEngine_Transform_o *)0x0)) {
                      lVar15 = UnityEngine_Component__GetComponent<Renderer>
                                         (pUVar14,
                                          Method_UnityEngine_Component_GetComponent<TriggerTips>__);
                      pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar17 != (System_Object_array *)0x0) {
                        if ((STR_____________2______20___________20___270e748 != (Il2CppObject *)0x0
                            ) && (lVar18 = FUN_18011e180(
                                                  STR_____________2______20___________20___270e748,
                                                  (((pSVar17->obj).klass)->_1).element_class),
                                 lVar18 == 0)) {
                          uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        if ((int)pSVar17->max_length == 0) {
                          uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar24,0);
                        }
                        pSVar17->m_Items[0] = STR_____________2______20___________20___270e748;
                        if ((pLVar16 != (LanguageTools_o *)0x0) &&
                           (pSVar19 = LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0),
                           lVar15 != 0)) {
                          *(System_String_o **)(lVar15 + 0x30) = pSVar19;
                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                             (pFVar2 = (pFVar1->fields).m_PlayerManager,
                             pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
                            iVar12 = FrameWork_PlayerManager__get_mentalityLevel
                                               (pFVar2,(MethodInfo *)0x0);
                            pEVar22 = (__this->fields).m_view;
                            if (pEVar22 != (EmotionPanelNewViewCom_o *)0x0) {
                              pUVar20 = EmotionPanelNewViewCom__get_UAttributeBuffTips_Text
                                                  (pEVar22,(MethodInfo *)0x0);
                              pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                              pSVar17 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                              if (pSVar17 != (System_Object_array *)0x0) {
                                if ((STR____0_____________1___272b0b8 != (Il2CppObject *)0x0) &&
                                   (lVar15 = FUN_18011e180(STR____0_____________1___272b0b8,
                                                           (((pSVar17->obj).klass)->_1).
                                                           element_class), lVar15 == 0)) {
                                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                if ((int)pSVar17->max_length == 0) {
                                  uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                pSVar17->m_Items[0] = STR____0_____________1___272b0b8;
                                local_res8 = (LanguageTools_o *)CONCAT44(local_res8._4_4_,iVar12);
                                pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res8);
                                if ((pIVar21 != (Il2CppObject *)0x0) &&
                                   (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).
                                                                   element_class), lVar15 == 0)) {
                                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                if ((uint)pSVar17->max_length < 2) {
                                  uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                pSVar17->m_Items[1] = pIVar21;
                                if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                   ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                                  FUN_180125050(OptionValue_TypeInfo);
                                }
                                local_res8 = (LanguageTools_o *)
                                             CONCAT44(local_res8._4_4_,
                                                      (float)iVar12 *
                                                      OptionValue_TypeInfo->static_fields->
                                                      mentalEmoFactor);
                                pIVar21 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,&local_res8);
                                if ((pIVar21 != (Il2CppObject *)0x0) &&
                                   (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)->_1).
                                                                   element_class), lVar15 == 0)) {
                                  uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                if ((uint)pSVar17->max_length < 3) {
                                  uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bcd0(uVar24,0);
                                }
                                pSVar17->m_Items[2] = pIVar21;
                                if ((pLVar16 != (LanguageTools_o *)0x0) &&
                                   (LanguageTools__GetLanguage(pLVar16,pSVar17,(MethodInfo *)0x0),
                                   pUVar20 != (UnityEngine_UI_Text_o *)0x0)) {
                                  (*(pUVar20->klass->vtable)._75_set_text.methodPtr)(pUVar20);
                                  uVar9 = DAT_182365f50;
                                  uVar8 = DAT_182365db4;
                                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                     (pFVar3 = (pFVar1->fields).m_DataManager,
                                     pFVar3 != (FrameWork_DataManager_o *)0x0)) {
                                    pSVar4 = (pFVar3->fields).HappyPlayConfigList;
                                    pEVar22 = (__this->fields).m_view;
                                    if (pEVar22 != (EmotionPanelNewViewCom_o *)0x0) {
                                      local_res20 = 0x20;
                                      uVar29 = 0;
                                      while (pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UAllItemParent_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                            pUVar14 != (UnityEngine_Transform_o *)0x0) {
                                        if (DAT_1826ca918 == (code *)0x0) {
                                          pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                                          if (pcVar23 == (code *)0x0) {
                                            uVar24 = FUN_180116240(
                                                  "UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar24,0);
                                          }
                                          DAT_1826ca918 = pcVar23;
                                        }
                                        iVar13 = (*DAT_1826ca918)(pUVar14);
                                        if (iVar13 <= (int)uVar29) {
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_UEmotionValue_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar17 == (System_Object_array *)0x0) break;
                                          if ((STR_______272b168 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(STR_______272b168,
                                                                     (((pSVar17->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = STR_______272b168;
                                          if (pLVar16 == (LanguageTools_o *)0x0) break;
                                          pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar16,pSVar17,(MethodInfo *)0x0);
                                          pEVar6 = (__this->fields).m_emotionSystem;
                                          if (pEVar6 == (EmotionSystem_o *)0x0) break;
                                          local_res8 = (LanguageTools_o *)
                                                       CONCAT44(local_res8._4_4_,
                                                                (int)(pEVar6->fields).EmotionValue);
                                          uVar24 = FUN_18011de60(int_TypeInfo,&local_res8);
                                          System_String__Concat(pSVar19,STR___26dba48,uVar24,0);
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = 
                                                  EmotionPanelNewViewCom__get_UEveryDayFunTips_Text
                                                            (pEVar22,(MethodInfo *)0x0);
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,2);
                                          if (pSVar17 == (System_Object_array *)0x0) break;
                                          if ((STR_________________0______272b020 !=
                                               (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(
                                                  STR_________________0______272b020,
                                                  (((pSVar17->obj).klass)->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = STR_________________0______272b020;
                                          if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050(OptionValue_TypeInfo);
                                          }
                                          local_res8 = (LanguageTools_o *)
                                                       CONCAT44(local_res8._4_4_,
                                                                OptionValue_TypeInfo->static_fields
                                                                ->EveryFunWorkAddEmotionValue);
                                          pIVar21 = (Il2CppObject *)
                                                    FUN_18011de60(int_TypeInfo,&local_res8);
                                          if ((pIVar21 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)
                                                                             ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((uint)pSVar17->max_length < 2) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[1] = pIVar21;
                                          if ((pLVar16 == (LanguageTools_o *)0x0) ||
                                             (pSVar19 = LanguageTools__GetLanguage
                                                                  (pLVar16,pSVar17,(MethodInfo *)0x0
                                                                  ),
                                             pUVar20 == (UnityEngine_UI_Text_o *)0x0)) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20,pSVar19,
                                                     (pUVar20->klass->vtable)._75_set_text.method);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_UGreeMaxValue_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                          uVar24 = System_Number__FormatSingle();
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20,uVar24,
                                                     (pUVar20->klass->vtable)._75_set_text.method);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_URedMaxValue_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                          uVar24 = System_Number__FormatSingle();
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20,uVar24,
                                                     (pUVar20->klass->vtable)._75_set_text.method);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_UYelloMaxValue_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                          System_Number__FormatSingle();
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_UGrayDesc_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar17 == (System_Object_array *)0x0) break;
                                          if ((STR__________272b268 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(STR__________272b268,
                                                                     (((pSVar17->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = STR__________272b268;
                                          if (pLVar16 == (LanguageTools_o *)0x0) break;
                                          pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar16,pSVar17,(MethodInfo *)0x0);
                                          System_String__Concat
                                                    (STR___272ad90,pSVar19,STR___2703958,0);
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_UGreenDesc_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar17 == (System_Object_array *)0x0) break;
                                          if ((STR_______272ab10 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(STR_______272ab10,
                                                                     (((pSVar17->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = STR_______272ab10;
                                          if (pLVar16 == (LanguageTools_o *)0x0) break;
                                          pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar16,pSVar17,(MethodInfo *)0x0);
                                          local_res8 = (LanguageTools_o *)
                                                       CONCAT44(local_res8._4_4_,
                                                                OptionValue_TypeInfo->static_fields
                                                                ->GreeAttitudeChangeValue);
                                          uVar26 = FUN_18011de60(int_TypeInfo,&local_res8);
                                          uVar24 = STR___0___1___272ad50;
                                          local_98 = 0;
                                          uStack_90 = 0;
                                          local_88 = 0;
                                          uStack_80 = 0;
                                          FUN_181694f60(&local_98,pSVar19,uVar26);
                                          local_78 = local_98;
                                          uStack_70 = uStack_90;
                                          local_68 = (undefined4)local_88;
                                          uStack_64 = local_88._4_4_;
                                          uStack_60 = (undefined4)uStack_80;
                                          uStack_5c = uStack_80._4_4_;
                                          System_String__FormatHelper(0,uVar24,&local_78,0);
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_UYelloDesc_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar17 == (System_Object_array *)0x0) break;
                                          if ((STR_______272ab10 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(STR_______272ab10,
                                                                     (((pSVar17->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = STR_______272ab10;
                                          if (pLVar16 == (LanguageTools_o *)0x0) break;
                                          pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar16,pSVar17,(MethodInfo *)0x0);
                                          local_res8 = (LanguageTools_o *)
                                                       CONCAT44(local_res8._4_4_,
                                                                OptionValue_TypeInfo->static_fields
                                                                ->YelloAttitudeChangeValue);
                                          uVar26 = FUN_18011de60(int_TypeInfo,&local_res8);
                                          uVar24 = STR___0__1___272b040;
                                          local_98 = 0;
                                          uStack_90 = 0;
                                          local_88 = 0;
                                          uStack_80 = 0;
                                          FUN_181694f60(&local_98,pSVar19,uVar26);
                                          local_78 = local_98;
                                          uStack_70 = uStack_90;
                                          local_68 = (undefined4)local_88;
                                          uStack_64 = local_88._4_4_;
                                          uStack_60 = (undefined4)uStack_80;
                                          uStack_5c = uStack_80._4_4_;
                                          System_String__FormatHelper(0,uVar24,&local_78,0);
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20);
                                          pEVar22 = (__this->fields).m_view;
                                          if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                          pUVar20 = EmotionPanelNewViewCom__get_URedDesc_Text
                                                              (pEVar22,(MethodInfo *)0x0);
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if (pSVar17 == (System_Object_array *)0x0) break;
                                          if ((STR_______272ab10 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(STR_______272ab10,
                                                                     (((pSVar17->obj).klass)->_1).
                                                                     element_class), lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = STR_______272ab10;
                                          if (pLVar16 == (LanguageTools_o *)0x0) break;
                                          pSVar19 = LanguageTools__GetLanguage
                                                              (pLVar16,pSVar17,(MethodInfo *)0x0);
                                          local_res8 = (LanguageTools_o *)
                                                       CONCAT44(local_res8._4_4_,
                                                                OptionValue_TypeInfo->static_fields
                                                                ->RedAttitudeChangeValue);
                                          uVar26 = FUN_18011de60(int_TypeInfo,&local_res8);
                                          uVar24 = STR___0__1___272b040;
                                          local_98 = 0;
                                          uStack_90 = 0;
                                          local_88 = 0;
                                          uStack_80 = 0;
                                          FUN_181694f60(&local_98,pSVar19,uVar26);
                                          local_78 = local_98;
                                          uStack_70 = uStack_90;
                                          local_68 = (undefined4)local_88;
                                          uStack_64 = local_88._4_4_;
                                          uStack_60 = (undefined4)uStack_80;
                                          uStack_5c = uStack_80._4_4_;
                                          uVar24 = System_String__FormatHelper(0,uVar24,&local_78,0)
                                          ;
                                          if (pUVar20 == (UnityEngine_UI_Text_o *)0x0) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20,uVar24,
                                                     (pUVar20->klass->vtable)._75_set_text.method);
                                          pEVar22 = (__this->fields).m_view;
                                          if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                             (pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem1_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                             pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                                          lVar15 = UnityEngine_Transform__Find
                                                             (pUVar14,STR_Text_2712788,0);
                                          if (DAT_1826c4cea == '\0') {
                                            local_98 = 0;
                                            uStack_90 = 0;
                                            local_88 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23288 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x2328c + DAT_1826bf490),&local_98);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4cea = '\x01';
                                          }
                                          if (lVar15 == 0) break;
                                          plVar27 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          lVar15 = FUN_18011e230(
                                                  System_Predicate<HappyPlayConfig>_TypeInfo);
                                          puVar11 = Method_EmotionPanelNew_<OnWillShowPanel>b__8_0__
                                          ;
                                          *(undefined8 *)(lVar15 + 0x10) =
                                               *Method_EmotionPanelNew_<OnWillShowPanel>b__8_0__;
                                          *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                          *(EmotionPanelNew_o **)(lVar15 + 0x20) = __this;
                                          if (((pSVar4 == (
                                                  System_Collections_Generic_List_HappyPlayConfig__o
                                                  *)0x0) ||
                                              (lVar15 = System_Collections_Generic_List<ulong>__Find
                                                                  (pSVar4,lVar15), lVar15 == 0)) ||
                                             (pIVar21 = *(Il2CppObject **)(lVar15 + 0x18),
                                             pSVar17 == (System_Object_array *)0x0)) break;
                                          if ((pIVar21 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)
                                                                             ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = pIVar21;
                                          if ((pLVar16 == (LanguageTools_o *)0x0) ||
                                             (pSVar19 = LanguageTools__GetLanguage
                                                                  (pLVar16,pSVar17,(MethodInfo *)0x0
                                                                  ), plVar27 == (longlong *)0x0))
                                          break;
                                          (**(code **)(*plVar27 + 0x5e0))
                                                    (plVar27,pSVar19,
                                                     *(undefined8 *)(*plVar27 + 0x5e8));
                                          pEVar22 = (__this->fields).m_view;
                                          if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                             (pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem1_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                             pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                                          lVar15 = UnityEngine_Transform__Find
                                                             (pUVar14,STR_workDesc_272aed0,0);
                                          if (DAT_1826c4cea == '\0') {
                                            local_98 = 0;
                                            uStack_90 = 0;
                                            local_88 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23288 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x2328c + DAT_1826bf490),&local_98);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4cea = '\x01';
                                          }
                                          if (lVar15 == 0) break;
                                          plVar27 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          lVar15 = FUN_18011e230(
                                                  System_Predicate<HappyPlayConfig>_TypeInfo);
                                          puVar11 = Method_EmotionPanelNew_<OnWillShowPanel>b__8_1__
                                          ;
                                          *(undefined8 *)(lVar15 + 0x10) =
                                               *Method_EmotionPanelNew_<OnWillShowPanel>b__8_1__;
                                          *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                          *(EmotionPanelNew_o **)(lVar15 + 0x20) = __this;
                                          lVar15 = System_Collections_Generic_List<ulong>__Find
                                                             (pSVar4,lVar15);
                                          if ((lVar15 == 0) ||
                                             (pIVar21 = *(Il2CppObject **)(lVar15 + 0x20),
                                             pSVar17 == (System_Object_array *)0x0)) break;
                                          if ((pIVar21 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)
                                                                             ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = pIVar21;
                                          if ((pLVar16 == (LanguageTools_o *)0x0) ||
                                             (pSVar19 = LanguageTools__GetLanguage
                                                                  (pLVar16,pSVar17,(MethodInfo *)0x0
                                                                  ), plVar27 == (longlong *)0x0))
                                          break;
                                          (**(code **)(*plVar27 + 0x5e0))
                                                    (plVar27,pSVar19,
                                                     *(undefined8 *)(*plVar27 + 0x5e8));
                                          pEVar22 = (__this->fields).m_view;
                                          if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                             (pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem2_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                             pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                                          lVar15 = UnityEngine_Transform__Find
                                                             (pUVar14,STR_Text_2712788,0);
                                          if (DAT_1826c4cea == '\0') {
                                            local_98 = 0;
                                            uStack_90 = 0;
                                            local_88 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23288 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x2328c + DAT_1826bf490),&local_98);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4cea = '\x01';
                                          }
                                          if (lVar15 == 0) break;
                                          plVar27 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          lVar15 = FUN_18011e230(
                                                  System_Predicate<HappyPlayConfig>_TypeInfo);
                                          puVar11 = Method_EmotionPanelNew_<OnWillShowPanel>b__8_2__
                                          ;
                                          *(undefined8 *)(lVar15 + 0x10) =
                                               *Method_EmotionPanelNew_<OnWillShowPanel>b__8_2__;
                                          *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                          *(EmotionPanelNew_o **)(lVar15 + 0x20) = __this;
                                          lVar15 = System_Collections_Generic_List<ulong>__Find
                                                             (pSVar4,lVar15);
                                          if ((lVar15 == 0) ||
                                             (pIVar21 = *(Il2CppObject **)(lVar15 + 0x18),
                                             pSVar17 == (System_Object_array *)0x0)) break;
                                          if ((pIVar21 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)
                                                                             ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = pIVar21;
                                          if ((pLVar16 == (LanguageTools_o *)0x0) ||
                                             (pSVar19 = LanguageTools__GetLanguage
                                                                  (pLVar16,pSVar17,(MethodInfo *)0x0
                                                                  ), plVar27 == (longlong *)0x0))
                                          break;
                                          (**(code **)(*plVar27 + 0x5e0))
                                                    (plVar27,pSVar19,
                                                     *(undefined8 *)(*plVar27 + 0x5e8));
                                          pEVar22 = (__this->fields).m_view;
                                          if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                             (pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem2_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                             pUVar14 == (UnityEngine_Transform_o *)0x0)) break;
                                          lVar15 = UnityEngine_Transform__Find
                                                             (pUVar14,STR_workDesc_272aed0,0);
                                          if (DAT_1826c4cea == '\0') {
                                            local_98 = 0;
                                            uStack_90 = 0;
                                            local_88 = 0;
                                            FUN_18011c660(*(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x23288 + DAT_1826bf490),
                                                          *(undefined4 *)
                                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8)
                                                            + 0x2328c + DAT_1826bf490),&local_98);
                                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                            DAT_1826c4cea = '\x01';
                                          }
                                          if (lVar15 == 0) break;
                                          plVar27 = (longlong *)
                                                    UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar15,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                          ;
                                          pLVar16 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          lVar15 = FUN_18011e230(
                                                  System_Predicate<HappyPlayConfig>_TypeInfo);
                                          puVar11 = Method_EmotionPanelNew_<OnWillShowPanel>b__8_3__
                                          ;
                                          *(undefined8 *)(lVar15 + 0x10) =
                                               *Method_EmotionPanelNew_<OnWillShowPanel>b__8_3__;
                                          *(undefined8 **)(lVar15 + 0x28) = puVar11;
                                          *(EmotionPanelNew_o **)(lVar15 + 0x20) = __this;
                                          lVar15 = System_Collections_Generic_List<ulong>__Find
                                                             (pSVar4,lVar15);
                                          if ((lVar15 == 0) ||
                                             (pIVar21 = *(Il2CppObject **)(lVar15 + 0x20),
                                             pSVar17 == (System_Object_array *)0x0)) break;
                                          if ((pIVar21 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar21,(((pSVar17->obj).klass)
                                                                             ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = pIVar21;
                                          if ((pLVar16 == (LanguageTools_o *)0x0) ||
                                             (pSVar19 = LanguageTools__GetLanguage
                                                                  (pLVar16,pSVar17,(MethodInfo *)0x0
                                                                  ), plVar27 == (longlong *)0x0))
                                          break;
                                          (**(code **)(*plVar27 + 0x5e0))
                                                    (plVar27,pSVar19,
                                                     *(undefined8 *)(*plVar27 + 0x5e8));
                                          uVar8 = DAT_182365df8;
                                          pEVar6 = (__this->fields).m_emotionSystem;
                                          if ((pEVar6 == (EmotionSystem_o *)0x0) ||
                                             (pEVar7 = (pEVar6->fields).EveryFunWork,
                                             pEVar7 == (EveryFunWorkInfo_array *)0x0)) break;
                                          if ((int)pEVar7->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if (pEVar7->m_Items[0] == (EveryFunWorkInfo_o *)0x0)
                                          break;
                                          pEVar22 = (__this->fields).m_view;
                                          if ((pEVar7->m_Items[0]->fields).isfinish == false) {
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               (pUVar28 = 
                                                  EmotionPanelNewViewCom__get_UDayitem1_CanvasGroup
                                                            (pEVar22,(MethodInfo *)0x0),
                                               pUVar28 == (UnityEngine_CanvasGroup_o *)0x0)) break;
                                            UnityEngine_CanvasGroup__set_alpha(pUVar28,uVar9,0);
                                            pEVar22 = (__this->fields).m_view;
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               ((pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem1_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                                pUVar14 == (UnityEngine_Transform_o *)0x0 ||
                                                (lVar15 = UnityEngine_Transform__Find
                                                                    (pUVar14,STR_Image_2704190,0),
                                                lVar15 == 0)))) break;
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar23 == (code *)0x0) {
                                                uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar24,0);
                                              }
                                              DAT_1826cda70 = pcVar23;
                                            }
                                            lVar15 = (*DAT_1826cda70)(lVar15);
                                            if (lVar15 == 0) break;
                                            uVar24 = 0;
                                          }
                                          else {
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               (pUVar28 = 
                                                  EmotionPanelNewViewCom__get_UDayitem1_CanvasGroup
                                                            (pEVar22,(MethodInfo *)0x0),
                                               pUVar28 == (UnityEngine_CanvasGroup_o *)0x0)) break;
                                            UnityEngine_CanvasGroup__set_alpha(pUVar28,uVar8,0);
                                            pEVar22 = (__this->fields).m_view;
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               ((pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem1_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                                pUVar14 == (UnityEngine_Transform_o *)0x0 ||
                                                (lVar15 = UnityEngine_Transform__Find
                                                                    (pUVar14,STR_Image_2704190,0),
                                                lVar15 == 0)))) break;
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar23 == (code *)0x0) {
                                                uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar24,0);
                                              }
                                              DAT_1826cda70 = pcVar23;
                                            }
                                            lVar15 = (*DAT_1826cda70)(lVar15);
                                            if (lVar15 == 0) break;
                                            uVar24 = 1;
                                          }
                                          UnityEngine_GameObject__SetActive(lVar15,uVar24,0);
                                          pEVar6 = (__this->fields).m_emotionSystem;
                                          if ((pEVar6 == (EmotionSystem_o *)0x0) ||
                                             (pEVar7 = (pEVar6->fields).EveryFunWork,
                                             pEVar7 == (EveryFunWorkInfo_array *)0x0)) break;
                                          if ((uint)pEVar7->max_length < 2) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if (pEVar7->m_Items[1] == (EveryFunWorkInfo_o *)0x0)
                                          break;
                                          pEVar22 = (__this->fields).m_view;
                                          if ((pEVar7->m_Items[1]->fields).isfinish == false) {
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               (pUVar28 = 
                                                  EmotionPanelNewViewCom__get_UDayitem2_CanvasGroup
                                                            (pEVar22,(MethodInfo *)0x0),
                                               pUVar28 == (UnityEngine_CanvasGroup_o *)0x0)) break;
                                            UnityEngine_CanvasGroup__set_alpha(pUVar28,uVar9,0);
                                            pEVar22 = (__this->fields).m_view;
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               ((pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem2_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                                pUVar14 == (UnityEngine_Transform_o *)0x0 ||
                                                (lVar15 = UnityEngine_Transform__Find
                                                                    (pUVar14,STR_Image_2704190,0),
                                                lVar15 == 0)))) break;
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar23 == (code *)0x0) {
                                                uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar24,0);
                                              }
                                              DAT_1826cda70 = pcVar23;
                                            }
                                            lVar15 = (*DAT_1826cda70)(lVar15);
                                            if (lVar15 == 0) break;
                                            uVar24 = 0;
                                          }
                                          else {
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               (pUVar28 = 
                                                  EmotionPanelNewViewCom__get_UDayitem2_CanvasGroup
                                                            (pEVar22,(MethodInfo *)0x0),
                                               pUVar28 == (UnityEngine_CanvasGroup_o *)0x0)) break;
                                            UnityEngine_CanvasGroup__set_alpha(pUVar28,uVar8,0);
                                            pEVar22 = (__this->fields).m_view;
                                            if ((pEVar22 == (EmotionPanelNewViewCom_o *)0x0) ||
                                               ((pUVar14 = 
                                                  EmotionPanelNewViewCom__get_UDayitem2_Transform
                                                            (pEVar22,(MethodInfo *)0x0),
                                                pUVar14 == (UnityEngine_Transform_o *)0x0 ||
                                                (lVar15 = UnityEngine_Transform__Find
                                                                    (pUVar14,STR_Image_2704190,0),
                                                lVar15 == 0)))) break;
                                            if (DAT_1826cda70 == (code *)0x0) {
                                              pcVar23 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                              if (pcVar23 == (code *)0x0) {
                                                uVar24 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar24,0);
                                              }
                                              DAT_1826cda70 = pcVar23;
                                            }
                                            lVar15 = (*DAT_1826cda70)(lVar15);
                                            if (lVar15 == 0) break;
                                            uVar24 = 1;
                                          }
                                          UnityEngine_GameObject__SetActive(lVar15,uVar24,0);
                                          return;
                                        }
                                        pIVar21 = (Il2CppObject *)
                                                  FUN_18011e230(
                                                  EmotionPanelNew_<>c__DisplayClass8_0_TypeInfo);
                                        if (pIVar21 == (Il2CppObject *)0x0) break;
                                        pIVar21[1].monitor = __this;
                                        pEVar22 = (__this->fields).m_view;
                                        if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
                                        pUVar14 = EmotionPanelNewViewCom__get_UAllItemParent_Transform
                                                            (pEVar22,(MethodInfo *)0x0);
                                        local_res8 = (LanguageTools_o *)
                                                     CONCAT44(local_res8._4_4_,uVar29 + 1);
                                        uVar24 = FUN_18011de60(int_TypeInfo,&local_res8);
                                        System_String__Concat(STR_UItem_272ac60,uVar24);
                                        if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
                                        pIVar25 = (Il2CppClass *)
                                                  UnityEngine_Transform__Find(pUVar14);
                                        pIVar21[1].klass = pIVar25;
                                        if ((pSVar4 == (
                                                  System_Collections_Generic_List_HappyPlayConfig__o
                                                  *)0x0) || (pIVar25 == (Il2CppClass *)0x0)) break;
                                        if ((int)uVar29 < (pSVar4->fields)._size) {
                                          pUVar14 = (UnityEngine_Transform_o *)
                                                    UnityEngine_Transform__Find();
                                          pUVar20 = Extension__Text(pUVar14,(MethodInfo *)0x0);
                                          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          local_res8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if ((uint)(pSVar4->fields)._size <= uVar29)
                                          goto LAB_180aa6ef8;
                                          lVar15 = *(longlong *)
                                                    ((longlong)((pSVar4->fields)._items)->m_Items +
                                                    local_res20 + -0x20);
                                          if ((lVar15 == 0) ||
                                             (pIVar5 = *(Il2CppObject **)(lVar15 + 0x18),
                                             pSVar17 == (System_Object_array *)0x0)) break;
                                          if ((pIVar5 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar5,(((pSVar17->obj).klass)
                                                                            ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = pIVar5;
                                          if (((local_res8 == (LanguageTools_o *)0x0) ||
                                              (pSVar19 = LanguageTools__GetLanguage
                                                                   (local_res8,pSVar17,
                                                                    (MethodInfo *)0x0),
                                              pUVar20 == (UnityEngine_UI_Text_o *)0x0)) ||
                                             ((*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                        (pUVar20,pSVar19),
                                             pIVar21[1].klass == (Il2CppClass *)0x0)) break;
                                          pUVar14 = (UnityEngine_Transform_o *)
                                                    UnityEngine_Transform__Find();
                                          pUVar20 = Extension__Text(pUVar14,(MethodInfo *)0x0);
                                          local_res8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                          pSVar17 = (System_Object_array *)
                                                    FUN_18010dcc0(object___TypeInfo,1);
                                          if ((uint)(pSVar4->fields)._size <= uVar29)
                                          goto LAB_180aa6ef8;
                                          lVar15 = *(longlong *)
                                                    ((longlong)((pSVar4->fields)._items)->m_Items +
                                                    local_res20 + -0x20);
                                          if ((lVar15 == 0) ||
                                             (pIVar5 = *(Il2CppObject **)(lVar15 + 0x20),
                                             pSVar17 == (System_Object_array *)0x0)) break;
                                          if ((pIVar5 != (Il2CppObject *)0x0) &&
                                             (lVar15 = FUN_18011e180(pIVar5,(((pSVar17->obj).klass)
                                                                            ->_1).element_class),
                                             lVar15 == 0)) {
                                            uVar24 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          if ((int)pSVar17->max_length == 0) {
                                            uVar24 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bcd0(uVar24,0);
                                          }
                                          pSVar17->m_Items[0] = pIVar5;
                                          if ((local_res8 == (LanguageTools_o *)0x0) ||
                                             (pSVar19 = LanguageTools__GetLanguage
                                                                  (local_res8,pSVar17,
                                                                   (MethodInfo *)0x0),
                                             pUVar20 == (UnityEngine_UI_Text_o *)0x0)) break;
                                          (*(pUVar20->klass->vtable)._75_set_text.methodPtr)
                                                    (pUVar20,pSVar19,
                                                     (pUVar20->klass->vtable)._75_set_text.method);
                                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                                             ((pFVar2 = (pFVar1->fields).m_PlayerManager,
                                              pFVar2 == (FrameWork_PlayerManager_o *)0x0 ||
                                              (__this_00 = (pFVar2->fields).PlayerConf,
                                              __this_00 == (PlayerConf_o *)0x0)))) break;
                                          iVar12 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0)
                                          ;
                                          if ((uint)(pSVar4->fields)._size <= uVar29)
                                          goto LAB_180aa6ef8;
                                          lVar15 = *(longlong *)
                                                    ((longlong)((pSVar4->fields)._items)->m_Items +
                                                    local_res20 + -0x20);
                                          if (lVar15 == 0) break;
                                          if (iVar12 < *(int *)(lVar15 + 0x30)) {
                                            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                     Instance;
                                            if (pFVar1 == (FrameWork_GameManager_o *)0x0) break;
                                            if ((pFVar1->fields).StroyID != 1) goto LAB_180aa5c90;
                                            if ((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                                               (lVar15 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar21[1].klass,
                                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<CanvasGroup>__
                                                  ), lVar15 == 0)) break;
                                            uVar30 = uVar8;
                                          }
                                          else {
LAB_180aa5c90:
                                            if ((pIVar21[1].klass == (Il2CppClass *)0x0) ||
                                               (lVar15 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pIVar21[1].klass,
                                                                                                                          
                                                  Method_UnityEngine_Component_GetComponent<CanvasGroup>__
                                                  ), lVar15 == 0)) break;
                                            uVar30 = uVar9;
                                          }
                                          UnityEngine_CanvasGroup__set_alpha(lVar15,uVar30,0);
                                          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->
                                                   Instance;
                                          if (pFVar1 == (FrameWork_GameManager_o *)0x0) break;
                                          __this_01 = (pFVar1->fields).m_ResTools;
                                          if ((uint)(pSVar4->fields)._size <= uVar29) {
LAB_180aa6ef8:
                    /* WARNING: Subroutine does not return */
                                            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                                          }
                                          lVar15 = *(longlong *)
                                                    ((longlong)((pSVar4->fields)._items)->m_Items +
                                                    local_res20 + -0x20);
                                          if (lVar15 == 0) break;
                                          pSVar19 = *(System_String_o **)(lVar15 + 0x28);
                                          action = (System_Action_Sprite__o *)
                                                   FUN_18011e230(System_Action<Sprite>_TypeInfo);
                                          piVar10 = 
                                          Method_EmotionPanelNew_<>c__DisplayClass8_0_<OnWillShowPanel>b__4__
                                          ;
                                          (action->fields).super.super.method_ptr =
                                               *
                                               Method_EmotionPanelNew_<>c__DisplayClass8_0_<OnWillShowPanel>b__4__
                                          ;
                                          (action->fields).super.super.method = (intptr_t)piVar10;
                                          (action->fields).super.super.m_target = pIVar21;
                                          if (__this_01 == (ResTools_o *)0x0) break;
                                          ResTools__LoadSprite
                                                    (__this_01,pSVar19,action,(MethodInfo *)0x0);
                                        }
                                        else {
                                          lVar15 = 
                                                  UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                                            (pIVar25);
                                          if (lVar15 == 0) break;
                                          UnityEngine_GameObject__SetActive(lVar15);
                                        }
                                        local_res20 = local_res20 + 8;
                                        pEVar22 = (__this->fields).m_view;
                                        uVar29 = uVar29 + 1;
                                        if (pEVar22 == (EmotionPanelNewViewCom_o *)0x0) break;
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


// ==== EmotionPanelNew$$ShowPanel @ 180aa70d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew__ShowPanel
               (EmotionPanelNew_o *__this,System_Object_array *objs,MethodInfo *method)

{
  EmotionSystem_o *pEVar1;
  EmotionPanelNewViewCom_o *pEVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *__this_00;
  int iVar4;
  UnityEngine_UI_Image_o *pUVar5;
  longlong lVar6;
  System_Object_array *pParam;
  Il2CppObject *pIVar7;
  System_ValueTuple_EmotionState__int__o SVar8;
  UnityEngine_CanvasGroup_o *pUVar9;
  UnityEngine_Transform_o *pUVar10;
  code *pcVar11;
  undefined8 uVar12;
  float fVar13;
  undefined1 local_res8 [8];
  
  if (DAT_1826c5930 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d3c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5930 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pEVar1 = (__this->fields).m_emotionSystem;
  if (pEVar1 == (EmotionSystem_o *)0x0) goto LAB_180aa7552;
  fVar13 = (pEVar1->fields).EmotionValue / DAT_1823666f8;
  pEVar2 = (__this->fields).m_view;
  if ((pEVar2 == (EmotionPanelNewViewCom_o *)0x0) ||
     (pUVar5 = EmotionPanelNewViewCom__get_UEmotionSlider_Image(pEVar2,(MethodInfo *)0x0),
     pUVar5 == (UnityEngine_UI_Image_o *)0x0)) goto LAB_180aa7552;
  UnityEngine_UI_Image__set_fillAmount(pUVar5,0,0);
  pEVar2 = (__this->fields).m_view;
  if (pEVar2 == (EmotionPanelNewViewCom_o *)0x0) goto LAB_180aa7552;
  pUVar5 = EmotionPanelNewViewCom__get_UEmotionSlider_Image(pEVar2,(MethodInfo *)0x0);
  lVar6 = DG_Tweening_DOTweenModuleUI__DOFillAmount(pUVar5,fVar13,fVar13);
  if (lVar6 != 0) {
    if (*(char *)(lVar6 + 0xe8) == '\0') {
      if (lVar6 == 0) goto LAB_180aa71fc;
    }
    else {
      *(undefined4 *)(lVar6 + 0xb4) = 1;
      *(undefined8 *)(lVar6 + 0xb8) = 0;
    }
    if ((*(char *)(lVar6 + 0xe8) != '\0') && (*(char *)(lVar6 + 0x100) == '\0')) {
      *(undefined1 *)(lVar6 + 0x9c) = 1;
    }
  }
LAB_180aa71fc:
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar3->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    local_res8[0] = 1;
    pIVar7 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar7 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(pIVar7,(((pParam->obj).klass)->_1).element_class), lVar6 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pParam->m_Items[0] = pIVar7;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(__this_00,0x138b,pParam,(MethodInfo *)0x0);
        SVar8 = EmotionSystem__GetEmotionState(DAT_182366964,(MethodInfo *)0x0);
        iVar4 = SVar8.fields.Item1;
        if (iVar4 == 0) {
          pEVar2 = (__this->fields).m_view;
          if ((pEVar2 != (EmotionPanelNewViewCom_o *)0x0) &&
             (pUVar9 = EmotionPanelNewViewCom__get_UGreenEmotion_CanvasGroup
                                 (pEVar2,(MethodInfo *)0x0),
             pUVar9 != (UnityEngine_CanvasGroup_o *)0x0)) {
            if (DAT_1826d3d58 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
              if (pcVar11 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826d3d58 = pcVar11;
            }
            (*DAT_1826d3d58)(pUVar9,DAT_182365f50);
            pEVar2 = (__this->fields).m_view;
            if (((pEVar2 != (EmotionPanelNewViewCom_o *)0x0) &&
                (pUVar10 = EmotionPanelNewViewCom__get_UDGreenColor_Transform
                                     (pEVar2,(MethodInfo *)0x0),
                pUVar10 != (UnityEngine_Transform_o *)0x0)) &&
               (lVar6 = UnityEngine_Transform__Find(pUVar10,STR_Image_2704190,0), lVar6 != 0)) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar11 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar11;
              }
              lVar6 = (*DAT_1826cda70)(lVar6);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar11 = (code *)FUN_180117fa0(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                  if (pcVar11 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826ccce0 = pcVar11;
                }
                (*DAT_1826ccce0)(lVar6,1);
                return;
              }
            }
          }
        }
        else {
          if (iVar4 == 1) {
            pEVar2 = (__this->fields).m_view;
            if ((pEVar2 == (EmotionPanelNewViewCom_o *)0x0) ||
               (pUVar9 = EmotionPanelNewViewCom__get_UYelloEmotion_CanvasGroup
                                   (pEVar2,(MethodInfo *)0x0),
               pUVar9 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180aa7552;
            UnityEngine_CanvasGroup__set_alpha(pUVar9,DAT_182365f50,0);
            pEVar2 = (__this->fields).m_view;
            if ((pEVar2 == (EmotionPanelNewViewCom_o *)0x0) ||
               ((pUVar10 = EmotionPanelNewViewCom__get_UDYelloColor_Transform
                                     (pEVar2,(MethodInfo *)0x0),
                pUVar10 == (UnityEngine_Transform_o *)0x0 ||
                (lVar6 = UnityEngine_Transform__Find(pUVar10,STR_Image_2704190,0), lVar6 == 0))))
            goto LAB_180aa7552;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar11 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cda70 = pcVar11;
            }
            lVar6 = (*DAT_1826cda70)(lVar6);
          }
          else {
            if (iVar4 == 2) {
              pEVar2 = (__this->fields).m_view;
              if ((pEVar2 == (EmotionPanelNewViewCom_o *)0x0) ||
                 (pUVar9 = EmotionPanelNewViewCom__get_URedEmotion_CanvasGroup
                                     (pEVar2,(MethodInfo *)0x0),
                 pUVar9 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180aa7552;
              UnityEngine_CanvasGroup__set_alpha(pUVar9,DAT_182365f50,0);
              pEVar2 = (__this->fields).m_view;
              if (pEVar2 == (EmotionPanelNewViewCom_o *)0x0) goto LAB_180aa7552;
              pUVar10 = EmotionPanelNewViewCom__get_UDRedColor_Transform(pEVar2,(MethodInfo *)0x0);
            }
            else {
              if (iVar4 != 3) {
                return;
              }
              pEVar2 = (__this->fields).m_view;
              if ((pEVar2 == (EmotionPanelNewViewCom_o *)0x0) ||
                 (pUVar9 = EmotionPanelNewViewCom__get_UGaryEmotion_CanvasGroup
                                     (pEVar2,(MethodInfo *)0x0),
                 pUVar9 == (UnityEngine_CanvasGroup_o *)0x0)) goto LAB_180aa7552;
              UnityEngine_CanvasGroup__set_alpha(pUVar9,DAT_182365f50,0);
              pEVar2 = (__this->fields).m_view;
              if (pEVar2 == (EmotionPanelNewViewCom_o *)0x0) goto LAB_180aa7552;
              pUVar10 = EmotionPanelNewViewCom__get_UDGrayColor_Transform(pEVar2,(MethodInfo *)0x0);
            }
            if ((pUVar10 == (UnityEngine_Transform_o *)0x0) ||
               (lVar6 = UnityEngine_Transform__Find(pUVar10,STR_Image_2704190,0), lVar6 == 0))
            goto LAB_180aa7552;
            lVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar6,0);
          }
          if (lVar6 != 0) {
            UnityEngine_GameObject__SetActive(lVar6,1,0);
            return;
          }
        }
      }
    }
  }
LAB_180aa7552:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNew$$<OnWillShowPanel>b__8_1 @ 180aa75c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EmotionPanelNew__<OnWillShowPanel>b__8_1
               (EmotionPanelNew_o *__this,HappyPlayConfig_o *v,MethodInfo *method)

{
  uint uVar1;
  EmotionSystem_o *pEVar2;
  EveryFunWorkInfo_array *pEVar3;
  undefined8 uVar4;
  
  if (v != (HappyPlayConfig_o *)0x0) {
    pEVar2 = (__this->fields).m_emotionSystem;
    uVar1 = (v->fields).playID;
    method = (MethodInfo *)(ulonglong)uVar1;
    if ((pEVar2 != (EmotionSystem_o *)0x0) &&
       (pEVar3 = (pEVar2->fields).EveryFunWork, pEVar3 != (EveryFunWorkInfo_array *)0x0)) {
      if ((int)pEVar3->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      __this = (EmotionPanelNew_o *)0x0;
      if (pEVar3->m_Items[0] != (EveryFunWorkInfo_o *)0x0) {
        return uVar1 == (pEVar3->m_Items[0]->fields).workid;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,v,method);
}


// ==== EmotionPanelNew$$<OnWillShowPanel>b__8_3 @ 180aa7610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool EmotionPanelNew__<OnWillShowPanel>b__8_3
               (EmotionPanelNew_o *__this,HappyPlayConfig_o *v,MethodInfo *method)

{
  uint uVar1;
  EmotionSystem_o *pEVar2;
  EveryFunWorkInfo_array *pEVar3;
  undefined8 uVar4;
  
  if (v != (HappyPlayConfig_o *)0x0) {
    pEVar2 = (__this->fields).m_emotionSystem;
    uVar1 = (v->fields).playID;
    method = (MethodInfo *)(ulonglong)uVar1;
    if ((pEVar2 != (EmotionSystem_o *)0x0) &&
       (pEVar3 = (pEVar2->fields).EveryFunWork, pEVar3 != (EveryFunWorkInfo_array *)0x0)) {
      if ((uint)pEVar3->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      __this = (EmotionPanelNew_o *)0x0;
      if (pEVar3->m_Items[1] != (EveryFunWorkInfo_o *)0x0) {
        return uVar1 == (pEVar3->m_Items[1]->fields).workid;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,v,method);
}


// ==== EmotionPanelNew.<>c$$.cctor @ 180aa7660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew_<>c___cctor(MethodInfo *method)

{
  EmotionPanelNew___c_o *pEVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5946 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x530a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5946 = '\x01';
  }
  pEVar1 = (EmotionPanelNew___c_o *)FUN_18011e230(EmotionPanelNew_<>c_TypeInfo);
  EmotionPanelNew_<>c_TypeInfo->static_fields->__9 = pEVar1;
  return;
}


// ==== EmotionPanelNew.<>c$$<OnInit>b__5_0 @ 180aa76e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew_<>c__<OnInit>b__5_0(EmotionPanelNew___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c597d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50e7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c597d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== EmotionPanelNew.<>c__DisplayClass8_0$$<OnWillShowPanel>b__4 @ 180aa77a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EmotionPanelNew_<>c__DisplayClass8_0__<OnWillShowPanel>b__4
               (EmotionPanelNew___c__DisplayClass8_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  EmotionPanelNew_o *pEVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c58e3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52d1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c58e3 = '\x01';
  }
  pEVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pEVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pUVar2 = (__this->fields).itemtrans;
  if (DAT_1826c4cb8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cb8 = '\x01';
  }
  if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
     (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar4,s,0);
  return;
}


