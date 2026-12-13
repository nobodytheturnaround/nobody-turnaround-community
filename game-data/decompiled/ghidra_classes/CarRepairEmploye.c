// ==== CarRepairEmploye.<EmployeItemUpdate>d__24$$MoveNext @ 180014610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<EmployeItemUpdate>d__24__MoveNext
               (CarRepairEmploye__EmployeItemUpdate_d__24_o *__this,MethodInfo *method)

{
  FUN_180537160(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== CarRepairEmploye$$Show @ 180531a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__Show(CarRepairEmploye_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  lVar3 = (*DAT_1826cda70)(__this);
  if (lVar3 != 0) {
    if (DAT_1826cc8b0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cc8b0 = pcVar2;
    }
    cVar1 = (*DAT_1826cc8b0)(lVar3);
    if (cVar1 != '\0') {
      CarRepairEmploye__Hide(__this,(MethodInfo *)0x0);
      return;
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(__this);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
                    /* WARNING: Could not recover jumptable at 0x000180531af0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$Hide @ 180531b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__Hide(CarRepairEmploye_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  TransitionPanel_o *pTVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf148 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf14c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37cc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) &&
     (pTVar4 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (__this_00,0xc,Method_FrameWork_UIManager_GetPanel<NoticePanel>__),
     pTVar4 != (TransitionPanel_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(pTVar4);
    if (lVar6 != 0) {
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cc8b0 = pcVar5;
      }
      cVar3 = (*DAT_1826cc8b0)(lVar6);
      if (cVar3 != '\0') {
        return;
      }
      pUVar2 = (__this->fields).salaryAdd;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        pUVar2 = (__this->fields).promotion;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(pUVar2,0);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(__this);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$Start @ 180531e00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__Start(CarRepairEmploye_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  ScrollView_LoopScrollView_o *pSVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37bc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf180 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf184 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37bc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._employeSys = (pFVar2->fields).RecruitEmployeesSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields)._sys = (pFVar2->fields).carRepirSystem;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
        (__this->fields)._jobCfg = (pFVar3->fields).StaffJobConfigList;
        pSVar4 = (__this->fields).emplyeLoopScrollView;
        lVar6 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
        puVar5 = Method_CarRepairEmploye_EmployeItemUpdate__;
        *(undefined8 *)(lVar6 + 0x10) = *Method_CarRepairEmploye_EmployeItemUpdate__;
        *(undefined8 **)(lVar6 + 0x28) = puVar5;
        *(CarRepairEmploye_o **)(lVar6 + 0x20) = __this;
        if (pSVar4 != (ScrollView_LoopScrollView_o *)0x0) {
          (*(pSVar4->klass->vtable)._7_Init.methodPtr)
                    (pSVar4,lVar6,(pSVar4->klass->vtable)._7_Init.method);
          CarRepairEmploye__InitTog(__this,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$EmployeItemUpdate @ 180531f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__EmployeItemUpdate
               (CarRepairEmploye_o *__this,UnityEngine_GameObject_o *go,int32_t index,
               MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  UnityEngine_GameObject_o *local_30;
  CarRepairEmploye_o *local_28;
  int32_t local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826c374d == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf138 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf13c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c374d = '\x01';
  }
  local_54 = 0;
  local_1c = 0;
  local_14 = 0;
  local_c = 0;
  local_30 = go;
  local_28 = __this;
  local_20 = index;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180532051;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180532051:
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  local_78._0_4_ = SUB84(plVar2,0);
  local_78._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_50 = (undefined4)local_78;
  uStack_4c = local_78._4_4_;
  uStack_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = plVar2;
  FUN_180c1c420(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<CarRepairEmploye_<EmployeItemUpdate>d__24>__
               );
  return;
}


// ==== CarRepairEmploye$$InitTog @ 1805320c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__InitTog(CarRepairEmploye_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_GameObject_o *pUVar2;
  Il2CppObject *pIVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  undefined8 *puVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong *plVar10;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar11;
  longlong lVar12;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar13;
  uint uVar14;
  longlong lVar15;
  
  uVar14 = 0;
  if (DAT_1826c3744 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf150 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf154 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3744 = '\x01';
  }
  pUVar2 = (__this->fields).tabItemPre;
  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pSVar13 = (__this->fields)._jobCfg;
    if (pSVar13 != (System_Collections_Generic_List_StaffJobConfig__o *)0x0) {
      lVar15 = 0x20;
      do {
        if ((pSVar13->fields)._size <= (int)uVar14) {
          pSVar4 = (__this->fields)._tabBtns;
          if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
            if ((pSVar4->fields)._size != 0) {
              CarRepairEmploye__OnTabBtn
                        (__this,((pSVar4->fields)._items)->m_Items[0],(MethodInfo *)0x0);
              return;
            }
LAB_180532514:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          break;
        }
        if (pSVar13 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) break;
        if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180532514;
        lVar7 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar15 + -0x20);
        if (lVar7 == 0) break;
        if (*(int *)(lVar7 + 0x20) == 3) {
          lVar7 = FUN_18011e230(CarRepairEmploye_<>c__DisplayClass25_0_TypeInfo);
          if (lVar7 == 0) break;
          *(CarRepairEmploye_o **)(lVar7 + 0x18) = __this;
          pUVar2 = (__this->fields).tabItemPre;
          if ((pUVar2 == (UnityEngine_GameObject_o *)0x0) ||
             (lVar8 = UnityEngine_GameObject__get_transform(pUVar2,0), lVar8 == 0)) break;
          uVar9 = UnityEngine_Transform__GetParent(lVar8,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar8 = UnityEngine_Object__Instantiate<object>
                            (pUVar2,uVar9,Method_UnityEngine_Object_Instantiate<GameObject>__);
          *(longlong *)(lVar7 + 0x10) = lVar8;
          pSVar13 = (__this->fields)._jobCfg;
          if (pSVar13 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) break;
          if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180532514;
          lVar12 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar15 + -0x20);
          if (lVar12 == 0) break;
          uVar1 = *(undefined4 *)(lVar12 + 0x10);
          uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar9 = System_Number__FormatInt32(uVar1,0,uVar9,0);
          if (lVar8 == 0) break;
          UnityEngine_Object__set_name(lVar8,uVar9);
          if (*(longlong *)(lVar7 + 0x10) == 0) break;
          UnityEngine_GameObject__SetActive(*(longlong *)(lVar7 + 0x10),1);
          if (((*(longlong *)(lVar7 + 0x10) == 0) ||
              (lVar8 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar7 + 0x10),0),
              lVar8 == 0)) ||
             (lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788), lVar8 == 0)) break;
          plVar10 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          pSVar13 = (__this->fields)._jobCfg;
          if (pSVar13 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) break;
          if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180532514;
          lVar8 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar15 + -0x20);
          if ((lVar8 == 0) ||
             (pIVar3 = *(Il2CppObject **)(lVar8 + 0x18), pars == (System_Object_array *)0x0)) break;
          if ((pIVar3 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          if ((int)pars->max_length == 0) {
            uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar9,0);
          }
          pars->m_Items[0] = pIVar3;
          if ((__this_00 == (LanguageTools_o *)0x0) ||
             (pSVar11 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             plVar10 == (longlong *)0x0)) break;
          (**(code **)(*plVar10 + 0x5e0))(plVar10,pSVar11,*(undefined8 *)(*plVar10 + 0x5e8));
          if ((*(longlong *)(lVar7 + 0x10) == 0) ||
             ((lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (*(longlong *)(lVar7 + 0x10),
                                  Method_UnityEngine_GameObject_GetComponent<Button>__), lVar8 == 0
              || (*(longlong *)(lVar8 + 0xf8) == 0)))) break;
          UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar8 + 0xf8),0);
          if ((*(longlong *)(lVar7 + 0x10) == 0) ||
             (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                (*(longlong *)(lVar7 + 0x10),
                                 Method_UnityEngine_GameObject_GetComponent<Button>__), lVar8 == 0))
          break;
          lVar8 = *(longlong *)(lVar8 + 0xf8);
          lVar12 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_CarRepairEmploye_<>c__DisplayClass25_0_<InitTog>b__0__;
          *(undefined8 *)(lVar12 + 0x10) =
               *Method_CarRepairEmploye_<>c__DisplayClass25_0_<InitTog>b__0__;
          *(undefined8 **)(lVar12 + 0x28) = puVar5;
          *(longlong *)(lVar12 + 0x20) = lVar7;
          if (lVar8 == 0) break;
          UnityEngine_Events_UnityEvent__AddListener(lVar8,lVar12,0);
          pSVar4 = (__this->fields)._tabBtns;
          if ((*(longlong *)(lVar7 + 0x10) == 0) ||
             (uVar9 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar7 + 0x10),0),
             pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0)) break;
          System_Collections_Generic_List<lossItemInfo>__Add(pSVar4,uVar9);
        }
        uVar14 = uVar14 + 1;
        lVar15 = lVar15 + 8;
        pSVar13 = (__this->fields)._jobCfg;
      } while (pSVar13 != (System_Collections_Generic_List_StaffJobConfig__o *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$OnTabBtn @ 180532550

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__OnTabBtn
               (CarRepairEmploye_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  RecruitEmployeesSystem_o *__this_00;
  char cVar4;
  int32_t jobId;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar9;
  undefined8 uVar10;
  undefined8 local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c37b3 == '\0') {
    local_78 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf170 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf174 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b3 = '\x01';
  }
  pSVar3 = (__this->fields)._tabBtns;
  if (pSVar3 != (System_Collections_Generic_List_Transform__o *)0x0) {
    uStack_4c = (pSVar3->fields)._version;
    lStack_70 = (ulonglong)uStack_4c << 0x20;
    local_68 = 0;
    local_78._0_4_ = SUB84(pSVar3,0);
    local_78._4_4_ = (undefined4)((ulonglong)pSVar3 >> 0x20);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = 0;
    local_48 = 0;
    local_78 = pSVar3;
    while( true ) {
      cVar4 = FUN_180c27ae0(&local_58,
                            Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__)
      ;
      lVar7 = local_48;
      if (cVar4 == '\0') break;
      if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar5 = UnityEngine_Transform__Find(local_48,STR_choose_26d5db0,0);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar5 = (*DAT_1826cda70)(lVar5);
      if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(lVar5,0);
      lVar7 = UnityEngine_Transform__Find(lVar7,STR_Text_2712788,0);
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar8 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
      if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      local_78 = *(System_Collections_Generic_List_Transform__o **)
                  &(__this->fields)._moveOutColor.fields;
      lStack_70._0_4_ = (__this->fields)._moveOutColor.fields.b;
      lStack_70._4_4_ = (__this->fields)._moveOutColor.fields.a;
      (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_78);
    }
    if (tran != (UnityEngine_Transform_o *)0x0) {
      lVar7 = UnityEngine_Transform__Find(tran,STR_choose_26d5db0,0);
      if (lVar7 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar6 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar6;
        }
        lVar7 = (*DAT_1826cda70)(lVar7);
        if (lVar7 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(lVar7,1);
          lVar7 = UnityEngine_Transform__Find(tran,STR_Text_2712788,0);
          if (lVar7 != 0) {
            plVar8 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
            if (plVar8 != (longlong *)0x0) {
              local_78 = *(System_Collections_Generic_List_Transform__o **)
                          &(__this->fields)._moveOnColor.fields;
              lStack_70._0_4_ = (__this->fields)._moveOnColor.fields.b;
              lStack_70._4_4_ = (__this->fields)._moveOnColor.fields.a;
              (**(code **)(*plVar8 + 0x2a0))(plVar8,&local_78,*(undefined8 *)(*plVar8 + 0x2a8));
              uVar10 = UnityEngine_Object__get_name(tran,0);
              if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              jobId = System_Convert__ToInt32(uVar10,0);
              pSVar9 = (__this->fields)._employeList;
              if (pSVar9 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                iVar2 = (pSVar9->fields)._size;
                if (0 < iVar2) {
                  System_Array__Clear((pSVar9->fields)._items,0,iVar2,0);
                  (pSVar9->fields)._size = 0;
                }
                piVar1 = &(pSVar9->fields)._version;
                *piVar1 = *piVar1 + 1;
                __this_00 = (__this->fields)._employeSys;
                if (__this_00 != (RecruitEmployeesSystem_o *)0x0) {
                  pSVar9 = RecruitEmployeesSystem__GetEmployeByJobId
                                     (__this_00,jobId,(MethodInfo *)0x0);
                  (__this->fields)._employeList = pSVar9;
                  CarRepairEmploye__UpdateScroll(__this,(MethodInfo *)0x0);
                  return;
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


// ==== CarRepairEmploye$$ShowDetail @ 180532940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__ShowDetail
               (CarRepairEmploye_o *__this,RecruitEmployeInfo_o *info,MethodInfo *method)

{
  uint uVar1;
  int32_t mood;
  UnityEngine_UI_Text_o *pUVar2;
  CarRepirSystem_o *pCVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  UnityEngine_GameObject_o *pUVar6;
  StaffJobConfig_o *pSVar7;
  System_Collections_Generic_Dictionary_int__string____o *pSVar8;
  RecruitEmployeInfo_o *pRVar9;
  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *pSVar10;
  ulonglong uVar11;
  char cVar12;
  int iVar13;
  LanguageTools_o *pLVar14;
  System_Object_array *pSVar15;
  longlong lVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  code *pcVar19;
  longlong lVar20;
  longlong *plVar21;
  longlong lVar22;
  Il2CppObject *pIVar23;
  System_ValueTuple_Color__Sprite__o *pSVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  int iVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int local_res8 [2];
  RecruitEmployeInfo_o *local_res10;
  undefined4 local_e8 [4];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  System_Collections_Generic_Dictionary_int__string____o *local_b8;
  float fStack_b0;
  float fStack_ac;
  UnityEngine_Sprite_o *local_a8;
  undefined8 local_98;
  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o *local_90;
  undefined4 *local_88;
  longlong local_80;
  System_Collections_Generic_Dictionary_int__string____o *local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  longlong lStack_60;
  undefined8 local_58;
  
  local_res10 = info;
  if (DAT_1826c37b7 == '\0') {
    local_d8 = 0;
    uStack_d0 = 0;
    local_c8 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf178 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf17c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b7 = '\x01';
  }
  local_88 = local_e8;
  pUVar2 = (__this->fields).expText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pSVar15 != (System_Object_array *)0x0) {
    if ((STR_______270bd10 != (Il2CppObject *)0x0) &&
       (lVar16 = FUN_18011e180(STR_______270bd10,(((pSVar15->obj).klass)->_1).element_class),
       lVar16 == 0)) {
      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    if ((int)pSVar15->max_length == 0) {
      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar18,0);
    }
    pSVar15->m_Items[0] = STR_______270bd10;
    if (pLVar14 != (LanguageTools_o *)0x0) {
      pSVar17 = LanguageTools__GetLanguage(pLVar14,pSVar15,(MethodInfo *)0x0);
      pCVar3 = (__this->fields)._sys;
      if (pCVar3 != (CarRepirSystem_o *)0x0) {
        local_res8[0] = (pCVar3->fields).totalExp;
        uVar18 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar18 = System_String__Concat(pSVar17,STR___26dba48,uVar18,0);
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,uVar18,(pUVar2->klass->vtable)._75_set_text.method);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
              (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 != (FrameWork_DataManager_o *)0x0))
             && (local_90 = (pFVar5->fields).StaffAttrsConfigDic,
                info != (RecruitEmployeInfo_o *)0x0)) {
            uVar1 = (info->fields).level;
            pUVar6 = (__this->fields).detailObj;
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar19 == (code *)0x0) {
                  uVar18 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826ccce0 = pcVar19;
              }
              (*DAT_1826ccce0)(pUVar6,1);
              pUVar6 = (__this->fields).detailObj;
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar19 == (code *)0x0) {
                    uVar18 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar18,0);
                  }
                  DAT_1826cbf40 = pcVar19;
                }
                lVar16 = (*DAT_1826cbf40)(pUVar6);
                local_80 = lVar16;
                if (((lVar16 != 0) &&
                    (lVar20 = UnityEngine_Transform__Find(lVar16,STR_Name_26d64b8,0), lVar20 != 0))
                   && (plVar21 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar20,Method_UnityEngine_Component_GetComponent<Text>__
                                           ), pRVar9 = local_res10, plVar21 != (longlong *)0x0)) {
                  (**(code **)(*plVar21 + 0x5e0))
                            (plVar21,(local_res10->fields).name,*(undefined8 *)(*plVar21 + 0x5e8));
                  lVar20 = UnityEngine_Transform__Find(lVar16,STR_Name1_270cb40,0);
                  if (lVar20 != 0) {
                    plVar21 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar20);
                    pSVar17 = RecruitEmployeInfo__GetJobTitle(pRVar9,(MethodInfo *)0x0);
                    if (plVar21 != (longlong *)0x0) {
                      (**(code **)(*plVar21 + 0x5e0))(plVar21,pSVar17);
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar19 == (code *)0x0) {
                          uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar18,0);
                        }
                        DAT_1826cdc30 = pcVar19;
                      }
                      lVar20 = (*DAT_1826cdc30)(lVar16);
                      if (lVar20 != 0) {
                        lVar20 = UnityEngine_Transform__Find(lVar20,STR_Stars_270c048);
                        iVar27 = 0;
                        if (lVar20 != 0) {
                          while( true ) {
                            if (DAT_1826ca918 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_childCount()");
                              if (pcVar19 == (code *)0x0) {
                                uVar18 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar18,0);
                              }
                              DAT_1826ca918 = pcVar19;
                            }
                            iVar13 = (*DAT_1826ca918)(lVar20);
                            if (iVar13 <= iVar27) break;
                            if (DAT_1826cac48 == (code *)0x0) {
                              pcVar19 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                              if (pcVar19 == (code *)0x0) {
                                uVar18 = FUN_180116240(
                                                  "UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar18,0);
                              }
                              DAT_1826cac48 = pcVar19;
                            }
                            lVar22 = (*DAT_1826cac48)(lVar20,iVar27);
                            if (lVar22 == 0) goto LAB_180533612;
                            plVar21 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar22,
                                                 Method_UnityEngine_Component_GetComponent<Image>__)
                            ;
                            if (iVar27 < (int)uVar1) {
                              fVar28 = (__this->fields)._starColorYes.fields.r;
                              fVar29 = (__this->fields)._starColorYes.fields.g;
                              fVar30 = (__this->fields)._starColorYes.fields.b;
                              fVar31 = (__this->fields)._starColorYes.fields.a;
                            }
                            else {
                              fVar28 = (__this->fields)._starColorNo.fields.r;
                              fVar29 = (__this->fields)._starColorNo.fields.g;
                              fVar30 = (__this->fields)._starColorNo.fields.b;
                              fVar31 = (__this->fields)._starColorNo.fields.a;
                            }
                            if (plVar21 == (longlong *)0x0) goto LAB_180533612;
                            local_d8 = CONCAT44(fVar29,fVar28);
                            uStack_d0 = CONCAT44(fVar31,fVar30);
                            (**(code **)(*plVar21 + 0x2a0))();
                            iVar27 = iVar27 + 1;
                          }
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()"
                                                           );
                            if (pcVar19 == (code *)0x0) {
                              uVar18 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar18,0);
                            }
                            DAT_1826cdc30 = pcVar19;
                          }
                          lVar20 = (*DAT_1826cdc30)(lVar16);
                          if ((lVar20 != 0) &&
                             (lVar20 = UnityEngine_Transform__Find(lVar20,STR_Salary_270c4d8),
                             lVar20 != 0)) {
                            plVar21 = (longlong *)
                                      UnityEngine_Component__GetComponent<Renderer>
                                                (lVar20,
                                                 Method_UnityEngine_Component_GetComponent<Text>__);
                            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                            pSVar15 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                            if (pSVar15 != (System_Object_array *)0x0) {
                              if ((STR__0____270bbf0 != (Il2CppObject *)0x0) &&
                                 (lVar20 = FUN_18011e180(STR__0____270bbf0,
                                                         (((pSVar15->obj).klass)->_1).element_class)
                                 , lVar20 == 0)) {
                                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar18,0);
                              }
                              if ((int)pSVar15->max_length == 0) {
                                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar18,0);
                              }
                              pSVar15->m_Items[0] = STR__0____270bbf0;
                              local_res8[0] = (local_res10->fields).salary;
                              pIVar23 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                              if ((pIVar23 != (Il2CppObject *)0x0) &&
                                 (lVar20 = FUN_18011e180(pIVar23,(((pSVar15->obj).klass)->_1).
                                                                 element_class), lVar20 == 0)) {
                                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar18,0);
                              }
                              if ((uint)pSVar15->max_length < 2) {
                                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar18,0);
                              }
                              pSVar15->m_Items[1] = pIVar23;
                              if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                 (pSVar17 = LanguageTools__GetLanguage
                                                      (pLVar14,pSVar15,(MethodInfo *)0x0),
                                 plVar21 != (longlong *)0x0)) {
                                (**(code **)(*plVar21 + 0x5e0))
                                          (plVar21,pSVar17,*(undefined8 *)(*plVar21 + 0x5e8));
                                pRVar9 = local_res10;
                                mood = (local_res10->fields).mood;
                                pSVar24 = CarRepairEmploye__GetMoodColor
                                                    ((System_ValueTuple_Color__Sprite__o *)&local_b8
                                                     ,__this,mood,(MethodInfo *)0x0);
                                uVar18._0_4_ = (pSVar24->fields).Item1.fields.r;
                                uVar18._4_4_ = (pSVar24->fields).Item1.fields.g;
                                uVar26._0_4_ = (pSVar24->fields).Item1.fields.b;
                                uVar26._4_4_ = (pSVar24->fields).Item1.fields.a;
                                local_a8 = (pSVar24->fields).Item2;
                                lVar20 = UnityEngine_Transform__Find
                                                   (lVar16,STR_Image_Image_Image_270bca0,0);
                                if ((lVar20 != 0) &&
                                   (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar20 != 0)) {
                                  UnityEngine_UI_Image__set_fillAmount
                                            (lVar20,(float)mood / DAT_1823666f8,0);
                                  lVar20 = UnityEngine_Transform__Find
                                                     (lVar16,STR_Image_Image_Image_270bca0,0);
                                  if ((lVar20 != 0) &&
                                     (plVar21 = (longlong *)
                                                UnityEngine_Component__GetComponent<Renderer>
                                                          (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), plVar21 != (longlong *)0x0)) {
                                    local_d8 = uVar18;
                                    uStack_d0 = uVar26;
                                    (**(code **)(*plVar21 + 0x2a0))
                                              (plVar21,&local_d8,*(undefined8 *)(*plVar21 + 0x2a8));
                                    lVar20 = UnityEngine_Transform__Find(lVar16,STR_Image_2704190,0)
                                    ;
                                    if ((lVar20 != 0) &&
                                       (lVar20 = UnityEngine_Component__GetComponent<Renderer>
                                                           (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Image>__
                                                  ), lVar20 != 0)) {
                                      UnityEngine_UI_Image__set_sprite(lVar20,local_a8,0);
                                      lVar20 = UnityEngine_Transform__Find
                                                         (lVar16,STR_Image_Text_2704768,0);
                                      if (lVar20 != 0) {
                                        plVar21 = (longlong *)
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                        ;
                                        uVar25 = System_Globalization_NumberFormatInfo__get_CurrentInfo
                                                           (0);
                                        uVar25 = System_Number__FormatInt32(mood,0,uVar25,0);
                                        if (plVar21 != (longlong *)0x0) {
                                          (**(code **)(*plVar21 + 0x5e0))
                                                    (plVar21,uVar25,
                                                     *(undefined8 *)(*plVar21 + 0x5e8));
                                          lVar20 = UnityEngine_Transform__Find
                                                             (lVar16,STR_Image_Text_2704768,0);
                                          if ((lVar20 != 0) &&
                                             (plVar21 = (longlong *)
                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                             , plVar21 != (longlong *)0x0)) {
                                            local_d8 = uVar18;
                                            uStack_d0 = uVar26;
                                            (**(code **)(*plVar21 + 0x2a0))(plVar21,&local_d8);
                                            uVar18 = STR__270fd88;
                                            pLVar14 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar15 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            pSVar7 = (pRVar9->fields).jobInfo;
                                            if ((pSVar7 != (StaffJobConfig_o *)0x0) &&
                                               (pSVar17 = (pSVar7->fields).jobDes,
                                               pSVar15 != (System_Object_array *)0x0)) {
                                              if ((pSVar17 != (System_String_o *)0x0) &&
                                                 (lVar20 = FUN_18011e180(pSVar17,(((pSVar15->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                 lVar20 == 0)) {
                                                uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar18,0);
                                              }
                                              if ((int)pSVar15->max_length == 0) {
                                                uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar18,0);
                                              }
                                              pSVar15->m_Items[0] = (Il2CppObject *)pSVar17;
                                              if (pLVar14 != (LanguageTools_o *)0x0) {
                                                pSVar17 = LanguageTools__GetLanguage
                                                                    (pLVar14,pSVar15,
                                                                     (MethodInfo *)0x0);
                                                local_d8 = System_String__Concat
                                                                     (uVar18,pSVar17,STR___270a5d0,0
                                                                     );
                                                pSVar10 = local_90;
                                                pSVar7 = (local_res10->fields).jobInfo;
                                                if ((pSVar7 != (StaffJobConfig_o *)0x0) &&
                                                   (pSVar8 = (pSVar7->fields).jobAttDic,
                                                   pSVar8 != (
                                                  System_Collections_Generic_Dictionary_int__string____o
                                                  *)0x0)) {
                                                  local_98 = 2;
                                                  fStack_b0 = (float)(pSVar8->fields).version;
                                                  fStack_ac = 0.0;
                                                  uStack_70 = (ulonglong)(uint)fStack_b0;
                                                  local_68 = 0;
                                                  lStack_60 = 0;
                                                  local_58 = 2;
                                                  local_b8 = pSVar8;
                                                  local_78 = pSVar8;
                                                  while (uVar18 = local_d8,
                                                        cVar12 = FUN_180c828a0(&local_78,
                                                                                                                                                              
                                                  Method_System_Collections_Generic_Dictionary_Enumerator<int,_string[]>_MoveNext__
                                                  ), cVar12 != '\0') {
                                                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2
                                                         ) != 0) &&
                                                       ((LanguageTools_TypeInfo->_2).cctor_finished
                                                        == 0)) {
                                                      FUN_180125050();
                                                    }
                                                    pLVar14 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar15 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    uVar11 = local_68;
                                                    if (pSVar10 ==
                                                        (
                                                  System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o
                                                  *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  lVar20 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar10,local_68 & 0xffffffff);
                                                  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  pIVar23 = *(Il2CppObject **)(lVar20 + 0x18);
                                                  if (pSVar15 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  if ((pIVar23 != (Il2CppObject *)0x0) &&
                                                     (lVar20 = FUN_18011e180(pIVar23,(((pSVar15->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar20 == 0)) {
                                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  if ((int)pSVar15->max_length == 0) {
                                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  pSVar15->m_Items[0] = pIVar23;
                                                  if (pLVar14 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  pSVar17 = LanguageTools__GetLanguage
                                                                      (pLVar14,pSVar15,
                                                                       (MethodInfo *)0x0);
                                                  if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  if (*(uint *)(lStack_60 + 0x18) <= uVar1) {
                                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  uVar26 = *(undefined8 *)
                                                            (lStack_60 + 0x20 +
                                                            (longlong)(int)uVar1 * 8);
                                                  if ((((System_Convert_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((System_Convert_TypeInfo->_2).cctor_finished
                                                      == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  iVar27 = System_Convert__ToInt32(uVar26,0);
                                                  uVar26 = STR__270fd88;
                                                  if (0 < iVar27) {
                                                    uVar26 = STR___2710a28;
                                                  }
                                                  uVar26 = System_String__Concat(pSVar17,uVar26,0);
                                                  lVar20 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar10,uVar11 & 0xffffffff,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_get_Item__
                                                  );
                                                  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bce0();
                                                  }
                                                  local_res8[0] = iVar27;
                                                  if (*(int *)(lVar20 + 0x20) == 1) {
                                                    uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                                                    uVar26 = System_String__Concat
                                                                       (uVar26,uVar25,STR____270ce30
                                                                        ,0);
                                                  }
                                                  else {
                                                    uVar25 = FUN_18011de60(int_TypeInfo,local_res8);
                                                    uVar26 = System_String__Concat
                                                                       (uVar26,uVar25,STR___270a5d0,
                                                                        0);
                                                  }
                                                  local_d8 = System_String__Concat(uVar18,uVar26);
                                                  }
                                                  *local_88 = 0x2e9;
                                                  lVar20 = UnityEngine_Transform__Find
                                                                     (lVar16,STR_Info_2736be0,0);
                                                  if ((lVar20 != 0) &&
                                                     (plVar21 = (longlong *)
                                                                                                                                
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  , plVar21 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar21 + 0x5e0))(plVar21,uVar18);
                                                    lVar20 = UnityEngine_Transform__Find
                                                                       (lVar16,
                                                  STR_TotalWorkDay_270bf50);
                                                  if (lVar20 != 0) {
                                                    plVar21 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar20,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2)
                                                       != 0) &&
                                                     ((LanguageTools_TypeInfo->_2).cctor_finished ==
                                                      0)) {
                                                    FUN_180125050();
                                                  }
                                                  pLVar14 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar15 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,2);
                                                  if (pSVar15 != (System_Object_array *)0x0) {
                                                    if ((STR_______0___270cad0 !=
                                                         (Il2CppObject *)0x0) &&
                                                       (lVar20 = FUN_18011e180(STR_______0___270cad0
                                                                               ,(((pSVar15->obj).
                                                                                 klass)->_1).
                                                                                element_class),
                                                       lVar20 == 0)) {
                                                      uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar18,0);
                                                    }
                                                    pRVar9 = local_res10;
                                                    if ((int)pSVar15->max_length == 0) {
                                                      uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar18,0);
                                                    }
                                                    pSVar15->m_Items[0] = STR_______0___270cad0;
                                                    local_res8[0] =
                                                         (local_res10->fields).totalWorkerDay;
                                                    pIVar23 = (Il2CppObject *)
                                                              FUN_18011de60(int_TypeInfo,local_res8)
                                                    ;
                                                    if ((pIVar23 != (Il2CppObject *)0x0) &&
                                                       (lVar20 = FUN_18011e180(pIVar23,(((pSVar15->
                                                                                         obj).klass)
                                                                                       ->_1).
                                                  element_class), lVar20 == 0)) {
                                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  if ((uint)pSVar15->max_length < 2) {
                                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  pSVar15->m_Items[1] = pIVar23;
                                                  if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                                     (pSVar17 = LanguageTools__GetLanguage
                                                                          (pLVar14,pSVar15,
                                                                           (MethodInfo *)0x0),
                                                     plVar21 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar21 + 0x5e0))(plVar21,pSVar17)
                                                    ;
                                                    lVar16 = UnityEngine_Transform__Find
                                                                       (lVar16,
                                                  STR_TotalSalary_270bb40);
                                                  if (lVar16 != 0) {
                                                    plVar21 = (longlong *)
                                                                                                                            
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar16,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                                                  ;
                                                  pLVar14 = LanguageTools__get_Inst
                                                                      ((MethodInfo *)0x0);
                                                  pSVar15 = (System_Object_array *)
                                                            FUN_18010dcc0(object___TypeInfo,2);
                                                  if (pSVar15 != (System_Object_array *)0x0) {
                                                    if ((STR__________0__270be60 !=
                                                         (Il2CppObject *)0x0) &&
                                                       (lVar16 = FUN_18011e180(
                                                  STR__________0__270be60,
                                                  (((pSVar15->obj).klass)->_1).element_class),
                                                  lVar16 == 0)) {
                                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  if ((int)pSVar15->max_length == 0) {
                                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  pSVar15->m_Items[0] = STR__________0__270be60;
                                                  local_res8[0] = (pRVar9->fields).totalSalary;
                                                  pIVar23 = (Il2CppObject *)
                                                            FUN_18011de60(int_TypeInfo,local_res8);
                                                  if ((pIVar23 != (Il2CppObject *)0x0) &&
                                                     (lVar16 = FUN_18011e180(pIVar23,(((pSVar15->obj
                                                                                       ).klass)->_1)
                                                                                     .element_class)
                                                     , lVar16 == 0)) {
                                                    uVar18 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  if ((uint)pSVar15->max_length < 2) {
                                                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar18,0);
                                                  }
                                                  pSVar15->m_Items[1] = pIVar23;
                                                  if ((pLVar14 != (LanguageTools_o *)0x0) &&
                                                     (pSVar17 = LanguageTools__GetLanguage
                                                                          (pLVar14,pSVar15,
                                                                           (MethodInfo *)0x0),
                                                     plVar21 != (longlong *)0x0)) {
                                                    (**(code **)(*plVar21 + 0x5e0))
                                                              (plVar21,pSVar17,
                                                               *(undefined8 *)(*plVar21 + 0x5e8));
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
        }
      }
    }
  }
LAB_180533612:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$GetMoodColor @ 180533800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_Color__Sprite__o *
CarRepairEmploye__GetMoodColor
          (System_ValueTuple_Color__Sprite__o *__return_storage_ptr__,CarRepairEmploye_o *__this,
          int32_t mood,MethodInfo *method)

{
  System_Collections_Generic_List_Sprite__o *pSVar1;
  UnityEngine_Sprite_o *pUVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3723 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf140 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf144 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3723 = '\x01';
  }
  pSVar1 = (__this->fields).moodSps;
  if (mood < 0x19) {
    fVar3 = (__this->fields)._moodColor3.fields.r;
    fVar4 = (__this->fields)._moodColor3.fields.g;
    fVar5 = (__this->fields)._moodColor3.fields.b;
    fVar6 = (__this->fields)._moodColor3.fields.a;
    if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_1805338f4;
    if ((uint)(pSVar1->fields)._size < 3) goto LAB_1805338ec;
    pUVar2 = ((pSVar1->fields)._items)->m_Items[2];
  }
  else if (mood < 0x32) {
    fVar3 = (__this->fields)._moodColor2.fields.r;
    fVar4 = (__this->fields)._moodColor2.fields.g;
    fVar5 = (__this->fields)._moodColor2.fields.b;
    fVar6 = (__this->fields)._moodColor2.fields.a;
    if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_1805338f4;
    if ((uint)(pSVar1->fields)._size < 2) goto LAB_1805338ec;
    pUVar2 = ((pSVar1->fields)._items)->m_Items[1];
  }
  else {
    fVar3 = (__this->fields)._moodColor1.fields.r;
    fVar4 = (__this->fields)._moodColor1.fields.g;
    fVar5 = (__this->fields)._moodColor1.fields.b;
    fVar6 = (__this->fields)._moodColor1.fields.a;
    if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) {
LAB_1805338f4:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar1->fields)._size == 0) {
LAB_1805338ec:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar1->fields)._items)->m_Items[0];
  }
  (__return_storage_ptr__->fields).Item1.fields.r = fVar3;
  (__return_storage_ptr__->fields).Item1.fields.g = fVar4;
  (__return_storage_ptr__->fields).Item1.fields.b = fVar5;
  (__return_storage_ptr__->fields).Item1.fields.a = fVar6;
  (__return_storage_ptr__->fields).Item2 = pUVar2;
  return __return_storage_ptr__;
}


// ==== CarRepairEmploye$$OnRemoveEmploye @ 180533900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__OnRemoveEmploye(CarRepairEmploye_o *__this,MethodInfo *method)

{
  CarRepirSystem_o *pCVar1;
  FrameWork_GameManager_o *pFVar2;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *pLVar4;
  System_Object_array *pSVar5;
  longlong lVar6;
  System_String_o *pSVar7;
  Il2CppObject *pIVar8;
  undefined8 uVar9;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3741 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf160 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf164 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3741 = '\x01';
  }
  pCVar1 = (__this->fields)._sys;
  if (pCVar1 == (CarRepirSystem_o *)0x0) goto LAB_180533c06;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pCVar1->fields).isOpen == false) {
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180533c06;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180533c06;
    if ((STR___________270c760 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR___________270c760,(((pSVar5->obj).klass)->_1).element_class),
       lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar5->m_Items[0] = STR___________270c760;
    if ((pLVar4 == (LanguageTools_o *)0x0) ||
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180533c06;
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)objs->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar7;
    pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_CarRepairEmploye_<OnRemoveEmploye>b__29_0__;
    pIVar8[1].klass = (Il2CppClass *)*Method_CarRepairEmploye_<OnRemoveEmploye>b__29_0__;
    pIVar8[2].monitor = puVar3;
    pIVar8[2].klass = (Il2CppClass *)__this;
    lVar6 = FUN_18011e180(pIVar8,(((objs->obj).klass)->_1).element_class);
    if (lVar6 == 0) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((uint)objs->max_length < 2) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    objs->m_Items[1] = pIVar8;
  }
  else {
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180533c06;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180533c06;
    if ((STR______270c4a0 != (Il2CppObject *)0x0) &&
       (lVar6 = FUN_18011e180(STR______270c4a0,(((pSVar5->obj).klass)->_1).element_class),
       lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)pSVar5->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    pSVar5->m_Items[0] = STR______270c4a0;
    if ((pLVar4 == (LanguageTools_o *)0x0) ||
       (pSVar7 = LanguageTools__GetLanguage(pLVar4,pSVar5,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180533c06;
    if ((pSVar7 != (System_String_o *)0x0) &&
       (lVar6 = FUN_18011e180(pSVar7,(((objs->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    if ((int)objs->max_length == 0) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    objs->m_Items[0] = (Il2CppObject *)pSVar7;
  }
  if (__this_00 != (FrameWork_UIManager_o *)0x0) {
    FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
    return;
  }
LAB_180533c06:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$UpdateScroll @ 180533ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__UpdateScroll(CarRepairEmploye_o *__this,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3764 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf198 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf19c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3764 = '\x01';
  }
  (__this->fields)._curSelectIndex = 0;
  pSVar1 = (__this->fields).emplyeLoopScrollView;
  pSVar2 = (__this->fields)._employeList;
  if ((pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) &&
     (pSVar1 != (ScrollView_LoopScrollView_o *)0x0)) {
    (*(pSVar1->klass->vtable)._12_ShowList.methodPtr)
              (pSVar1,(ulonglong)(uint)(pSVar2->fields)._size);
    pSVar2 = (__this->fields)._employeList;
    if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((pSVar2->fields)._size < 1) {
        pUVar3 = (__this->fields).detailObj;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(pUVar3,0);
          pUVar3 = (__this->fields).noEmployeItem;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x000180533dcd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(pUVar3,1);
            return;
          }
        }
      }
      else {
        CarRepairEmploye__ShowDetail(__this,((pSVar2->fields)._items)->m_Items[0],(MethodInfo *)0x0)
        ;
        pUVar3 = (__this->fields).noEmployeItem;
        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x000180533e1f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$OnPromotion @ 180533e70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__OnPromotion(CarRepairEmploye_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_o *__this_00;
  StaffJobConfig_o *pSVar4;
  System_Int32_array *pSVar5;
  undefined8 *puVar6;
  int32_t iVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  longlong *plVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  Il2CppObject *pIVar14;
  System_String_o *pSVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined4 local_res18 [4];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826c373b == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf158 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf15c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c373b = '\x01';
  }
  lVar8 = FUN_18011e230(CarRepairEmploye_<>c__DisplayClass31_0_TypeInfo);
  if (lVar8 != 0) {
    *(CarRepairEmploye_o **)(lVar8 + 0x18) = __this;
    pUVar2 = (__this->fields).promotion;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar9 == (code *)0x0) {
          uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar17,0);
        }
        DAT_1826ccce0 = pcVar9;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      pSVar3 = (__this->fields)._employeList;
      uVar1 = (__this->fields)._curSelectIndex;
      if (pSVar3 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
        if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        __this_00 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
        *(RecruitEmployeInfo_o **)(lVar8 + 0x28) = __this_00;
        *(undefined1 *)(lVar8 + 0x11) = 0;
        *(undefined4 *)(lVar8 + 0x20) = 0;
        *(undefined4 *)(lVar8 + 0x30) = 0;
        if (__this_00 != (RecruitEmployeInfo_o *)0x0) {
          uVar1 = (__this_00->fields).level;
          if ((int)uVar1 < 5) {
            pSVar4 = (__this_00->fields).jobInfo;
            if ((pSVar4 == (StaffJobConfig_o *)0x0) ||
               (pSVar5 = (pSVar4->fields).expList, pSVar5 == (System_Int32_array *)0x0))
            goto LAB_180534b03;
            if ((uint)pSVar5->max_length <= uVar1) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            *(int32_t *)(lVar8 + 0x20) = pSVar5->m_Items[(int)uVar1] - (__this_00->fields).exp;
            iVar7 = RecruitEmployeInfo__get_ExpectSalaryNextLevel(__this_00,(MethodInfo *)0x0);
            *(int32_t *)(lVar8 + 0x30) = iVar7;
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_NeedExp_270c348), lVar10 == 0))
            goto LAB_180534b03;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_180534b03;
            if ((STR____0__________270bff0 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR____0__________270bff0,
                                       (((pSVar13->obj).klass)->_1).element_class), lVar10 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR____0__________270bff0;
            local_res18[0] = *(undefined4 *)(lVar8 + 0x20);
            pIVar14 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
            if ((pIVar14 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(pIVar14,(((pSVar13->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((uint)pSVar13->max_length < 2) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[1] = pIVar14;
            if ((pLVar12 == (LanguageTools_o *)0x0) ||
               (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
               plVar11 == (longlong *)0x0)) goto LAB_180534b03;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar15,*(undefined8 *)(*plVar11 + 0x5e8));
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_Text_270cab0,0), lVar10 == 0))
            goto LAB_180534b03;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            if (*(longlong *)(lVar8 + 0x28) == 0) goto LAB_180534b03;
            local_res18[0] = *(undefined4 *)(*(longlong *)(lVar8 + 0x28) + 0x2c);
            uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
            uVar17 = STR__color__FFF4C8______color___0____270c2d8;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181694ea0(&local_68,uVar16);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
            if (plVar11 == (longlong *)0x0) goto LAB_180534b03;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar17,*(undefined8 *)(*plVar11 + 0x5e8));
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_Text1_270bec8,0), lVar10 == 0))
            goto LAB_180534b03;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            local_res18[0] = *(undefined4 *)(lVar8 + 0x30);
            uVar16 = FUN_18011de60(int_TypeInfo,local_res18);
            uVar17 = STR___0____270c7d8;
            local_68 = 0;
            uStack_60 = 0;
            local_58 = 0;
            uStack_50 = 0;
            FUN_181694ea0(&local_68,uVar16);
            local_48 = (undefined4)local_68;
            uStack_44 = local_68._4_4_;
            uStack_40 = (undefined4)uStack_60;
            uStack_3c = uStack_60._4_4_;
            local_38 = (undefined4)local_58;
            uStack_34 = local_58._4_4_;
            uStack_30 = (undefined4)uStack_50;
            uStack_2c = uStack_50._4_4_;
            uVar17 = System_String__FormatHelper(0,uVar17,&local_48,0);
            if (plVar11 == (longlong *)0x0) goto LAB_180534b03;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar17,*(undefined8 *)(*plVar11 + 0x5e8));
          }
          else {
            *(undefined1 *)(lVar8 + 0x11) = 1;
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_NeedExp_270c348), lVar10 == 0))
            goto LAB_180534b03;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_180534b03;
            if ((STR________270be28 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR________270be28,(((pSVar13->obj).klass)->_1).element_class
                                      ), lVar10 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR________270be28;
            if ((pLVar12 == (LanguageTools_o *)0x0) ||
               (pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0),
               plVar11 == (longlong *)0x0)) goto LAB_180534b03;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar15,*(undefined8 *)(*plVar11 + 0x5e8));
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_SalaryInfo_270cae0,0), lVar10 == 0))
            goto LAB_180534b03;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(lVar10);
            if (lVar10 == 0) goto LAB_180534b03;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(lVar10,0);
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_Image_270cdd0,0), lVar10 == 0))
            goto LAB_180534b03;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(lVar10);
            if (lVar10 == 0) goto LAB_180534b03;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(lVar10,0);
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_180534b03;
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((lVar10 == 0) ||
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_Text1_270bec8,0), lVar10 == 0))
            goto LAB_180534b03;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cda70 = pcVar9;
            }
            lVar10 = (*DAT_1826cda70)(lVar10);
            if (lVar10 == 0) goto LAB_180534b03;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(lVar10,0);
          }
          *(undefined1 *)(lVar8 + 0x10) = 1;
          pUVar2 = (__this->fields).promotion;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826cbf40 = pcVar9;
            }
            lVar10 = (*DAT_1826cbf40)(pUVar2);
            if ((((lVar10 != 0) &&
                 (lVar10 = UnityEngine_Transform__Find(lVar10,STR_SalaryInfo_Check_270c890,0),
                 lVar10 != 0)) &&
                (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar10,Method_UnityEngine_Component_GetComponent<Toggle>__),
                lVar10 != 0)) && (*(longlong *)(lVar10 + 0x110) != 0)) {
              UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar10 + 0x110),0)
              ;
              pUVar2 = (__this->fields).promotion;
              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar9 == (code *)0x0) {
                    uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar17,0);
                  }
                  DAT_1826cbf40 = pcVar9;
                }
                lVar10 = (*DAT_1826cbf40)(pUVar2);
                if (((lVar10 != 0) &&
                    (lVar10 = UnityEngine_Transform__Find(lVar10,STR_SalaryInfo_Check_270c890,0),
                    lVar10 != 0)) &&
                   (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                       (lVar10,Method_UnityEngine_Component_GetComponent<Toggle>__),
                   lVar10 != 0)) {
                  lVar10 = *(longlong *)(lVar10 + 0x110);
                  lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
                  puVar6 = Method_CarRepairEmploye_<>c__DisplayClass31_0_<OnPromotion>b__0__;
                  *(undefined8 *)(lVar18 + 0x10) =
                       *Method_CarRepairEmploye_<>c__DisplayClass31_0_<OnPromotion>b__0__;
                  *(undefined8 **)(lVar18 + 0x28) = puVar6;
                  *(longlong *)(lVar18 + 0x20) = lVar8;
                  if (lVar10 != 0) {
                    puVar6 = (undefined8 *)
                             **(undefined8 **)
                               (*(longlong *)
                                 (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                               0xc0);
                    uVar17 = (*(code *)*puVar6)(lVar18,puVar6);
                    UnityEngine_Events_UnityEventBase__AddCall(lVar10,uVar17,0);
                    pUVar2 = (__this->fields).promotion;
                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                      if (DAT_1826cbf40 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                        if (pcVar9 == (code *)0x0) {
                          uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar17,0);
                        }
                        DAT_1826cbf40 = pcVar9;
                      }
                      lVar10 = (*DAT_1826cbf40)(pUVar2);
                      if (lVar10 != 0) {
                        lVar10 = UnityEngine_Transform__Find(lVar10,STR_SalaryInfo_Check_270c890,0);
                        if ((lVar10 != 0) &&
                           (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                               (lVar10,
                                                Method_UnityEngine_Component_GetComponent<Toggle>__)
                           , lVar10 != 0)) {
                          UnityEngine_UI_Toggle__Set(lVar10,1,1,0);
                          pUVar2 = (__this->fields).promotion;
                          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                            if (DAT_1826cbf40 == (code *)0x0) {
                              pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                              if (pcVar9 == (code *)0x0) {
                                uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar17,0);
                              }
                              DAT_1826cbf40 = pcVar9;
                            }
                            lVar10 = (*DAT_1826cbf40)(pUVar2);
                            if ((((lVar10 != 0) &&
                                 (lVar10 = UnityEngine_Transform__Find
                                                     (lVar10,STR_ButtonOk_270cac8,0), lVar10 != 0))
                                && (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                       (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar10 != 0)) &&
                               (*(longlong *)(lVar10 + 0xf8) != 0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                        (*(longlong *)(lVar10 + 0xf8),0);
                              pUVar2 = (__this->fields).promotion;
                              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                if (DAT_1826cbf40 == (code *)0x0) {
                                  pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                  if (pcVar9 == (code *)0x0) {
                                    uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()"
                                                          );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar17,0);
                                  }
                                  DAT_1826cbf40 = pcVar9;
                                }
                                lVar10 = (*DAT_1826cbf40)(pUVar2);
                                if (((lVar10 != 0) &&
                                    (lVar10 = UnityEngine_Transform__Find
                                                        (lVar10,STR_ButtonOk_270cac8,0), lVar10 != 0
                                    )) && (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar10 != 0)) {
                                  lVar10 = *(longlong *)(lVar10 + 0xf8);
                                  lVar18 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar6 = 
                                  Method_CarRepairEmploye_<>c__DisplayClass31_0_<OnPromotion>b__1__;
                                  *(undefined8 *)(lVar18 + 0x10) =
                                       *
                                       Method_CarRepairEmploye_<>c__DisplayClass31_0_<OnPromotion>b__1__
                                  ;
                                  *(undefined8 **)(lVar18 + 0x28) = puVar6;
                                  *(longlong *)(lVar18 + 0x20) = lVar8;
                                  if (lVar10 != 0) {
                                    UnityEngine_Events_UnityEvent__AddListener(lVar10,lVar18,0);
                                    pUVar2 = (__this->fields).promotion;
                                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar9 == (code *)0x0) {
                                          uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar17,0);
                                        }
                                        DAT_1826cbf40 = pcVar9;
                                      }
                                      lVar10 = (*DAT_1826cbf40)(pUVar2);
                                      if (((lVar10 != 0) &&
                                          (lVar10 = UnityEngine_Transform__Find
                                                              (lVar10,STR_ButtonCancle_270c668,0),
                                          lVar10 != 0)) &&
                                         ((lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar10 != 0 &&
                                          (*(longlong *)(lVar10 + 0xf8) != 0)))) {
                                        UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                  (*(longlong *)(lVar10 + 0xf8),0);
                                        pUVar2 = (__this->fields).promotion;
                                        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                          if (DAT_1826cbf40 == (code *)0x0) {
                                            pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                            if (pcVar9 == (code *)0x0) {
                                              uVar17 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar17,0);
                                            }
                                            DAT_1826cbf40 = pcVar9;
                                          }
                                          lVar10 = (*DAT_1826cbf40)(pUVar2);
                                          if (((lVar10 != 0) &&
                                              (lVar10 = UnityEngine_Transform__Find
                                                                  (lVar10,STR_ButtonCancle_270c668,0
                                                                  ), lVar10 != 0)) &&
                                             (lVar10 = UnityEngine_Component__GetComponent<Renderer>
                                                                 (lVar10,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar10 != 0)) {
                                            lVar10 = *(longlong *)(lVar10 + 0xf8);
                                            lVar18 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar6 = 
                                            Method_CarRepairEmploye_<>c__DisplayClass31_0_<OnPromotion>b__2__
                                            ;
                                            *(undefined8 *)(lVar18 + 0x10) =
                                                 *
                                                 Method_CarRepairEmploye_<>c__DisplayClass31_0_<OnPromotion>b__2__
                                            ;
                                            *(undefined8 **)(lVar18 + 0x28) = puVar6;
                                            *(longlong *)(lVar18 + 0x20) = lVar8;
                                            if (lVar10 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar10,lVar18,0);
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
LAB_180534b03:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye$$OnSalaryAdd @ 180534d60

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__OnSalaryAdd(CarRepairEmploye_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  RecruitEmployeInfo_o *pRVar3;
  UnityEngine_GameObject_o *pUVar4;
  undefined8 *puVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_00;
  longlong lVar7;
  code *pcVar8;
  longlong lVar9;
  longlong *plVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  Il2CppObject *pIVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  longlong lVar16;
  System_Object_array *pars;
  undefined4 local_res18 [2];
  
  if (DAT_1826c3763 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf168 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf16c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3763 = '\x01';
  }
  lVar7 = FUN_18011e230(CarRepairEmploye_<>c__DisplayClass32_0_TypeInfo);
  if (lVar7 != 0) {
    *(CarRepairEmploye_o **)(lVar7 + 0x10) = __this;
    pSVar2 = (__this->fields)._employeList;
    uVar1 = (__this->fields)._curSelectIndex;
    if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
      if ((uint)(pSVar2->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      pRVar3 = ((pSVar2->fields)._items)->m_Items[(int)uVar1];
      *(RecruitEmployeInfo_o **)(lVar7 + 0x18) = pRVar3;
      if (pRVar3 != (RecruitEmployeInfo_o *)0x0) {
        if ((pRVar3->fields).haveChangeSalaryTotay == false) {
          pUVar4 = (__this->fields).salaryAdd;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar8 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826ccce0 = pcVar8;
            }
            (*DAT_1826ccce0)(pUVar4,1);
            pUVar4 = (__this->fields).salaryAdd;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cbf40 = pcVar8;
              }
              lVar9 = (*DAT_1826cbf40)(pUVar4);
              if ((lVar9 != 0) &&
                 (lVar9 = UnityEngine_Transform__Find(lVar9,STR_Salary_270c4d8), lVar9 != 0)) {
                plVar10 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar9,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if (pSVar12 != (System_Object_array *)0x0) {
                  if ((STR________0____270c7c8 != (Il2CppObject *)0x0) &&
                     (lVar9 = FUN_18011e180(STR________0____270c7c8,
                                            (((pSVar12->obj).klass)->_1).element_class), lVar9 == 0)
                     ) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if ((int)pSVar12->max_length == 0) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pSVar12->m_Items[0] = STR________0____270c7c8;
                  if (*(longlong *)(lVar7 + 0x18) != 0) {
                    local_res18[0] = *(undefined4 *)(*(longlong *)(lVar7 + 0x18) + 0x2c);
                    pIVar13 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
                    if ((pIVar13 != (Il2CppObject *)0x0) &&
                       (lVar9 = FUN_18011e180(pIVar13,(((pSVar12->obj).klass)->_1).element_class),
                       lVar9 == 0)) {
                      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    if ((uint)pSVar12->max_length < 2) {
                      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar15,0);
                    }
                    pSVar12->m_Items[1] = pIVar13;
                    if ((pLVar11 != (LanguageTools_o *)0x0) &&
                       (pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0),
                       plVar10 != (longlong *)0x0)) {
                      (**(code **)(*plVar10 + 0x5e0))
                                (plVar10,pSVar14,*(undefined8 *)(*plVar10 + 0x5e8));
                      pUVar4 = (__this->fields).salaryAdd;
                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar8 == (code *)0x0) {
                            uVar15 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar15,0);
                          }
                          DAT_1826cbf40 = pcVar8;
                        }
                        lVar9 = (*DAT_1826cbf40)(pUVar4);
                        if ((lVar9 != 0) &&
                           (lVar9 = UnityEngine_Transform__Find
                                              (lVar9,STR_SalaryNew_InputField_270cbe0,0), lVar9 != 0
                           )) {
                          uVar15 = UnityEngine_Component__GetComponent<Renderer>
                                             (lVar9,
                                              Method_UnityEngine_Component_GetComponent<InputField>__
                                             );
                          *(undefined8 *)(lVar7 + 0x20) = uVar15;
                          pRVar3 = *(RecruitEmployeInfo_o **)(lVar7 + 0x18);
                          if (pRVar3 != (RecruitEmployeInfo_o *)0x0) {
                            CarRepairEmploye__UpdateSalaryText
                                      (__this,pRVar3,(pRVar3->fields).salary,(MethodInfo *)0x0);
                            if ((*(longlong *)(lVar7 + 0x20) != 0) &&
                               (lVar9 = *(longlong *)(*(longlong *)(lVar7 + 0x20) + 0x138),
                               lVar9 != 0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(lVar9,0);
                              if (*(longlong *)(lVar7 + 0x20) != 0) {
                                lVar9 = *(longlong *)(*(longlong *)(lVar7 + 0x20) + 0x138);
                                lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<string>_TypeInfo);
                                puVar5 = 
                                Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__0__;
                                *(undefined8 *)(lVar16 + 0x10) =
                                     *
                                     Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__0__
                                ;
                                *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                *(longlong *)(lVar16 + 0x20) = lVar7;
                                if (lVar9 != 0) {
                                  puVar5 = (undefined8 *)
                                           **(undefined8 **)
                                             (*(longlong *)
                                               (
                                               Method_UnityEngine_Events_UnityEvent<string>_AddListener__
                                               + 0x18) + 0xc0);
                                  uVar15 = (*(code *)*puVar5)(lVar16,puVar5);
                                  UnityEngine_Events_UnityEventBase__AddCall(lVar9,uVar15,0);
                                  pUVar4 = (__this->fields).salaryAdd;
                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar8 == (code *)0x0) {
                                        uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar15,0);
                                      }
                                      DAT_1826cbf40 = pcVar8;
                                    }
                                    lVar9 = (*DAT_1826cbf40)(pUVar4);
                                    if ((((lVar9 != 0) &&
                                         (lVar9 = UnityEngine_Transform__Find
                                                            (lVar9,STR_SalaryNew_button1_270c7a8,0),
                                         lVar9 != 0)) &&
                                        (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                                           (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) &&
                                       (*(longlong *)(lVar9 + 0xf8) != 0)) {
                                      UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                (*(longlong *)(lVar9 + 0xf8),0);
                                      pUVar4 = (__this->fields).salaryAdd;
                                      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                        if (DAT_1826cbf40 == (code *)0x0) {
                                          pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                          if (pcVar8 == (code *)0x0) {
                                            uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar15,0);
                                          }
                                          DAT_1826cbf40 = pcVar8;
                                        }
                                        lVar9 = (*DAT_1826cbf40)(pUVar4);
                                        if (((lVar9 != 0) &&
                                            (lVar9 = UnityEngine_Transform__Find
                                                               (lVar9,STR_SalaryNew_button1_270c7a8,
                                                                0), lVar9 != 0)) &&
                                           (lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                                              (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) {
                                          lVar9 = *(longlong *)(lVar9 + 0xf8);
                                          lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                          puVar5 = 
                                          Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__1__
                                          ;
                                          *(undefined8 *)(lVar16 + 0x10) =
                                               *
                                               Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__1__
                                          ;
                                          *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                          *(longlong *)(lVar16 + 0x20) = lVar7;
                                          if (lVar9 != 0) {
                                            UnityEngine_Events_UnityEvent__AddListener
                                                      (lVar9,lVar16,0);
                                            pUVar4 = (__this->fields).salaryAdd;
                                            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                              if (DAT_1826cbf40 == (code *)0x0) {
                                                pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                if (pcVar8 == (code *)0x0) {
                                                  uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                }
                                                DAT_1826cbf40 = pcVar8;
                                              }
                                              lVar9 = (*DAT_1826cbf40)(pUVar4);
                                              if (((lVar9 != 0) &&
                                                  (lVar9 = UnityEngine_Transform__Find
                                                                     (lVar9,
                                                  STR_SalaryNew_button2_270ca40,0), lVar9 != 0)) &&
                                                 ((lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0 &&
                                                  (*(longlong *)(lVar9 + 0xf8) != 0)))) {
                                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                          (*(longlong *)(lVar9 + 0xf8),0);
                                                pUVar4 = (__this->fields).salaryAdd;
                                                if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                  if (DAT_1826cbf40 == (code *)0x0) {
                                                    pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar9 != 0) &&
                                                      (lVar9 = UnityEngine_Transform__Find
                                                                         (lVar9,
                                                  STR_SalaryNew_button2_270ca40,0), lVar9 != 0)) &&
                                                  (lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) {
                                                    lVar9 = *(longlong *)(lVar9 + 0xf8);
                                                    lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                                  *(longlong *)(lVar16 + 0x20) = lVar7;
                                                  if (lVar9 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar9,lVar16,0);
                                                    pUVar4 = (__this->fields).salaryAdd;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar9 != 0) &&
                                                      (lVar9 = UnityEngine_Transform__Find
                                                                         (lVar9,STR_Auto_270bb08,0),
                                                      lVar9 != 0)) &&
                                                     ((lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0 &&
                                                  (*(longlong *)(lVar9 + 0xf8) != 0)))) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar9 + 0xf8),0);
                                                  pUVar4 = (__this->fields).salaryAdd;
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar9 != 0) &&
                                                      (lVar9 = UnityEngine_Transform__Find
                                                                         (lVar9,STR_Auto_270bb08,0),
                                                      lVar9 != 0)) &&
                                                     (lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) {
                                                    lVar9 = *(longlong *)(lVar9 + 0xf8);
                                                    lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                                  *(longlong *)(lVar16 + 0x20) = lVar7;
                                                  if (lVar9 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar9,lVar16,0);
                                                    pUVar4 = (__this->fields).salaryAdd;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if ((((lVar9 != 0) &&
                                                       (lVar9 = UnityEngine_Transform__Find
                                                                          (lVar9,
                                                  STR_ButtonOk_270cac8,0), lVar9 != 0)) &&
                                                  (lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) &&
                                                  (*(longlong *)(lVar9 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar9 + 0xf8),0);
                                                  pUVar4 = (__this->fields).salaryAdd;
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar9 != 0) &&
                                                      (lVar9 = UnityEngine_Transform__Find
                                                                         (lVar9,STR_ButtonOk_270cac8
                                                                          ,0), lVar9 != 0)) &&
                                                     (lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) {
                                                    lVar9 = *(longlong *)(lVar9 + 0xf8);
                                                    lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__4__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                                  *(longlong *)(lVar16 + 0x20) = lVar7;
                                                  if (lVar9 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar9,lVar16,0);
                                                    pUVar4 = (__this->fields).salaryAdd;
                                                    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar9 != 0) &&
                                                      (lVar9 = UnityEngine_Transform__Find
                                                                         (lVar9,
                                                  STR_ButtonCancle_270c668,0), lVar9 != 0)) &&
                                                  ((lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0 &&
                                                  (*(longlong *)(lVar9 + 0xf8) != 0)))) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar9 + 0xf8),0);
                                                  pUVar4 = (__this->fields).salaryAdd;
                                                  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar8 == (code *)0x0) {
                                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar15,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar8;
                                                  }
                                                  lVar9 = (*DAT_1826cbf40)(pUVar4);
                                                  if (((lVar9 != 0) &&
                                                      (lVar9 = UnityEngine_Transform__Find
                                                                         (lVar9,
                                                  STR_ButtonCancle_270c668,0), lVar9 != 0)) &&
                                                  (lVar9 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  ), lVar9 != 0)) {
                                                    lVar9 = *(longlong *)(lVar9 + 0xf8);
                                                    lVar16 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__5__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_CarRepairEmploye_<>c__DisplayClass32_0_<OnSalaryAdd>b__5__
                                                  ;
                                                  *(undefined8 **)(lVar16 + 0x28) = puVar5;
                                                  *(longlong *)(lVar16 + 0x20) = lVar7;
                                                  if (lVar9 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar9,lVar16,0);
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
        else {
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar6->fields).m_UIManager;
            pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR____________270ca98 != (Il2CppObject *)0x0) &&
                 (lVar7 = FUN_18011e180(STR____________270ca98,
                                        (((pars->obj).klass)->_1).element_class), lVar7 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pars->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pars->m_Items[0] = STR____________270ca98;
              if ((pLVar11 != (LanguageTools_o *)0x0) &&
                 (pSVar14 = LanguageTools__GetLanguage(pLVar11,pars,(MethodInfo *)0x0),
                 pSVar12 != (System_Object_array *)0x0)) {
                if ((pSVar14 != (System_String_o *)0x0) &&
                   (lVar7 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class),
                   lVar7 == 0)) {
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
                if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_00,0xc,true,pSVar12,(MethodInfo *)0x0);
                  return;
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


// ==== CarRepairEmploye$$UpdateSalaryText @ 180535a40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__UpdateSalaryText
               (CarRepairEmploye_o *__this,RecruitEmployeInfo_o *recruitEmployeInfo,
               int32_t newSalary,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  int32_t mood;
  code *pcVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar6;
  System_String_o *pSVar7;
  System_ValueTuple_Color__Sprite__o *pSVar8;
  int32_t local_res8 [2];
  System_ValueTuple_Color__Sprite__o local_48;
  
  if (DAT_1826c376e == '\0') {
    local_48.fields.Item1.fields.r = 0.0;
    local_48.fields.Item1.fields.g = 0.0;
    local_48.fields.Item1.fields.b = 0.0;
    local_48.fields.Item1.fields.a = 0.0;
    local_48.fields.Item2 = (UnityEngine_Sprite_o *)0x0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf190 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf194 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c376e = '\x01';
  }
  pUVar1 = (__this->fields).salaryAdd;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    lVar3 = (*DAT_1826cbf40)(pUVar1);
    if ((lVar3 != 0) && (lVar3 = UnityEngine_Transform__Find(lVar3,STR_Mood_270c610,0), lVar3 != 0))
    {
      plVar4 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (lVar3,Method_UnityEngine_Component_GetComponent<Text>__);
      pUVar1 = (__this->fields).salaryAdd;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cbf40 = pcVar2;
        }
        lVar3 = (*DAT_1826cbf40)(pUVar1);
        if ((lVar3 != 0) &&
           (lVar3 = UnityEngine_Transform__Find(lVar3,STR_SalaryNew_InputField_270cbe0,0),
           lVar3 != 0)) {
          lVar3 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar3,Method_UnityEngine_Component_GetComponent<InputField>__);
          uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          uVar5 = System_Number__FormatInt32(newSalary,0,uVar5,0);
          if (lVar3 != 0) {
            UnityEngine_UI_InputField__SetText(lVar3,uVar5,1,0);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_____0__270bd40 != (Il2CppObject *)0x0) &&
                 (lVar3 = FUN_18011e180(STR_____0__270bd40,(((pars->obj).klass)->_1).element_class),
                 lVar3 == 0)) {
                uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              if ((int)pars->max_length == 0) {
                uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar5,0);
              }
              pars->m_Items[0] = STR_____0__270bd40;
              if (recruitEmployeInfo != (RecruitEmployeInfo_o *)0x0) {
                local_res8[0] =
                     RecruitEmployeInfo__GetMoodValueBySalary
                               (recruitEmployeInfo,newSalary,(MethodInfo *)0x0);
                pIVar6 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                if ((pIVar6 != (Il2CppObject *)0x0) &&
                   (lVar3 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class),
                   lVar3 == 0)) {
                  uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                if ((uint)pars->max_length < 2) {
                  uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar5,0);
                }
                pars->m_Items[1] = pIVar6;
                if ((__this_00 != (LanguageTools_o *)0x0) &&
                   (pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
                   plVar4 != (longlong *)0x0)) {
                  (**(code **)(*plVar4 + 0x5e0))(plVar4,pSVar7);
                  mood = RecruitEmployeInfo__GetMoodValueBySalary
                                   (recruitEmployeInfo,newSalary,(MethodInfo *)0x0);
                  pSVar8 = CarRepairEmploye__GetMoodColor(&local_48,__this,mood,(MethodInfo *)0x0);
                  local_48.fields.Item1.fields.r = (pSVar8->fields).Item1.fields.r;
                  local_48.fields.Item1.fields.g = (pSVar8->fields).Item1.fields.g;
                  local_48.fields.Item1.fields.b = (pSVar8->fields).Item1.fields.b;
                  local_48.fields.Item1.fields.a = (pSVar8->fields).Item1.fields.a;
                  local_48.fields.Item2 = (pSVar8->fields).Item2;
                  (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_48,*(undefined8 *)(*plVar4 + 0x2a8));
                  return;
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


// ==== CarRepairEmploye$$.ctor @ 180535dc0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye___ctor(CarRepairEmploye_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_Transform__o *pSVar7;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37bf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1a0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf1a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37bf = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_Transform__o *)
           FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<Transform>__ctor__);
  (__this->fields)._tabBtns = pSVar7;
  pSVar8 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<RecruitEmployeInfo>__ctor__);
  (__this->fields)._employeList = pSVar8;
  uVar5 = _UNK_182367558;
  uVar4 = _UNK_182367554;
  (__this->fields)._moveOnColor.fields.r = (float)_DAT_182367550;
  uVar6 = _UNK_182367558;
  (__this->fields)._moveOnColor.fields.g = (float)uVar4;
  _UNK_182367558 = (undefined4)uVar5;
  _UNK_18236755c = SUB84(uVar5,4);
  uVar4 = _UNK_18236755c;
  (__this->fields)._moveOnColor.fields.b = (float)_UNK_182367558;
  _UNK_182367558 = uVar6;
  uVar5 = _UNK_182367468;
  (__this->fields)._moveOnColor.fields.a = (float)uVar4;
  uVar4 = _UNK_182367464;
  (__this->fields)._moveOutColor.fields.r = (float)_DAT_182367460;
  uVar6 = _UNK_182367468;
  (__this->fields)._moveOutColor.fields.g = (float)uVar4;
  _UNK_182367468 = (undefined4)uVar5;
  _UNK_18236746c = SUB84(uVar5,4);
  uVar4 = _UNK_18236746c;
  (__this->fields)._moveOutColor.fields.b = (float)_UNK_182367468;
  _UNK_182367468 = uVar6;
  uVar5 = _UNK_1823674a8;
  (__this->fields)._moveOutColor.fields.a = (float)uVar4;
  uVar4 = _UNK_1823674a4;
  (__this->fields)._starColorYes.fields.r = (float)_DAT_1823674a0;
  uVar6 = _UNK_1823674a8;
  (__this->fields)._starColorYes.fields.g = (float)uVar4;
  _UNK_1823674a8 = (undefined4)uVar5;
  _UNK_1823674ac = SUB84(uVar5,4);
  uVar4 = _UNK_1823674ac;
  (__this->fields)._starColorYes.fields.b = (float)_UNK_1823674a8;
  _UNK_1823674a8 = uVar6;
  uVar5 = _UNK_1823672d8;
  (__this->fields)._starColorYes.fields.a = (float)uVar4;
  uVar4 = _UNK_1823672d4;
  (__this->fields)._starColorNo.fields.r = (float)_DAT_1823672d0;
  uVar6 = _UNK_1823672d8;
  (__this->fields)._starColorNo.fields.g = (float)uVar4;
  _UNK_1823672d8 = (undefined4)uVar5;
  _UNK_1823672dc = SUB84(uVar5,4);
  uVar4 = _UNK_1823672dc;
  (__this->fields)._starColorNo.fields.b = (float)_UNK_1823672d8;
  _UNK_1823672d8 = uVar6;
  uVar5 = _UNK_182367198;
  (__this->fields)._starColorNo.fields.a = (float)uVar4;
  uVar4 = _UNK_182367194;
  (__this->fields)._moodColor1.fields.r = (float)_DAT_182367190;
  uVar6 = _UNK_182367198;
  (__this->fields)._moodColor1.fields.g = (float)uVar4;
  _UNK_182367198 = (undefined4)uVar5;
  _UNK_18236719c = SUB84(uVar5,4);
  uVar4 = _UNK_18236719c;
  (__this->fields)._moodColor1.fields.b = (float)_UNK_182367198;
  _UNK_182367198 = uVar6;
  fVar3 = _UNK_1823671ac;
  fVar2 = _UNK_1823671a8;
  fVar1 = _UNK_1823671a4;
  (__this->fields)._moodColor1.fields.a = (float)uVar4;
  (__this->fields)._moodColor2.fields.r = _DAT_1823671a0;
  (__this->fields)._moodColor2.fields.g = fVar1;
  (__this->fields)._moodColor2.fields.b = fVar2;
  (__this->fields)._moodColor2.fields.a = fVar3;
  fVar3 = _UNK_18236718c;
  fVar2 = _UNK_182367188;
  fVar1 = _UNK_182367184;
  (__this->fields)._moodColor3.fields.r = _DAT_182367180;
  (__this->fields)._moodColor3.fields.g = fVar1;
  (__this->fields)._moodColor3.fields.b = fVar2;
  (__this->fields)._moodColor3.fields.a = fVar3;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== CarRepairEmploye$$<OnRemoveEmploye>b__29_0 @ 180535ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye__<OnRemoveEmploye>b__29_0(CarRepairEmploye_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  RecruitEmployeInfo_o *employe;
  RecruitEmployeesSystem_o *__this_00;
  undefined8 *puVar3;
  CarRepirSystem_o *pCVar4;
  System_Collections_Generic_List_CarRepairWorker__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_UIManager_o *__this_01;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  TransitionPanel_o *pTVar10;
  longlong *plVar11;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  System_String_o *pSVar12;
  undefined8 uVar13;
  undefined4 local_res8 [2];
  
  if (DAT_1826c37d1 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf188 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xf18c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d1 = '\x01';
  }
  lVar8 = FUN_18011e230(CarRepairEmploye_<>c__DisplayClass29_0_TypeInfo);
  pSVar2 = (__this->fields)._employeList;
  uVar1 = (__this->fields)._curSelectIndex;
  if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    if (lVar8 != 0) {
      employe = ((pSVar2->fields)._items)->m_Items[(int)uVar1];
      *(RecruitEmployeInfo_o **)(lVar8 + 0x10) = employe;
      __this_00 = (__this->fields)._employeSys;
      if (__this_00 != (RecruitEmployeesSystem_o *)0x0) {
        RecruitEmployeesSystem__RemoveEmploye(__this_00,employe,(MethodInfo *)0x0);
        lVar9 = Method_System_Collections_Generic_List<RecruitEmployeInfo>_Remove__;
        pSVar2 = (__this->fields)._employeList;
        if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
          puVar3 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_List<RecruitEmployeInfo>_Remove__ + 0x18)
                      + 0xc0) + 0x110);
          iVar7 = (*(code *)*puVar3)(pSVar2,*(undefined8 *)(lVar8 + 0x10),puVar3);
          if (-1 < iVar7) {
            puVar3 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar9 + 0x18) + 0xc0) + 0x120);
            (*(code *)*puVar3)(pSVar2,iVar7,puVar3);
          }
          pCVar4 = (__this->fields)._sys;
          if (pCVar4 != (CarRepirSystem_o *)0x0) {
            pSVar5 = (pCVar4->fields).workerlist;
            lVar9 = FUN_18011e230(System_Predicate<CarRepairWorker>_TypeInfo);
            puVar3 = Method_CarRepairEmploye_<>c__DisplayClass29_0_<OnRemoveEmploye>b__1__;
            *(undefined8 *)(lVar9 + 0x10) =
                 *Method_CarRepairEmploye_<>c__DisplayClass29_0_<OnRemoveEmploye>b__1__;
            *(undefined8 **)(lVar9 + 0x28) = puVar3;
            *(longlong *)(lVar9 + 0x20) = lVar8;
            if (pSVar5 != (System_Collections_Generic_List_CarRepairWorker__o *)0x0) {
              System_Collections_Generic_List<ulong>__Find
                        (pSVar5,lVar9,Method_System_Collections_Generic_List<CarRepairWorker>_Find__
                        );
              lVar9 = Method_System_Collections_Generic_List<CarRepairWorker>_Remove__;
              pCVar4 = (__this->fields)._sys;
              if ((pCVar4 != (CarRepirSystem_o *)0x0) &&
                 (pSVar5 = (pCVar4->fields).workerlist,
                 pSVar5 != (System_Collections_Generic_List_CarRepairWorker__o *)0x0)) {
                iVar7 = (*(code *)**(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_List<CarRepairWorker>_Remove__
                                        + 0x18) + 0xc0) + 0x110))(pSVar5);
                if (-1 < iVar7) {
                  (*(code *)**(undefined8 **)
                              (*(longlong *)(*(longlong *)(lVar9 + 0x18) + 0xc0) + 0x120))(pSVar5);
                }
                CarRepairEmploye__UpdateScroll(__this,(MethodInfo *)0x0);
                pCVar4 = (__this->fields)._sys;
                if ((pCVar4 != (CarRepirSystem_o *)0x0) && (*(longlong *)(lVar8 + 0x10) != 0)) {
                  CarRepirSystem__set_Money
                            (pCVar4,(pCVar4->fields)._money -
                                    *(int *)(*(longlong *)(lVar8 + 0x10) + 0x2c),(MethodInfo *)0x0);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                     (__this_01 = (pFVar6->fields).m_UIManager,
                     __this_01 != (FrameWork_UIManager_o *)0x0)) {
                    pTVar10 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                        (__this_01,8,
                                         Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
                    plVar11 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
                    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                      FUN_180125050();
                    }
                    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
                    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                    if (pars != (System_Object_array *)0x0) {
                      if ((STR__________270bd78 != (Il2CppObject *)0x0) &&
                         (lVar9 = FUN_18011e180(STR__________270bd78,
                                                (((pars->obj).klass)->_1).element_class), lVar9 == 0
                         )) {
                        uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if ((int)pars->max_length == 0) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pars->m_Items[0] = STR__________270bd78;
                      if (__this_02 != (LanguageTools_o *)0x0) {
                        pSVar12 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
                        if (*(longlong *)(lVar8 + 0x10) != 0) {
                          local_res8[0] = *(undefined4 *)(*(longlong *)(lVar8 + 0x10) + 0x2c);
                          uVar13 = FUN_18011de60(int_TypeInfo,local_res8);
                          lVar8 = System_String__Concat(pSVar12,STR___271b430,uVar13,0);
                          if (plVar11 != (longlong *)0x0) {
                            if ((lVar8 != 0) &&
                               (lVar9 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar11 + 0x40)),
                               lVar9 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if ((int)plVar11[3] == 0) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            plVar11[4] = lVar8;
                            local_res8[0] = 2;
                            lVar8 = FUN_18011de60(int_TypeInfo,local_res8);
                            if ((lVar8 != 0) &&
                               (lVar9 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar11 + 0x40)),
                               lVar9 == 0)) {
                              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            if (*(uint *)(plVar11 + 3) < 2) {
                              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar13,0);
                            }
                            plVar11[5] = lVar8;
                            if (pTVar10 != (TransitionPanel_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805362a7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(pTVar10->klass->vtable)._10_ShowPanel.methodPtr)
                                        (pTVar10,plVar11,
                                         (pTVar10->klass->vtable)._10_ShowPanel.method);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass24_0$$<EmployeItemUpdate>b__0 @ 180536320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass24_0__<EmployeItemUpdate>b__0
               (CarRepairEmploye___c__DisplayClass24_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c37d0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5207c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37d0 = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  uVar5 = STR_Image_2704190;
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).go;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cbf40 = pcVar3;
    }
    lVar4 = (*DAT_1826cbf40)(pUVar1);
    if (lVar4 != 0) {
      lVar4 = UnityEngine_Transform__Find(lVar4,uVar5,0);
      if (DAT_1826c4cb8 == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4cb8 = '\x01';
      }
      if ((lVar4 != 0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 != 0))
      {
        UnityEngine_UI_Image__set_sprite(lVar4,o,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass24_0$$<EmployeItemUpdate>b__1 @ 1805364e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass24_0__<EmployeItemUpdate>b__1
               (CarRepairEmploye___c__DisplayClass24_0_o *__this,MethodInfo *method)

{
  CarRepairEmploye_o *pCVar1;
  ScrollView_LoopScrollView_o *pSVar2;
  
  pCVar1 = (__this->fields).__4__this;
  if (pCVar1 != (CarRepairEmploye_o *)0x0) {
    CarRepairEmploye__ShowDetail(pCVar1,(__this->fields).item,(MethodInfo *)0x0);
    pCVar1 = (__this->fields).__4__this;
    if (pCVar1 != (CarRepairEmploye_o *)0x0) {
      (pCVar1->fields)._curSelectIndex = (__this->fields).index;
      pCVar1 = (__this->fields).__4__this;
      if ((pCVar1 != (CarRepairEmploye_o *)0x0) &&
         (pSVar2 = (pCVar1->fields).emplyeLoopScrollView,
         pSVar2 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018053652e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(pSVar2->klass->vtable)._10_UpdateList.methodPtr)
                  (pSVar2,(pSVar2->klass->vtable)._10_UpdateList.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass25_0$$<InitTog>b__0 @ 180536540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass25_0__<InitTog>b__0
               (CarRepairEmploye___c__DisplayClass25_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  CarRepairEmploye_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *tran;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).obj;
  __this_00 = (__this->fields).__4__this;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf40 = pcVar2;
    }
    tran = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar1);
    if (__this_00 != (CarRepairEmploye_o *)0x0) {
      CarRepairEmploye__OnTabBtn(__this_00,tran,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass29_0$$<OnRemoveEmploye>b__1 @ 1805365c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool CarRepairEmploye_<>c__DisplayClass29_0__<OnRemoveEmploye>b__1
               (CarRepairEmploye___c__DisplayClass29_0_o *__this,CarRepairWorker_o *e,
               MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  RecruitEmployeInfo_o *pRVar2;
  
  if (((e == (CarRepairWorker_o *)0x0) ||
      (pRVar1 = (e->fields).employeInfo, pRVar1 == (RecruitEmployeInfo_o *)0x0)) ||
     (pRVar2 = (__this->fields).selectItem, pRVar2 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (pRVar1->fields).employeId == (pRVar2->fields).employeId;
}


// ==== CarRepairEmploye.<>c__DisplayClass31_0$$<OnPromotion>b__1 @ 180536600

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass31_0__<OnPromotion>b__1
               (CarRepairEmploye___c__DisplayClass31_0_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  CarRepairEmploye_o *pCVar3;
  CarRepirSystem_o *pCVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  RecruitEmployeInfo_o *pRVar6;
  UnityEngine_UI_Text_o *pUVar7;
  ScrollView_LoopScrollView_o *pSVar8;
  UnityEngine_GameObject_o *pUVar9;
  System_Object_array *pSVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pars;
  longlong lVar12;
  System_String_o *pSVar13;
  code *pcVar14;
  undefined8 uVar15;
  int32_t salary;
  int32_t local_res8 [2];
  
  if (DAT_1826c37ca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52354 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37ca = '\x01';
  }
  pCVar3 = (__this->fields).__4__this;
  if ((__this->fields).isMaxLevel == false) {
    if ((pCVar3 != (CarRepairEmploye_o *)0x0) &&
       (pCVar4 = (pCVar3->fields)._sys, pCVar4 != (CarRepirSystem_o *)0x0)) {
      iVar1 = (pCVar4->fields).totalExp;
      iVar2 = (__this->fields).needExp;
      if (iVar1 < iVar2) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar5->fields).m_UIManager;
          pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR______270bf28 != (Il2CppObject *)0x0) &&
               (lVar12 = FUN_18011e180(STR______270bf28,(((pars->obj).klass)->_1).element_class),
               lVar12 == 0)) {
              uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            if ((int)pars->max_length == 0) {
              uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar15,0);
            }
            pars->m_Items[0] = STR______270bf28;
            if ((pLVar11 != (LanguageTools_o *)0x0) &&
               (pSVar13 = LanguageTools__GetLanguage(pLVar11,pars,(MethodInfo *)0x0),
               pSVar10 != (System_Object_array *)0x0)) {
              if ((pSVar13 != (System_String_o *)0x0) &&
                 (lVar12 = FUN_18011e180(pSVar13,(((pSVar10->obj).klass)->_1).element_class),
                 lVar12 == 0)) {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar10->m_Items[0] = (Il2CppObject *)pSVar13;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_00,0xc,true,pSVar10,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      else {
        (pCVar4->fields).totalExp = iVar1 - iVar2;
        pRVar6 = (__this->fields).selectEmploye;
        if (pRVar6 != (RecruitEmployeInfo_o *)0x0) {
          RecruitEmployeInfo__AddExp(pRVar6,(__this->fields).needExp,(MethodInfo *)0x0);
          pRVar6 = (__this->fields).selectEmploye;
          if ((__this->fields).isAddSalary == false) {
            if (pRVar6 == (RecruitEmployeInfo_o *)0x0) goto LAB_1805369ed;
            salary = (pRVar6->fields).salary;
          }
          else {
            if (pRVar6 == (RecruitEmployeInfo_o *)0x0) goto LAB_1805369ed;
            salary = (__this->fields).nextSalary;
          }
          RecruitEmployeInfo__SetSalary(pRVar6,salary,true,(MethodInfo *)0x0);
          pCVar3 = (__this->fields).__4__this;
          if (pCVar3 != (CarRepairEmploye_o *)0x0) {
            pUVar7 = (pCVar3->fields).expText;
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar10 != (System_Object_array *)0x0) {
              if ((STR_______270bd10 != (Il2CppObject *)0x0) &&
                 (lVar12 = FUN_18011e180(STR_______270bd10,
                                         (((pSVar10->obj).klass)->_1).element_class), lVar12 == 0))
              {
                uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              if ((int)pSVar10->max_length == 0) {
                uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar15,0);
              }
              pSVar10->m_Items[0] = STR_______270bd10;
              if (pLVar11 != (LanguageTools_o *)0x0) {
                pSVar13 = LanguageTools__GetLanguage(pLVar11,pSVar10,(MethodInfo *)0x0);
                pCVar3 = (__this->fields).__4__this;
                if ((pCVar3 != (CarRepairEmploye_o *)0x0) &&
                   (pCVar4 = (pCVar3->fields)._sys, pCVar4 != (CarRepirSystem_o *)0x0)) {
                  local_res8[0] = (pCVar4->fields).totalExp;
                  uVar15 = FUN_18011de60(int_TypeInfo,local_res8);
                  uVar15 = System_String__Concat(pSVar13,STR___26dba48,uVar15,0);
                  if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7,uVar15);
                    pCVar3 = (__this->fields).__4__this;
                    if ((pCVar3 != (CarRepairEmploye_o *)0x0) &&
                       (pSVar8 = (pCVar3->fields).emplyeLoopScrollView,
                       pSVar8 != (ScrollView_LoopScrollView_o *)0x0)) {
                      (*(pSVar8->klass->vtable)._10_UpdateList.methodPtr)
                                (pSVar8,(pSVar8->klass->vtable)._10_UpdateList.method);
                      pCVar3 = (__this->fields).__4__this;
                      if (pCVar3 != (CarRepairEmploye_o *)0x0) {
                        CarRepairEmploye__ShowDetail
                                  (pCVar3,(__this->fields).selectEmploye,(MethodInfo *)0x0);
                        pCVar3 = (__this->fields).__4__this;
                        if ((pCVar3 != (CarRepairEmploye_o *)0x0) &&
                           (pUVar9 = (pCVar3->fields).promotion,
                           pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
                          UnityEngine_GameObject__SetActive(pUVar9,0,0);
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
  else if ((pCVar3 != (CarRepairEmploye_o *)0x0) &&
          (pUVar9 = (pCVar3->fields).promotion, pUVar9 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar14 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar14 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar14;
    }
    (*DAT_1826ccce0)(pUVar9,0);
    return;
  }
LAB_1805369ed:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass32_0$$<OnSalaryAdd>b__0 @ 180536ad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass32_0__<OnSalaryAdd>b__0
               (CarRepairEmploye___c__DisplayClass32_0_o *__this,System_String_o *s,
               MethodInfo *method)

{
  CarRepairEmploye_o *__this_00;
  int iVar1;
  int32_t newSalary;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3792 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5236c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3792 = '\x01';
  }
  if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  iVar1 = System_Convert__ToInt32(s,0);
  if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  newSalary = 0x32;
  if (0x32 < iVar1) {
    newSalary = iVar1;
  }
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (CarRepairEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  CarRepairEmploye__UpdateSalaryText
            (__this_00,(__this->fields).selectEmploye,newSalary,(MethodInfo *)0x0);
  return;
}


// ==== CarRepairEmploye.<>c__DisplayClass32_0$$<OnSalaryAdd>b__1 @ 180536bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass32_0__<OnSalaryAdd>b__1
               (CarRepairEmploye___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  CarRepairEmploye_o *__this_00;
  int iVar3;
  int32_t newSalary;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3796 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3796 = '\x01';
  }
  pUVar1 = (__this->fields).salaryInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    pSVar2 = (pUVar1->fields).m_Text;
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Convert__ToInt32(pSVar2,0);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    newSalary = 0x32;
    if (0x32 < iVar3 + -5) {
      newSalary = iVar3 + -5;
    }
    __this_00 = (__this->fields).__4__this;
    if (__this_00 != (CarRepairEmploye_o *)0x0) {
      CarRepairEmploye__UpdateSalaryText
                (__this_00,(__this->fields).selectEmploye,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass32_0$$<OnSalaryAdd>b__2 @ 180536cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass32_0__<OnSalaryAdd>b__2
               (CarRepairEmploye___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  CarRepairEmploye_o *__this_00;
  int iVar3;
  int32_t newSalary;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3755 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5237c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3755 = '\x01';
  }
  pUVar1 = (__this->fields).salaryInput;
  if (pUVar1 != (UnityEngine_UI_InputField_o *)0x0) {
    pSVar2 = (pUVar1->fields).m_Text;
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar3 = System_Convert__ToInt32(pSVar2,0);
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    newSalary = 0x32;
    if (0x32 < iVar3 + 5) {
      newSalary = iVar3 + 5;
    }
    __this_00 = (__this->fields).__4__this;
    if (__this_00 != (CarRepairEmploye_o *)0x0) {
      CarRepairEmploye__UpdateSalaryText
                (__this_00,(__this->fields).selectEmploye,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass32_0$$<OnSalaryAdd>b__3 @ 180536dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass32_0__<OnSalaryAdd>b__3
               (CarRepairEmploye___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  RecruitEmployeInfo_o *__this_00;
  CarRepairEmploye_o *__this_01;
  int32_t newSalary;
  
  __this_00 = (__this->fields).selectEmploye;
  __this_01 = (__this->fields).__4__this;
  if (__this_00 != (RecruitEmployeInfo_o *)0x0) {
    newSalary = RecruitEmployeInfo__get_ExpectSalary(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (CarRepairEmploye_o *)0x0) {
      CarRepairEmploye__UpdateSalaryText(__this_01,__this_00,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== CarRepairEmploye.<>c__DisplayClass32_0$$<OnSalaryAdd>b__4 @ 180536e10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CarRepairEmploye_<>c__DisplayClass32_0__<OnSalaryAdd>b__4
               (CarRepairEmploye___c__DisplayClass32_0_o *__this,MethodInfo *method)

{
  CarRepairEmploye_o *pCVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  RecruitEmployeInfo_o *__this_00;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  ScrollView_LoopScrollView_o *pSVar5;
  bool bVar6;
  int32_t salary;
  code *pcVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  undefined8 uVar10;
  
  if (DAT_1826c37b6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52384 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c37b6 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((pCVar1 != (CarRepairEmploye_o *)0x0) &&
     (pUVar2 = (pCVar1->fields).salaryAdd, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar7;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar3 = (__this->fields).salaryInput;
    if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
      pSVar9 = (pUVar3->fields).m_Text;
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      salary = System_Convert__ToInt32(pSVar9,0);
      __this_00 = (__this->fields).selectEmploye;
      if (__this_00 != (RecruitEmployeInfo_o *)0x0) {
        bVar6 = RecruitEmployeInfo__SetSalary(__this_00,salary,false,(MethodInfo *)0x0);
        if (!bVar6) {
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 == (FrameWork_GameManager_o *)0x0) goto LAB_1805370a0;
          __this_01 = (pFVar4->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars == (System_Object_array *)0x0) goto LAB_1805370a0;
          if ((STR____________270ca98 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR____________270ca98,(((pars->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR____________270ca98;
          if ((__this_02 == (LanguageTools_o *)0x0) ||
             (pSVar9 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
             objs == (System_Object_array *)0x0)) goto LAB_1805370a0;
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)objs->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar9;
          if (__this_01 == (FrameWork_UIManager_o *)0x0) goto LAB_1805370a0;
          FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
        }
        pCVar1 = (__this->fields).__4__this;
        if ((pCVar1 != (CarRepairEmploye_o *)0x0) &&
           (pSVar5 = (pCVar1->fields).emplyeLoopScrollView,
           pSVar5 != (ScrollView_LoopScrollView_o *)0x0)) {
          (*(pSVar5->klass->vtable)._10_UpdateList.methodPtr)
                    (pSVar5,(pSVar5->klass->vtable)._10_UpdateList.method);
          pCVar1 = (__this->fields).__4__this;
          if (pCVar1 != (CarRepairEmploye_o *)0x0) {
            CarRepairEmploye__ShowDetail(pCVar1,(__this->fields).selectEmploye,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1805370a0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


