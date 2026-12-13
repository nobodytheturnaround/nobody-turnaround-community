// ==== RecordLineChartPanel$$Init @ 1805c5cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecordLineChartPanel__Init
               (RecordLineChartPanel_o *__this,OnlineShopPanel_o *_panel,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a97 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d460 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d464 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a97 = '\x01';
  }
  lVar4 = FUN_18011e230(RecordLineChartPanel_<>c__DisplayClass3_0_TypeInfo);
  if (lVar4 != 0) {
    *(OnlineShopPanel_o **)(lVar4 + 0x10) = _panel;
    *(RecordLineChartPanel_o **)(lVar4 + 0x18) = __this;
    pUVar1 = (__this->fields).CloseBtn;
    if ((pUVar1 != (UnityEngine_UI_Button_o *)0x0) &&
       (pUVar2 = (pUVar1->fields).m_OnClick,
       pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar2,0);
      pUVar1 = (__this->fields).CloseBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar5 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_RecordLineChartPanel_<>c__DisplayClass3_0_<Init>b__0__;
        *(undefined8 *)(lVar5 + 0x10) =
             *Method_RecordLineChartPanel_<>c__DisplayClass3_0_<Init>b__0__;
        *(undefined8 **)(lVar5 + 0x28) = puVar3;
        *(longlong *)(lVar5 + 0x20) = lVar4;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecordLineChartPanel$$OpenLineChart @ 1805c5e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecordLineChartPanel__OpenLineChart
               (RecordLineChartPanel_o *__this,System_String_o *_title,
               System_Collections_Generic_List_int__o *dataList,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_UI_Text_o *pUVar2;
  XCharts_LineChart_o *pXVar3;
  code *pcVar4;
  longlong lVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar6;
  undefined8 uVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (DAT_1826c3b16 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d468 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d46c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b16 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar4;
    }
    (*DAT_1826ccce0)(lVar5,1);
    pUVar2 = (__this->fields).title;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if (_title != (System_String_o *)0x0) {
        lVar5 = FUN_18011e180(_title,(((pars->obj).klass)->_1).element_class);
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
      pars->m_Items[0] = (Il2CppObject *)_title;
      if (__this_00 != (LanguageTools_o *)0x0) {
        pSVar6 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,pSVar6,(pUVar2->klass->vtable)._75_set_text.method);
          pXVar3 = (__this->fields).lineChart;
          if (pXVar3 != (XCharts_LineChart_o *)0x0) {
            (*(pXVar3->klass->vtable)._99_ClearData.methodPtr)
                      (pXVar3,(pXVar3->klass->vtable)._99_ClearData.method);
            if (dataList != (System_Collections_Generic_List_int__o *)0x0) {
              if (0 < (dataList->fields)._size) {
                lVar5 = 0x20;
                for (; uVar1 = (dataList->fields)._size, (int)uVar8 < (int)uVar1; uVar8 = uVar8 + 1)
                {
                  pXVar3 = (__this->fields).lineChart;
                  if (uVar1 <= uVar8) {
                    /* WARNING: Subroutine does not return */
                    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                  }
                  if (pXVar3 == (XCharts_LineChart_o *)0x0) goto LAB_1805c603d;
                  (*(pXVar3->klass->vtable)._106_AddData.methodPtr)
                            (pXVar3,0,(double)*(int *)((longlong)
                                                       ((dataList->fields)._items)->m_Items +
                                                      lVar5 + -0x20),0,
                             (pXVar3->klass->vtable)._106_AddData.method);
                  lVar5 = lVar5 + 4;
                }
              }
              pXVar3 = (__this->fields).lineChart;
              if (pXVar3 != (XCharts_LineChart_o *)0x0) {
                XCharts_BaseChart__RefreshChart(pXVar3,0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1805c603d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecordLineChartPanel.<>c__DisplayClass3_0$$<Init>b__0 @ 1805c60a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecordLineChartPanel_<>c__DisplayClass3_0__<Init>b__0
               (RecordLineChartPanel___c__DisplayClass3_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  OnlineShopPanel_o *pOVar2;
  RecordLineChartPanel_o *pRVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (DAT_1826c3abe == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x524c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3abe = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_AudioManager;
    pOVar2 = (__this->fields)._panel;
    if ((pOVar2 != (OnlineShopPanel_o *)0x0) && (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar2->fields).buttonClickAudio,(MethodInfo *)0x0);
      pRVar3 = (__this->fields).__4__this;
      if (pRVar3 != (RecordLineChartPanel_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pRVar3);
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
                    /* WARNING: Could not recover jumptable at 0x0001805c61b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


