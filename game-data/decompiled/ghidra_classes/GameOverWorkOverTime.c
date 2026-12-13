// ==== GameOverWorkOverTime$$OnInit @ 1808c1250

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__OnInit(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4be8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2589c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4be8 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).confirmBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pUVar1 = (__this->fields).confirmBtn;
    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
      pUVar2 = (pUVar1->fields).m_OnClick;
      lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar3 = Method_GameOverWorkOverTime_<OnInit>b__8_0__;
      *(undefined8 *)(lVar4 + 0x10) = *Method_GameOverWorkOverTime_<OnInit>b__8_0__;
      *(undefined8 **)(lVar4 + 0x28) = puVar3;
      *(GameOverWorkOverTime_o **)(lVar4 + 0x20) = __this;
      if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
        pUVar1 = (__this->fields).cancelBtn;
        if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
           (pUVar2 = (pUVar1->fields).m_OnClick,
           pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
          pUVar1 = (__this->fields).cancelBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar3 = Method_GameOverWorkOverTime_<OnInit>b__8_1__;
            *(undefined8 *)(lVar4 + 0x10) = *Method_GameOverWorkOverTime_<OnInit>b__8_1__;
            *(undefined8 **)(lVar4 + 0x28) = puVar3;
            *(GameOverWorkOverTime_o **)(lVar4 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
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


// ==== GameOverWorkOverTime$$HidePanel @ 1808c13a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__HidePanel(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4c03 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25890 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c03 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xd4,(MethodInfo *)0x0);
  return;
}


// ==== GameOverWorkOverTime$$ShowPanel @ 1808c1450

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__ShowPanel
               (GameOverWorkOverTime_o *__this,System_Object_array *objs,MethodInfo *method)

{
  float f;
  byte bVar1;
  UnityEngine_Events_UnityAction_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_GameObject_o *pUVar4;
  LanguageTools_o *pLVar5;
  System_Object_array *pSVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  System_String_o *pSVar9;
  longlong *plVar10;
  undefined8 uVar11;
  UnityEngine_Events_UnityAction_o *pUVar12;
  WorkStartConfig_o *pWVar13;
  undefined8 uVar14;
  float local_res10 [2];
  
  if (DAT_1826c4c09 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c09 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    if ((int)objs->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pIVar8 = objs->m_Items[0];
    if (pIVar8 != (Il2CppObject *)0x0) {
      if ((pIVar8->klass->_1).element_class != (int_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pIVar8);
      }
      (__this->fields).overtime = *(int32_t *)&pIVar8[1].klass;
      if ((uint)objs->max_length < 2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pWVar13 = (WorkStartConfig_o *)objs->m_Items[1];
      if (pWVar13 == (WorkStartConfig_o *)0x0) {
        pWVar13 = (WorkStartConfig_o *)0x0;
      }
      else {
        bVar1 = (WorkStartConfig_TypeInfo->_2).typeHierarchyDepth;
        if (((pWVar13->klass->_2).typeHierarchyDepth < bVar1) ||
           ((pWVar13->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
            (Il2CppClass *)WorkStartConfig_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pWVar13);
        }
      }
      (__this->fields).config = pWVar13;
      if ((uint)objs->max_length < 3) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pIVar8 = objs->m_Items[2];
      if (pIVar8 != (Il2CppObject *)0x0) {
        if ((pIVar8->klass->_1).element_class != (float_TypeInfo->_1).element_class) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bf90(pIVar8);
        }
        (__this->fields).totalwages = *(float *)&pIVar8[1].klass;
        if ((uint)objs->max_length < 4) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pUVar2 = (UnityEngine_Events_UnityAction_o *)objs->m_Items[3];
        pUVar12 = (UnityEngine_Events_UnityAction_o *)0x0;
        if ((pUVar2 != (UnityEngine_Events_UnityAction_o *)0x0) &&
           (pUVar2->klass == UnityEngine_Events_UnityAction_TypeInfo)) {
          pUVar12 = pUVar2;
        }
        (__this->fields).action = pUVar12;
        if ((__this->fields).overtime == 2) {
          (__this->fields).overtime = 4;
          pUVar3 = (__this->fields).content;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR_____________________0________________2703488 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR_____________________0________________2703488,
                                      (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[0] = STR_____________________0________________2703488;
            local_res10[0] = 5.60519e-45;
            pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)
               ) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar6->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[1] = pIVar8;
            if ((pLVar5 != (LanguageTools_o *)0x0) &&
               (LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
               pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3);
              Extension__SetVisable((__this->fields).workoverObj,false,(MethodInfo *)0x0);
              Extension__SetVisable((__this->fields).friendShipObj,true,(MethodInfo *)0x0);
              pUVar4 = (__this->fields).friendShipObj;
              if (DAT_1826c4cb6 == '\0') {
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cb6 = '\x01';
              }
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                plVar10 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar4,Method_UnityEngine_GameObject_GetComponent<Text>__);
                pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar6 != (System_Object_array *)0x0) {
                  if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR____2703ec0,(((pSVar6->obj).klass)->_1).element_class
                                           ), lVar7 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((int)pSVar6->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar6->m_Items[0] = STR____2703ec0;
                  if (pLVar5 != (LanguageTools_o *)0x0) {
                    pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                    local_res10[0] = 7.00649e-45;
                    uVar11 = FUN_18011de60(int_TypeInfo,local_res10);
                    uVar11 = System_String__Concat(pSVar9,STR___2710a28,uVar11,0);
                    if (plVar10 != (longlong *)0x0) {
                      lVar7 = *plVar10;
                      uVar14 = *(undefined8 *)(lVar7 + 0x5e8);
                      goto LAB_1808c189c;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          (__this->fields).overtime = 6;
          pUVar3 = (__this->fields).content;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          if (pSVar6 != (System_Object_array *)0x0) {
            if ((STR_______________0______1___________2702c08 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(STR_______________0______1___________2702c08,
                                      (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[0] = STR_______________0______1___________2702c08;
            local_res10[0] = 8.40779e-45;
            pIVar8 = (Il2CppObject *)FUN_18011de60(int_TypeInfo);
            if ((pIVar8 != (Il2CppObject *)0x0) && (lVar7 = FUN_18011e180(pIVar8), lVar7 == 0)) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar6->max_length < 2) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[1] = pIVar8;
            f = (__this->fields).totalwages;
            if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((Tools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_res10[0] = Tools__FloatToN2(f,(MethodInfo *)0x0);
            pIVar8 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res10);
            if ((pIVar8 != (Il2CppObject *)0x0) &&
               (lVar7 = FUN_18011e180(pIVar8,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)
               ) {
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((uint)pSVar6->max_length < 3) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar6->m_Items[2] = pIVar8;
            if ((pLVar5 != (LanguageTools_o *)0x0) &&
               (pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0),
               pUVar3 != (UnityEngine_UI_Text_o *)0x0)) {
              (*(pUVar3->klass->vtable)._75_set_text.methodPtr)(pUVar3,pSVar9);
              Extension__SetVisable((__this->fields).workoverObj,true,(MethodInfo *)0x0);
              Extension__SetVisable((__this->fields).friendShipObj,false,(MethodInfo *)0x0);
              pUVar4 = (__this->fields).workoverObj;
              if (DAT_1826c4cb6 == '\0') {
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23290 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23294 + DAT_1826bf490))
                ;
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cb6 = '\x01';
              }
              if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                plVar10 = (longlong *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (pUVar4,Method_UnityEngine_GameObject_GetComponent<Text>__);
                pLVar5 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar6 != (System_Object_array *)0x0) {
                  if ((STR_____2702ec8 != (Il2CppObject *)0x0) &&
                     (lVar7 = FUN_18011e180(STR_____2702ec8,
                                            (((pSVar6->obj).klass)->_1).element_class), lVar7 == 0))
                  {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((int)pSVar6->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar6->m_Items[0] = STR_____2702ec8;
                  if (pLVar5 != (LanguageTools_o *)0x0) {
                    pSVar9 = LanguageTools__GetLanguage(pLVar5,pSVar6,(MethodInfo *)0x0);
                    local_res10[0] = Tools__FloatToN2((__this->fields).totalwages,(MethodInfo *)0x0)
                    ;
                    uVar11 = FUN_18011de60(float_TypeInfo,local_res10);
                    uVar11 = System_String__Concat(pSVar9,STR___2710a28,uVar11,0);
                    if (plVar10 != (longlong *)0x0) {
                      lVar7 = *plVar10;
                      uVar14 = *(undefined8 *)(lVar7 + 0x5e8);
LAB_1808c189c:
                    /* WARNING: Could not recover jumptable at 0x0001808c18ba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(lVar7 + 0x5e0))(plVar10,uVar11,uVar14);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOverWorkOverTime$$.ctor @ 1808c1c60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime___ctor(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 4;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== GameOverWorkOverTime$$<OnInit>b__8_0 @ 1808c1c80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__<OnInit>b__8_0(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar4;
  Il2CppObject *pIVar5;
  Il2CppObject *pIVar6;
  System_Object_array *objs;
  longlong lVar7;
  undefined8 uVar8;
  
  if (DAT_1826c4c6f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c6f = '\x01';
  }
  pUVar1 = (__this->fields).confirmBtn;
  if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar2 = (pUVar1->fields).m_OnClick,
     pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pIVar5 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_GameOverWorkOverTime_<OnInit>b__8_2__;
      pIVar5[1].klass = (Il2CppClass *)*Method_GameOverWorkOverTime_<OnInit>b__8_2__;
      pIVar5[2].monitor = puVar4;
      pIVar5[2].klass = (Il2CppClass *)__this;
      pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
      puVar4 = Method_GameOverWorkOverTime_<OnInit>b__8_3__;
      pIVar6[1].klass = (Il2CppClass *)*Method_GameOverWorkOverTime_<OnInit>b__8_3__;
      pIVar6[2].monitor = puVar4;
      pIVar6[2].klass = (Il2CppClass *)__this;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar3->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (objs != (System_Object_array *)0x0) {
          lVar7 = FUN_18011e180(pIVar5,(((objs->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)objs->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[0] = pIVar5;
          lVar7 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar7 == 0) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          objs->m_Items[1] = pIVar6;
          if (__this_01 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_01,0xd5,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GameOverWorkOverTime$$<OnInit>b__8_2 @ 1808c1ea0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__<OnInit>b__8_2(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  FrameWork_MessageManager_o *__this_02;
  WorkStartConfig_o *pWVar3;
  TransitionPanel_o *pTVar4;
  longlong *plVar5;
  LanguageTools_o *__this_03;
  System_Object_array *pSVar6;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  float fVar12;
  float local_res8 [2];
  
  if (DAT_1826c4c36 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258b8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c36 = '\x01';
  }
  if ((__this->fields).overtime == 4) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_02 = (pFVar1->fields).m_MessageManager;
      pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      local_res8[0] = 1.26117e-44;
      pIVar11 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pSVar6 != (System_Object_array *)0x0) {
        if ((pIVar11 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar11,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((int)pSVar6->max_length == 0) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar6->m_Items[0] = pIVar11;
        uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar11 = (Il2CppObject *)System_Number__FormatSingle(DAT_1823663b4,0,uVar9);
        if ((pIVar11 != (Il2CppObject *)0x0) &&
           (lVar7 = FUN_18011e180(pIVar11,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0)) {
          uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        if ((uint)pSVar6->max_length < 2) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pSVar6->m_Items[1] = pIVar11;
        pWVar3 = (__this->fields).config;
        if (pWVar3 != (WorkStartConfig_o *)0x0) {
          local_res8[0] = (float)(pWVar3->fields).NPCID;
          pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if ((pIVar11 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(pIVar11,(((pSVar6->obj).klass)->_1).element_class), lVar7 == 0))
          {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((uint)pSVar6->max_length < 3) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar6->m_Items[2] = pIVar11;
          if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
            FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xbb9,pSVar6,(MethodInfo *)0x0)
            ;
            return;
          }
        }
      }
    }
  }
  else {
    fVar12 = (__this->fields).totalwages;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar12 = Tools__FloatToN2(fVar12,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       (__this_00 = (pFVar2->fields).PlayerConf, __this_00 != (PlayerConf_o *)0x0)) {
      PlayerConf__set_money(__this_00,fVar12 + (__this_00->fields)._money,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar1->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
        pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                           (__this_01,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
        plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar6 != (System_Object_array *)0x0) {
          if ((STR_______2703470 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR_______2703470,(((pSVar6->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pSVar6->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pSVar6->m_Items[0] = STR_______2703470;
          if (__this_03 != (LanguageTools_o *)0x0) {
            pSVar8 = LanguageTools__GetLanguage(__this_03,pSVar6,(MethodInfo *)0x0);
            local_res8[0] = fVar12;
            uVar9 = FUN_18011de60(float_TypeInfo,local_res8);
            lVar7 = System_String__Concat(pSVar8,STR____27056b8,uVar9,0);
            if (plVar5 != (longlong *)0x0) {
              if ((lVar7 != 0) &&
                 (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)plVar5[3] == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar5[4] = lVar7;
              local_res8[0] = 1.4013e-45;
              lVar7 = FUN_18011de60(int_TypeInfo,local_res8);
              if ((lVar7 != 0) &&
                 (lVar10 = FUN_18011e180(lVar7,*(undefined8 *)(*plVar5 + 0x40)), lVar10 == 0)) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if (*(uint *)(plVar5 + 3) < 2) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              plVar5[5] = lVar7;
              if (pTVar4 != (TransitionPanel_o *)0x0) {
                (*(pTVar4->klass->vtable)._10_ShowPanel.methodPtr)
                          (pTVar4,plVar5,(pTVar4->klass->vtable)._10_ShowPanel.method);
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


// ==== GameOverWorkOverTime$$<OnInit>b__8_3 @ 1808c2360

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__<OnInit>b__8_3(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  FrameWork_TimerCallback_o *__this_00;
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *__this_01;
  WorkStartConfig_o *pWVar3;
  FrameWork_MessageManager_o *__this_02;
  int iVar4;
  System_Object_array *pParam;
  Il2CppObject *pIVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  uint local_res8 [2];
  
  if (DAT_1826c4c37 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c37 = '\x01';
  }
  __this_00 = (FrameWork_TimerCallback_o *)(__this->fields).action;
  if (__this_00 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_00,(MethodInfo *)0x0);
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_01 = (pFVar2->fields).GetPlayerDataSystem;
    pWVar3 = (__this->fields).config;
    if ((pWVar3 != (WorkStartConfig_o *)0x0) && (__this_01 != (PlayerDataSystem_o *)0x0)) {
      fVar8 = PlayerDataSystem__NightWorkFactor(__this_01,(pWVar3->fields).workID,(MethodInfo *)0x0)
      ;
      pWVar3 = (__this->fields).config;
      if (pWVar3 != (WorkStartConfig_o *)0x0) {
        iVar4 = (pWVar3->fields).workTime;
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        iVar4 = UnityEngine_Mathf__RoundToInt((float)iVar4 * fVar8,0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_02 = (pFVar1->fields).m_MessageManager;
          pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
          local_res8[0] = (__this->fields).overtime + iVar4;
          pIVar5 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
          if (pParam != (System_Object_array *)0x0) {
            if (pIVar5 != (Il2CppObject *)0x0) {
              lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
            }
            if ((int)pParam->max_length == 0) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pParam->m_Items[0] = pIVar5;
            local_res8[0] = local_res8[0] & 0xffffff00;
            pIVar5 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
            if (pIVar5 != (Il2CppObject *)0x0) {
              lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
            }
            if ((uint)pParam->max_length < 2) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pParam->m_Items[1] = pIVar5;
            local_res8[0] = DAT_182365f50;
            pIVar5 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
            if (pIVar5 != (Il2CppObject *)0x0) {
              lVar6 = FUN_18011e180(pIVar5,(((pParam->obj).klass)->_1).element_class);
              if (lVar6 == 0) {
                uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
            }
            if ((uint)pParam->max_length < 3) {
              uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar7,0);
            }
            pParam->m_Items[2] = pIVar5;
            if (__this_02 != (FrameWork_MessageManager_o *)0x0) {
              FrameWork_MessageManager__DelayDispatchMessage
                        (__this_02,0xbba,pParam,(MethodInfo *)0x0);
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


// ==== GameOverWorkOverTime$$<OnInit>b__8_1 @ 1808c2630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GameOverWorkOverTime__<OnInit>b__8_1(GameOverWorkOverTime_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  WorkStartConfig_o *pWVar5;
  FrameWork_TimerCallback_o *__this_01;
  FrameWork_PlayerManager_o *pFVar6;
  PlayerDataSystem_o *__this_02;
  uint uVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  longlong lVar10;
  undefined8 uVar11;
  FrameWork_MessageManager_o *pFVar12;
  float fVar13;
  uint local_res8 [2];
  
  if (DAT_1826c4c29 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x258b4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c29 = '\x01';
  }
  pUVar2 = (__this->fields).cancelBtn;
  if ((pUVar2 != (UnityEngine_UI_Button_o *)0x0) &&
     (pUVar3 = (pUVar2->fields).m_OnClick,
     pUVar3 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar3,0);
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar4->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((__this->fields).overtime == 4) {
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1808c2b5e;
        pFVar12 = (pFVar4->fields).m_MessageManager;
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        local_res8[0] = 9;
        pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
        if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808c2b5e;
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = pIVar9;
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar9 = (Il2CppObject *)System_Number__FormatSingle();
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((uint)pSVar8->max_length < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[1] = pIVar9;
        pWVar5 = (__this->fields).config;
        if (pWVar5 == (WorkStartConfig_o *)0x0) goto LAB_1808c2b5e;
        local_res8[0] = (pWVar5->fields).NPCID;
        pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((uint)pSVar8->max_length < 3) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      else {
        if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1808c2b5e;
        pFVar12 = (pFVar4->fields).m_MessageManager;
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        local_res8[0] = 9;
        pIVar9 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
        if (pSVar8 == (System_Object_array *)0x0) goto LAB_1808c2b5e;
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar8->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[0] = pIVar9;
        System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar9 = (Il2CppObject *)System_Number__FormatSingle();
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((uint)pSVar8->max_length < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar8->m_Items[1] = pIVar9;
        pWVar5 = (__this->fields).config;
        if (pWVar5 == (WorkStartConfig_o *)0x0) goto LAB_1808c2b5e;
        local_res8[0] = (pWVar5->fields).NPCID;
        pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar9 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class), lVar10 == 0))
        {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((uint)pSVar8->max_length < 3) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
      }
      pSVar8->m_Items[2] = pIVar9;
      if (pFVar12 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DelayDispatchMessage(pFVar12,0xbb9,pSVar8,(MethodInfo *)0x0);
        __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).action;
        if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
          FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
        }
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar6 = (pFVar4->fields).m_PlayerManager, pFVar6 != (FrameWork_PlayerManager_o *)0x0))
        {
          __this_02 = (pFVar6->fields).GetPlayerDataSystem;
          pWVar5 = (__this->fields).config;
          if ((pWVar5 != (WorkStartConfig_o *)0x0) && (__this_02 != (PlayerDataSystem_o *)0x0)) {
            fVar13 = PlayerDataSystem__NightWorkFactor
                               (__this_02,(pWVar5->fields).workID,(MethodInfo *)0x0);
            pWVar5 = (__this->fields).config;
            if (pWVar5 != (WorkStartConfig_o *)0x0) {
              iVar1 = (pWVar5->fields).workTime;
              if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              uVar7 = UnityEngine_Mathf__RoundToInt((float)iVar1 * fVar13,0);
              pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                pFVar12 = (pFVar4->fields).m_MessageManager;
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
                local_res8[0] = uVar7;
                pIVar9 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if (pSVar8 != (System_Object_array *)0x0) {
                  if ((pIVar9 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar8->m_Items[0] = pIVar9;
                  local_res8[0] = local_res8[0] & 0xffffff00;
                  pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res8);
                  if ((pIVar9 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((uint)pSVar8->max_length < 2) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar8->m_Items[1] = pIVar9;
                  local_res8[0] = DAT_182365f50;
                  pIVar9 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res8);
                  if ((pIVar9 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  if ((uint)pSVar8->max_length < 3) {
                    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar11,0);
                  }
                  pSVar8->m_Items[2] = pIVar9;
                  if (pFVar12 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (pFVar12,0xbba,pSVar8,(MethodInfo *)0x0);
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
LAB_1808c2b5e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


