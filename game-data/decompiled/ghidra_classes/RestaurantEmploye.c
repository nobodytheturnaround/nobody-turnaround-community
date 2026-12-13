// ==== RestaurantEmploye.<EmployeItemUpdate>d__26$$MoveNext @ 180014cc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<EmployeItemUpdate>d__26__MoveNext
               (RestaurantEmploye__EmployeItemUpdate_d__26_o *__this,MethodInfo *method)

{
  FUN_18057d1b0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantEmploye.<ShowDetail>d__29$$MoveNext @ 180014cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<ShowDetail>d__29__MoveNext
               (RestaurantEmploye__ShowDetail_d__29_o *__this,MethodInfo *method)

{
  FUN_18057dfb0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RestaurantEmploye.<>c__DisplayClass34_0$$<OnPromotion>b__2 @ 180536a60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass34_0__<OnPromotion>b__2
               (RestaurantEmploye___c__DisplayClass34_0_o *__this,MethodInfo *method)

{
  RestaurantEmploye_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 == (RestaurantEmploye_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).promotion, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180536aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== RestaurantEmploye.<>c__DisplayClass35_0$$<OnSalaryAdd>b__5 @ 1805370f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass35_0__<OnSalaryAdd>b__5
               (RestaurantEmploye___c__DisplayClass35_0_o *__this,MethodInfo *method)

{
  RestaurantEmploye_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 == (RestaurantEmploye_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).salaryAdd, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x000180537136. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


// ==== RestaurantEmploye$$Show @ 180576560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__Show(RestaurantEmploye_o *__this,MethodInfo *method)

{
  RestaurantGameManager_o *__this_00;
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if (DAT_1826c38af == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f214 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38af = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 != 0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar1 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826ccce0 = pcVar1;
    }
    (*DAT_1826ccce0)(lVar2);
    __this_00 = RestaurantGameManager_TypeInfo->static_fields->SP;
    if (__this_00 != (RestaurantGameManager_o *)0x0) {
      RestaurantGameManager__SetCameraFollowEnable(__this_00,false,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye$$Hide @ 180576680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__Hide(RestaurantEmploye_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantGameManager_o *pRVar3;
  RestaurantUIPanel_o *__this_01;
  char cVar4;
  TransitionPanel_o *pTVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38ab == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ab = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) &&
     (pTVar5 = FrameWork_UIManager__GetPanel<TransitionPanel>
                         (__this_00,0xc,Method_FrameWork_UIManager_GetPanel<NoticePanel>__),
     pTVar5 != (TransitionPanel_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(pTVar5);
    if (lVar7 != 0) {
      if (DAT_1826cc8b0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cc8b0 = pcVar6;
      }
      cVar4 = (*DAT_1826cc8b0)(lVar7);
      if (cVar4 != '\0') {
        return;
      }
      pUVar2 = (__this->fields).bonusGo;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(pUVar2,0);
        pUVar2 = (__this->fields).salaryAdd;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar6;
          }
          (*DAT_1826ccce0)(pUVar2,0);
          pUVar2 = (__this->fields).promotion;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(pUVar2,0);
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            lVar7 = (*DAT_1826cda70)(__this);
            if (lVar7 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
              (*DAT_1826ccce0)(lVar7,0);
              pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar3 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__SetCameraFollowEnable(pRVar3,true,(MethodInfo *)0x0);
                pRVar3 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if ((pRVar3 != (RestaurantGameManager_o *)0x0) &&
                   (__this_01 = (pRVar3->fields)._ui, __this_01 != (RestaurantUIPanel_o *)0x0)) {
                  RestaurantUIPanel__CheckBadMood(__this_01,(MethodInfo *)0x0);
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


// ==== RestaurantEmploye$$Awake @ 1805769b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__Awake(RestaurantEmploye_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3909 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3909 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._employeSys = (pFVar2->fields).RecruitEmployeesSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
      (__this->fields)._restaurantSys = (pFVar2->fields).restaurantSystem;
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
        (__this->fields)._jobCfg = (pFVar3->fields).StaffJobConfigList;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye$$Start @ 180576ac0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__Start(RestaurantEmploye_o *__this,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38f9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f218 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f21c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f9 = '\x01';
  }
  pSVar1 = (__this->fields).emplyeLoopScrollView;
  lVar3 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
  puVar2 = Method_RestaurantEmploye_EmployeItemUpdate__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_RestaurantEmploye_EmployeItemUpdate__;
  *(undefined8 **)(lVar3 + 0x28) = puVar2;
  *(RestaurantEmploye_o **)(lVar3 + 0x20) = __this;
  if (pSVar1 == (ScrollView_LoopScrollView_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (*(pSVar1->klass->vtable)._7_Init.methodPtr)(pSVar1,lVar3,(pSVar1->klass->vtable)._7_Init.method);
  RestaurantEmploye__InitTog(__this,(MethodInfo *)0x0);
  RestaurantEmploye__UpdateExp(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantEmploye$$EmployeItemUpdate @ 180576b90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__EmployeItemUpdate
               (RestaurantEmploye_o *__this,UnityEngine_GameObject_o *go,int32_t index,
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
  RestaurantEmploye_o *local_28;
  int32_t local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826c38cb == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1bc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38cb = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_180576c71;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180576c71:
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
  FUN_181c9e230(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantEmploye_<EmployeItemUpdate>d__26>__
               );
  return;
}


// ==== RestaurantEmploye$$InitTog @ 180576ce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__InitTog(RestaurantEmploye_o *__this,MethodInfo *method)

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
  if (DAT_1826c38f8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38f8 = '\x01';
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
              RestaurantEmploye__OnTabBtn
                        (__this,((pSVar4->fields)._items)->m_Items[0],(MethodInfo *)0x0);
              return;
            }
LAB_180577134:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          break;
        }
        if (pSVar13 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) break;
        if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180577134;
        lVar7 = *(longlong *)((longlong)((pSVar13->fields)._items)->m_Items + lVar15 + -0x20);
        if (lVar7 == 0) break;
        if (*(int *)(lVar7 + 0x20) == 1) {
          lVar7 = FUN_18011e230(RestaurantEmploye_<>c__DisplayClass27_0_TypeInfo);
          if (lVar7 == 0) break;
          *(RestaurantEmploye_o **)(lVar7 + 0x18) = __this;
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
          if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180577134;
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
          if ((uint)(pSVar13->fields)._size <= uVar14) goto LAB_180577134;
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
          puVar5 = Method_RestaurantEmploye_<>c__DisplayClass27_0_<InitTog>b__0__;
          *(undefined8 *)(lVar12 + 0x10) =
               *Method_RestaurantEmploye_<>c__DisplayClass27_0_<InitTog>b__0__;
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


// ==== RestaurantEmploye$$OnTabBtn @ 180577170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnTabBtn
               (RestaurantEmploye_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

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
  
  if (DAT_1826c3892 == '\0') {
    local_78 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1fc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3892 = '\x01';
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
                  RestaurantEmploye__UpdateScroll(__this,(MethodInfo *)0x0);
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


// ==== RestaurantEmploye$$ShowDetail @ 180577560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__ShowDetail
               (RestaurantEmploye_o *__this,RecruitEmployeInfo_o *info,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *local_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 local_68;
  longlong *plStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  RecruitEmployeInfo_o *pRStack_40;
  RestaurantEmploye_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c38a3 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f20c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38a3 = '\x01';
  }
  local_68 = 0;
  plStack_60 = (longlong *)0x0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  pRStack_40 = info;
  local_38 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_18057764a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_18057764a:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181c9e320(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RestaurantEmploye_<ShowDetail>d__29>__
               );
  return;
}


// ==== RestaurantEmploye$$GetMoodColor @ 1805776b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_ValueTuple_Color__Sprite__o *
RestaurantEmploye__GetMoodColor
          (System_ValueTuple_Color__Sprite__o *__return_storage_ptr__,RestaurantEmploye_o *__this,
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
  
  if (DAT_1826c38a6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38a6 = '\x01';
  }
  pSVar1 = (__this->fields).moodSps;
  if (mood < 0x19) {
    fVar3 = (__this->fields)._moodColor3.fields.r;
    fVar4 = (__this->fields)._moodColor3.fields.g;
    fVar5 = (__this->fields)._moodColor3.fields.b;
    fVar6 = (__this->fields)._moodColor3.fields.a;
    if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_1805777a4;
    if ((uint)(pSVar1->fields)._size < 3) goto LAB_18057779c;
    pUVar2 = ((pSVar1->fields)._items)->m_Items[2];
  }
  else if (mood < 0x33) {
    fVar3 = (__this->fields)._moodColor2.fields.r;
    fVar4 = (__this->fields)._moodColor2.fields.g;
    fVar5 = (__this->fields)._moodColor2.fields.b;
    fVar6 = (__this->fields)._moodColor2.fields.a;
    if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_1805777a4;
    if ((uint)(pSVar1->fields)._size < 2) goto LAB_18057779c;
    pUVar2 = ((pSVar1->fields)._items)->m_Items[1];
  }
  else {
    fVar3 = (__this->fields)._moodColor1.fields.r;
    fVar4 = (__this->fields)._moodColor1.fields.g;
    fVar5 = (__this->fields)._moodColor1.fields.b;
    fVar6 = (__this->fields)._moodColor1.fields.a;
    if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) {
LAB_1805777a4:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar1->fields)._size == 0) {
LAB_18057779c:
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


// ==== RestaurantEmploye$$OnRemoveEmploye @ 1805777b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnRemoveEmploye(RestaurantEmploye_o *__this,MethodInfo *method)

{
  RestaurantSystem_o *pRVar1;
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
  
  if (DAT_1826c38bf == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38bf = '\x01';
  }
  pRVar1 = (__this->fields)._restaurantSys;
  if (pRVar1 == (RestaurantSystem_o *)0x0) goto LAB_180577ab6;
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pRVar1->fields).isOpen == false) {
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180577ab6;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180577ab6;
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
       objs == (System_Object_array *)0x0)) goto LAB_180577ab6;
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
    puVar3 = Method_RestaurantEmploye_<OnRemoveEmploye>b__31_0__;
    pIVar8[1].klass = (Il2CppClass *)*Method_RestaurantEmploye_<OnRemoveEmploye>b__31_0__;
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
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_180577ab6;
    __this_00 = (pFVar2->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar4 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar5 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar5 == (System_Object_array *)0x0) goto LAB_180577ab6;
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
       objs == (System_Object_array *)0x0)) goto LAB_180577ab6;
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
LAB_180577ab6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye$$OnWorkingEmploye @ 180577b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnWorkingEmploye(RestaurantEmploye_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  RecruitEmployeInfo_o *pRVar4;
  RestaurantSystem_o *pRVar5;
  System_Collections_Generic_List_RestaurantWorker__o *pSVar6;
  Il2CppObject *pIVar7;
  FrameWork_GameManager_o *pFVar8;
  ScrollView_LoopScrollView_o *pSVar9;
  RestaurantGameManager_o *pRVar10;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar11;
  undefined8 *puVar12;
  intptr_t *piVar13;
  longlong lVar14;
  System_Predicate_RestaurantWorker__o *pSVar15;
  longlong lVar16;
  System_Object_array *objs;
  LanguageTools_o *pLVar17;
  System_Object_array *pSVar18;
  System_String_o *pSVar19;
  System_Predicate_RestaurantCooker__o *pSVar20;
  TransitionPanel_o *pTVar21;
  undefined8 uVar22;
  FrameWork_UIManager_o *pFVar23;
  
  if (DAT_1826c3888 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f204 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3888 = '\x01';
  }
  lVar14 = FUN_18011e230(RestaurantEmploye_<>c__DisplayClass32_0_TypeInfo);
  pSVar3 = (__this->fields)._employeList;
  uVar1 = (__this->fields)._curSelectIndex;
  if (pSVar3 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) goto LAB_180578612;
  if ((uint)(pSVar3->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  if (lVar14 == 0) goto LAB_180578612;
  pRVar4 = ((pSVar3->fields)._items)->m_Items[(int)uVar1];
  *(RecruitEmployeInfo_o **)(lVar14 + 0x10) = pRVar4;
  pRVar5 = (__this->fields)._restaurantSys;
  if (pRVar5 == (RestaurantSystem_o *)0x0) goto LAB_180578612;
  if ((pRVar5->fields).isOpen == false) {
    if (pRVar4 == (RecruitEmployeInfo_o *)0x0) goto LAB_180578612;
    if ((pRVar4->fields).isWorking == false) {
      iVar2 = (pRVar4->fields).jobId;
      if (iVar2 == 1) {
        pSVar11 = (pRVar5->fields).cookerList;
        if ((((RestaurantEmploye_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantEmploye_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (RestaurantEmploye_<>c_TypeInfo->static_fields->__9__32_0 ==
            (System_Predicate_RestaurantCooker__o *)0x0) {
          if ((((RestaurantEmploye_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantEmploye_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar7 = (Il2CppObject *)RestaurantEmploye_<>c_TypeInfo->static_fields->__9;
          pSVar20 = (System_Predicate_RestaurantCooker__o *)
                    FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
          piVar13 = Method_RestaurantEmploye_<>c_<OnWorkingEmploye>b__32_0__;
          (pSVar20->fields).super.super.method_ptr =
               *Method_RestaurantEmploye_<>c_<OnWorkingEmploye>b__32_0__;
          (pSVar20->fields).super.super.method = (intptr_t)piVar13;
          (pSVar20->fields).super.super.m_target = pIVar7;
          RestaurantEmploye_<>c_TypeInfo->static_fields->__9__32_0 = pSVar20;
        }
        if (((pSVar11 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0) ||
            (lVar16 = System_Collections_Generic_List<ulong>__FindAll(pSVar11), lVar16 == 0)) ||
           (pRVar5 = (__this->fields)._restaurantSys, pRVar5 == (RestaurantSystem_o *)0x0))
        goto LAB_180578612;
        if ((pRVar5->fields).curCookerBuildNum <= *(int *)(lVar16 + 0x18)) {
          pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar8 == (FrameWork_GameManager_o *)0x0) goto LAB_180578612;
          pFVar23 = (pFVar8->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar18 == (System_Object_array *)0x0) goto LAB_180578612;
          if ((STR______2703860 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR______2703860,(((pSVar18->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar18->m_Items[0] = STR______2703860;
          if ((pLVar17 == (LanguageTools_o *)0x0) ||
             (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
             objs == (System_Object_array *)0x0)) goto LAB_180578612;
          if ((pSVar19 != (System_String_o *)0x0) &&
             (lVar14 = FUN_18011e180(pSVar19,(((objs->obj).klass)->_1).element_class), lVar14 == 0))
          {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)objs->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          goto LAB_1805785b4;
        }
      }
      else if (iVar2 == 2) {
        pSVar6 = (pRVar5->fields).backmanList;
        if ((((RestaurantEmploye_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantEmploye_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (RestaurantEmploye_<>c_TypeInfo->static_fields->__9__32_1 ==
            (System_Predicate_RestaurantWorker__o *)0x0) {
          if ((((RestaurantEmploye_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantEmploye_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar7 = (Il2CppObject *)RestaurantEmploye_<>c_TypeInfo->static_fields->__9;
          pSVar15 = (System_Predicate_RestaurantWorker__o *)
                    FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          piVar13 = Method_RestaurantEmploye_<>c_<OnWorkingEmploye>b__32_1__;
          (pSVar15->fields).super.super.method_ptr =
               *Method_RestaurantEmploye_<>c_<OnWorkingEmploye>b__32_1__;
          (pSVar15->fields).super.super.method = (intptr_t)piVar13;
          (pSVar15->fields).super.super.m_target = pIVar7;
          RestaurantEmploye_<>c_TypeInfo->static_fields->__9__32_1 = pSVar15;
        }
        if (((pSVar6 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) ||
            (lVar16 = System_Collections_Generic_List<ulong>__FindAll(pSVar6), lVar16 == 0)) ||
           (pRVar5 = (__this->fields)._restaurantSys, pRVar5 == (RestaurantSystem_o *)0x0))
        goto LAB_180578612;
        if ((pRVar5->fields).curBackmanBuildNum <= *(int *)(lVar16 + 0x18)) {
          pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar8 == (FrameWork_GameManager_o *)0x0) goto LAB_180578612;
          pFVar23 = (pFVar8->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar18 == (System_Object_array *)0x0) goto LAB_180578612;
          if ((STR_______2703968 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR_______2703968,(((pSVar18->obj).klass)->_1).element_class),
             lVar14 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar18->m_Items[0] = STR_______2703968;
          if ((pLVar17 == (LanguageTools_o *)0x0) ||
             (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
             objs == (System_Object_array *)0x0)) goto LAB_180578612;
          if ((pSVar19 != (System_String_o *)0x0) &&
             (lVar14 = FUN_18011e180(pSVar19,(((objs->obj).klass)->_1).element_class), lVar14 == 0))
          {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)objs->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          goto LAB_1805785b4;
        }
      }
      else if (iVar2 == 7) {
        pSVar6 = (pRVar5->fields).qiecaiList;
        if ((((RestaurantEmploye_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((RestaurantEmploye_<>c_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (RestaurantEmploye_<>c_TypeInfo->static_fields->__9__32_2 ==
            (System_Predicate_RestaurantWorker__o *)0x0) {
          if ((((RestaurantEmploye_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((RestaurantEmploye_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pIVar7 = (Il2CppObject *)RestaurantEmploye_<>c_TypeInfo->static_fields->__9;
          pSVar15 = (System_Predicate_RestaurantWorker__o *)
                    FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
          piVar13 = Method_RestaurantEmploye_<>c_<OnWorkingEmploye>b__32_2__;
          (pSVar15->fields).super.super.method_ptr =
               *Method_RestaurantEmploye_<>c_<OnWorkingEmploye>b__32_2__;
          (pSVar15->fields).super.super.method = (intptr_t)piVar13;
          (pSVar15->fields).super.super.m_target = pIVar7;
          RestaurantEmploye_<>c_TypeInfo->static_fields->__9__32_2 = pSVar15;
        }
        if (((pSVar6 == (System_Collections_Generic_List_RestaurantWorker__o *)0x0) ||
            (lVar16 = System_Collections_Generic_List<ulong>__FindAll(pSVar6), lVar16 == 0)) ||
           (pRVar5 = (__this->fields)._restaurantSys, pRVar5 == (RestaurantSystem_o *)0x0))
        goto LAB_180578612;
        if ((pRVar5->fields).curQiecaiBuildNum <= *(int *)(lVar16 + 0x18)) {
          pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar8 == (FrameWork_GameManager_o *)0x0) goto LAB_180578612;
          pFVar23 = (pFVar8->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar18 == (System_Object_array *)0x0) goto LAB_180578612;
          if ((STR_________2703b10 != (Il2CppObject *)0x0) &&
             (lVar14 = FUN_18011e180(STR_________2703b10,(((pSVar18->obj).klass)->_1).element_class)
             , lVar14 == 0)) {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          pSVar18->m_Items[0] = STR_________2703b10;
          if ((pLVar17 == (LanguageTools_o *)0x0) ||
             (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
             objs == (System_Object_array *)0x0)) goto LAB_180578612;
          if ((pSVar19 != (System_String_o *)0x0) &&
             (lVar14 = FUN_18011e180(pSVar19,(((objs->obj).klass)->_1).element_class), lVar14 == 0))
          {
            uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          if ((int)objs->max_length == 0) {
            uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar22,0);
          }
          goto LAB_1805785b4;
        }
      }
      if (*(longlong *)(lVar14 + 0x10) == 0) goto LAB_180578612;
      *(undefined1 *)(*(longlong *)(lVar14 + 0x10) + 0x49) = 1;
    }
    else {
      (pRVar4->fields).isWorking = false;
    }
    RestaurantEmploye__ShowDetail
              (__this,*(RecruitEmployeInfo_o **)(lVar14 + 0x10),(MethodInfo *)0x0);
    pSVar9 = (__this->fields).emplyeLoopScrollView;
    if (pSVar9 != (ScrollView_LoopScrollView_o *)0x0) {
      (*(pSVar9->klass->vtable)._10_UpdateList.methodPtr)
                (pSVar9,(pSVar9->klass->vtable)._10_UpdateList.method);
      if (*(longlong *)(lVar14 + 0x10) != 0) {
        iVar2 = *(int *)(*(longlong *)(lVar14 + 0x10) + 0x34);
        if (iVar2 == 1) {
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            pSVar11 = (pRVar5->fields).cookerList;
            lVar16 = FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
            puVar12 = Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__3__;
            *(undefined8 *)(lVar16 + 0x10) =
                 *Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__3__;
            *(undefined8 **)(lVar16 + 0x28) = puVar12;
            *(longlong *)(lVar16 + 0x20) = lVar14;
            if (pSVar11 != (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
              lVar14 = System_Collections_Generic_List<ulong>__Find
                                 (pSVar11,lVar16,
                                  Method_System_Collections_Generic_List<RestaurantCooker>_Find__);
              if (lVar14 == 0) {
                return;
              }
              pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar8 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar23 = (pFVar8->fields).m_UIManager, pFVar23 != (FrameWork_UIManager_o *)0x0)
                   ) && (pTVar21 = FrameWork_UIManager__GetPanel<TransitionPanel>
                                             (pFVar23,0x91,
                                              Method_FrameWork_UIManager_GetPanel<RestaurantUIPanel>__
                                             ), pTVar21 != (TransitionPanel_o *)0x0)) &&
                 (pTVar21[3].klass != (TransitionPanel_c *)0x0)) {
                RestaurantCooking__Init((RestaurantCooking_o *)pTVar21[3].klass,(MethodInfo *)0x0);
                pRVar10 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if (pRVar10 != (RestaurantGameManager_o *)0x0) {
                  RestaurantGameManager__InitCookerObj(pRVar10,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
        else if (iVar2 == 2) {
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            pSVar6 = (pRVar5->fields).backmanList;
            lVar16 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
            puVar12 = Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__4__;
            *(undefined8 *)(lVar16 + 0x10) =
                 *Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__4__;
            *(undefined8 **)(lVar16 + 0x28) = puVar12;
            *(longlong *)(lVar16 + 0x20) = lVar14;
            if (pSVar6 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
              lVar14 = System_Collections_Generic_List<ulong>__Find
                                 (pSVar6,lVar16,
                                  Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
              if (lVar14 != 0) {
                pRVar10 = RestaurantGameManager_TypeInfo->static_fields->SP;
                if (pRVar10 == (RestaurantGameManager_o *)0x0) goto LAB_180578612;
                RestaurantGameManager__InitBackmanObj(pRVar10,(MethodInfo *)0x0);
              }
              return;
            }
          }
        }
        else if (iVar2 == 3) {
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            pSVar6 = (pRVar5->fields).waiterList;
            lVar16 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
            puVar12 = Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__5__;
            *(undefined8 *)(lVar16 + 0x10) =
                 *Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__5__;
            *(undefined8 **)(lVar16 + 0x28) = puVar12;
            *(longlong *)(lVar16 + 0x20) = lVar14;
            if (pSVar6 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
              lVar14 = System_Collections_Generic_List<ulong>__Find
                                 (pSVar6,lVar16,
                                  Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
              if (lVar14 == 0) {
                return;
              }
              pRVar10 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar10 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__InitWaiterObj(pRVar10,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
        else {
          if (iVar2 != 7) {
            return;
          }
          pRVar5 = (__this->fields)._restaurantSys;
          if (pRVar5 != (RestaurantSystem_o *)0x0) {
            pSVar6 = (pRVar5->fields).qiecaiList;
            lVar16 = FUN_18011e230(System_Predicate<RestaurantWorker>_TypeInfo);
            puVar12 = Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__6__;
            *(undefined8 *)(lVar16 + 0x10) =
                 *Method_RestaurantEmploye_<>c__DisplayClass32_0_<OnWorkingEmploye>b__6__;
            *(undefined8 **)(lVar16 + 0x28) = puVar12;
            *(longlong *)(lVar16 + 0x20) = lVar14;
            if (pSVar6 != (System_Collections_Generic_List_RestaurantWorker__o *)0x0) {
              lVar14 = System_Collections_Generic_List<ulong>__Find
                                 (pSVar6,lVar16,
                                  Method_System_Collections_Generic_List<RestaurantWorker>_Find__);
              if (lVar14 == 0) {
                return;
              }
              pRVar10 = RestaurantGameManager_TypeInfo->static_fields->SP;
              if (pRVar10 != (RestaurantGameManager_o *)0x0) {
                RestaurantGameManager__InitQiecaiObj(pRVar10,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar8 == (FrameWork_GameManager_o *)0x0) goto LAB_180578612;
    pFVar23 = (pFVar8->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar17 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar18 == (System_Object_array *)0x0) goto LAB_180578612;
    if ((STR______270c4a0 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(STR______270c4a0,(((pSVar18->obj).klass)->_1).element_class),
       lVar14 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    pSVar18->m_Items[0] = STR______270c4a0;
    if ((pLVar17 == (LanguageTools_o *)0x0) ||
       (pSVar19 = LanguageTools__GetLanguage(pLVar17,pSVar18,(MethodInfo *)0x0),
       objs == (System_Object_array *)0x0)) goto LAB_180578612;
    if ((pSVar19 != (System_String_o *)0x0) &&
       (lVar14 = FUN_18011e180(pSVar19,(((objs->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar22 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
    if ((int)objs->max_length == 0) {
      uVar22 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar22,0);
    }
LAB_1805785b4:
    objs->m_Items[0] = (Il2CppObject *)pSVar19;
    if (pFVar23 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar23,0xc,true,objs,(MethodInfo *)0x0);
      return;
    }
  }
LAB_180578612:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye$$UpdateScroll @ 1805786f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__UpdateScroll(RestaurantEmploye_o *__this,MethodInfo *method)

{
  ScrollView_LoopScrollView_o *pSVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c391f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f23c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c391f = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x00018057881d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(pUVar3,1);
            return;
          }
        }
      }
      else {
        RestaurantEmploye__ShowDetail
                  (__this,((pSVar2->fields)._items)->m_Items[0],(MethodInfo *)0x0);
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
                    /* WARNING: Could not recover jumptable at 0x00018057886f. Too many branches */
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


// ==== RestaurantEmploye$$OnPromotion @ 1805788c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnPromotion(RestaurantEmploye_o *__this,MethodInfo *method)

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
  System_String_o *pSVar16;
  undefined8 uVar17;
  longlong lVar18;
  undefined4 local_res18 [2];
  
  if (DAT_1826c388e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c388e = '\x01';
  }
  lVar8 = FUN_18011e230(RestaurantEmploye_<>c__DisplayClass34_0_TypeInfo);
  if (lVar8 != 0) {
    *(RestaurantEmploye_o **)(lVar8 + 0x18) = __this;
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
            goto LAB_1805796db;
            if ((uint)pSVar5->max_length <= uVar1) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            *(int32_t *)(lVar8 + 0x20) = pSVar5->m_Items[(int)uVar1] - (__this_00->fields).exp;
            iVar7 = RecruitEmployeInfo__get_ExpectSalaryNextLevel(__this_00,(MethodInfo *)0x0);
            *(int32_t *)(lVar8 + 0x30) = iVar7;
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
            goto LAB_1805796db;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805796db;
            if ((STR____0_________2702e10 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR____0_________2702e10,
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
            pSVar13->m_Items[0] = STR____0_________2702e10;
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
               plVar11 == (longlong *)0x0)) goto LAB_1805796db;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar15);
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_Text_270cab0), lVar10 == 0))
            goto LAB_1805796db;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805796db;
            if ((STR_____27038c8 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR_____27038c8,(((pSVar13->obj).klass)->_1).element_class),
               lVar10 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR_____27038c8;
            if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1805796db;
            pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805796db;
            if ((STR__0____270bbf0 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR__0____270bbf0,(((pSVar13->obj).klass)->_1).element_class)
               , lVar10 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR__0____270bbf0;
            if (*(longlong *)(lVar8 + 0x28) == 0) goto LAB_1805796db;
            local_res18[0] = *(undefined4 *)(*(longlong *)(lVar8 + 0x28) + 0x2c);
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
            if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1805796db;
            pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
            uVar17 = System_String__Concat
                               (STR__color__FFF4C8__2703b00,pSVar15,STR___color___2703610,pSVar16,0)
            ;
            if (plVar11 == (longlong *)0x0) goto LAB_1805796db;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar17);
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_Text1_270bec8), lVar10 == 0))
            goto LAB_1805796db;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805796db;
            if ((STR__0____270bbf0 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR__0____270bbf0,(((pSVar13->obj).klass)->_1).element_class)
               , lVar10 == 0)) {
              uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            if ((int)pSVar13->max_length == 0) {
              uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar17,0);
            }
            pSVar13->m_Items[0] = STR__0____270bbf0;
            local_res18[0] = *(undefined4 *)(lVar8 + 0x30);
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
            if (pLVar12 == (LanguageTools_o *)0x0) goto LAB_1805796db;
            pSVar15 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
            uVar17 = System_String__Concat(STR___27360b0,pSVar15,0);
            if (plVar11 == (longlong *)0x0) goto LAB_1805796db;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,uVar17,*(undefined8 *)(*plVar11 + 0x5e8));
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_2702f40,0), lVar10 == 0))
            goto LAB_1805796db;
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
            if (lVar10 == 0) goto LAB_1805796db;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            uVar17 = 1;
          }
          else {
            *(undefined1 *)(lVar8 + 0x11) = 1;
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
            goto LAB_1805796db;
            plVar11 = (longlong *)
                      UnityEngine_Component__GetComponent<Renderer>
                                (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar13 == (System_Object_array *)0x0) goto LAB_1805796db;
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
               plVar11 == (longlong *)0x0)) goto LAB_1805796db;
            (**(code **)(*plVar11 + 0x5e0))(plVar11,pSVar15,*(undefined8 *)(*plVar11 + 0x5e8));
            pUVar2 = (__this->fields).promotion;
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
            goto LAB_1805796db;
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
            if (lVar10 == 0) goto LAB_1805796db;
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
            if (pUVar2 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805796db;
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
               (lVar10 = UnityEngine_Transform__Find(lVar10,STR_Pay_2702f40,0), lVar10 == 0))
            goto LAB_1805796db;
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
            if (lVar10 == 0) goto LAB_1805796db;
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar17,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            uVar17 = 0;
          }
          (*DAT_1826ccce0)(lVar10,uVar17);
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
                  puVar6 = Method_RestaurantEmploye_<>c__DisplayClass34_0_<OnPromotion>b__0__;
                  *(undefined8 *)(lVar18 + 0x10) =
                       *Method_RestaurantEmploye_<>c__DisplayClass34_0_<OnPromotion>b__0__;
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
                                  Method_RestaurantEmploye_<>c__DisplayClass34_0_<OnPromotion>b__1__
                                  ;
                                  *(undefined8 *)(lVar18 + 0x10) =
                                       *
                                       Method_RestaurantEmploye_<>c__DisplayClass34_0_<OnPromotion>b__1__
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
                                            Method_RestaurantEmploye_<>c__DisplayClass34_0_<OnPromotion>b__2__
                                            ;
                                            *(undefined8 *)(lVar18 + 0x10) =
                                                 *
                                                 Method_RestaurantEmploye_<>c__DisplayClass34_0_<OnPromotion>b__2__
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
LAB_1805796db:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye$$OnSalaryAdd @ 1805799e0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnSalaryAdd(RestaurantEmploye_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c38be == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38be = '\x01';
  }
  lVar7 = FUN_18011e230(RestaurantEmploye_<>c__DisplayClass35_0_TypeInfo);
  if (lVar7 != 0) {
    *(RestaurantEmploye_o **)(lVar7 + 0x10) = __this;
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
                            RestaurantEmploye__UpdateSalaryText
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
                                Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__0__;
                                *(undefined8 *)(lVar16 + 0x10) =
                                     *
                                     Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__0__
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
                                          Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__1__
                                          ;
                                          *(undefined8 *)(lVar16 + 0x10) =
                                               *
                                               Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__1__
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
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__2__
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
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__3__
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
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__4__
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
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__5__
                                                  ;
                                                  *(undefined8 *)(lVar16 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass35_0_<OnSalaryAdd>b__5__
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


// ==== RestaurantEmploye$$UpdateSalaryText @ 18057a6c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__UpdateSalaryText
               (RestaurantEmploye_o *__this,RecruitEmployeInfo_o *recruitEmployeInfo,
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
  
  if (DAT_1826c38a4 == '\0') {
    local_48.fields.Item1.fields.r = 0.0;
    local_48.fields.Item1.fields.g = 0.0;
    local_48.fields.Item1.fields.b = 0.0;
    local_48.fields.Item1.fields.a = 0.0;
    local_48.fields.Item2 = (UnityEngine_Sprite_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f230 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f234 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38a4 = '\x01';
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
                  pSVar8 = RestaurantEmploye__GetMoodColor(&local_48,__this,mood,(MethodInfo *)0x0);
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


// ==== RestaurantEmploye$$OnBonus @ 18057aa40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnBonus(RestaurantEmploye_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_DataManager_o *pFVar4;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar5;
  undefined8 *puVar6;
  RestaurantEmploye___c__DisplayClass37_0_o *__this_00;
  code *pcVar7;
  longlong lVar8;
  UnityEngine_UI_Text_o *pUVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f1dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d7 = '\x01';
  }
  __this_00 = (RestaurantEmploye___c__DisplayClass37_0_o *)
              FUN_18011e230(RestaurantEmploye_<>c__DisplayClass37_0_TypeInfo);
  if (__this_00 != (RestaurantEmploye___c__DisplayClass37_0_o *)0x0) {
    (__this_00->fields).__4__this = __this;
    pUVar2 = (__this->fields).bonusGo;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar7;
      }
      (*DAT_1826ccce0)(pUVar2,1);
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar4 = (pFVar3->fields).m_DataManager, pFVar4 != (FrameWork_DataManager_o *)0x0)) {
        (__this_00->fields).cfg = (pFVar4->fields).restaurantConfig;
        pSVar5 = (__this->fields)._employeList;
        uVar1 = (__this->fields)._curSelectIndex;
        if (pSVar5 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
          if ((uint)(pSVar5->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          (__this_00->fields).selectEmploye = ((pSVar5->fields)._items)->m_Items[(int)uVar1];
          (__this_00->fields).percent = 0;
          (__this_00->fields).addMood = 0;
          (__this_00->fields).bonusMoney = 0;
          pUVar2 = (__this->fields).bonusGo;
          if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar7 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cbf40 = pcVar7;
            }
            lVar8 = (*DAT_1826cbf40)(pUVar2);
            if (lVar8 != 0) {
              lVar8 = UnityEngine_Transform__Find(lVar8,STR_SalaryNew_Text_2703c28,0);
              if (lVar8 != 0) {
                pUVar9 = (UnityEngine_UI_Text_o *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                (__this_00->fields).percentText = pUVar9;
                pUVar2 = (__this->fields).bonusGo;
                if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826cbf40 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cbf40)(pUVar2);
                  if (lVar8 != 0) {
                    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Salary_270c4d8,0);
                    if (lVar8 != 0) {
                      pUVar9 = (UnityEngine_UI_Text_o *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
                      (__this_00->fields).bonusText = pUVar9;
                      pUVar2 = (__this->fields).bonusGo;
                      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar7 == (code *)0x0) {
                            uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826cbf40 = pcVar7;
                        }
                        lVar8 = (*DAT_1826cbf40)(pUVar2);
                        if (lVar8 != 0) {
                          lVar8 = UnityEngine_Transform__Find(lVar8,STR_Mood_270c610,0);
                          if (lVar8 != 0) {
                            pUVar9 = (UnityEngine_UI_Text_o *)
                                     UnityEngine_Component__GetComponent<Renderer>(lVar8);
                            (__this_00->fields).moodText = pUVar9;
                            RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>g__UpdateText_0
                                      (__this_00,(MethodInfo *)0x0);
                            pUVar2 = (__this->fields).bonusGo;
                            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar7 == (code *)0x0) {
                                  uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar11,0);
                                }
                                DAT_1826cbf40 = pcVar7;
                              }
                              lVar8 = (*DAT_1826cbf40)(pUVar2);
                              if (lVar8 != 0) {
                                lVar8 = UnityEngine_Transform__Find
                                                  (lVar8,STR_SalaryNew_button1_270c7a8,0);
                                if (lVar8 != 0) {
                                  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                    (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                  if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                              (*(longlong *)(lVar8 + 0xf8),0);
                                    pUVar2 = (__this->fields).bonusGo;
                                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                      if (DAT_1826cbf40 == (code *)0x0) {
                                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                        if (pcVar7 == (code *)0x0) {
                                          uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar11,0);
                                        }
                                        DAT_1826cbf40 = pcVar7;
                                      }
                                      lVar8 = (*DAT_1826cbf40)(pUVar2);
                                      if (lVar8 != 0) {
                                        lVar8 = UnityEngine_Transform__Find
                                                          (lVar8,STR_SalaryNew_button1_270c7a8,0);
                                        if (lVar8 != 0) {
                                          lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                          if (lVar8 != 0) {
                                            lVar8 = *(longlong *)(lVar8 + 0xf8);
                                            lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar6 = 
                                            Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__1__
                                            ;
                                            *(undefined8 *)(lVar10 + 0x10) =
                                                 *
                                                 Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__1__
                                            ;
                                            *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                            *(RestaurantEmploye___c__DisplayClass37_0_o **)
                                             (lVar10 + 0x20) = __this_00;
                                            if (lVar8 != 0) {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (lVar8,lVar10,0);
                                              pUVar2 = (__this->fields).bonusGo;
                                              if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                                if (DAT_1826cbf40 == (code *)0x0) {
                                                  pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                }
                                                lVar8 = (*DAT_1826cbf40)(pUVar2);
                                                if (lVar8 != 0) {
                                                  lVar8 = UnityEngine_Transform__Find
                                                                    (lVar8,
                                                  STR_SalaryNew_button2_270ca40,0);
                                                  if (lVar8 != 0) {
                                                    lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar8 != 0) &&
                                                     (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar8 + 0xf8),0);
                                                  pUVar2 = (__this->fields).bonusGo;
                                                  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar2);
                                                  if (lVar8 != 0) {
                                                    lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,
                                                  STR_SalaryNew_button2_270ca40,0);
                                                  if (lVar8 != 0) {
                                                    lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if (lVar8 != 0) {
                                                    lVar8 = *(longlong *)(lVar8 + 0xf8);
                                                    lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = 
                                                  Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar10 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                                  *(RestaurantEmploye___c__DisplayClass37_0_o **)
                                                   (lVar10 + 0x20) = __this_00;
                                                  if (lVar8 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar8,lVar10,0);
                                                    pUVar2 = (__this->fields).bonusGo;
                                                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar2);
                                                  if (lVar8 != 0) {
                                                    lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,STR_ButtonOk_270cac8,0)
                                                    ;
                                                    if (lVar8 != 0) {
                                                      lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar8 != 0) &&
                                                     (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar8 + 0xf8),0);
                                                  pUVar2 = (__this->fields).bonusGo;
                                                  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar2);
                                                  if (lVar8 != 0) {
                                                    lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,STR_ButtonOk_270cac8,0)
                                                    ;
                                                    if (lVar8 != 0) {
                                                      lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if (lVar8 != 0) {
                                                    lVar8 = *(longlong *)(lVar8 + 0xf8);
                                                    lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = 
                                                  Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar10 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                                  *(RestaurantEmploye___c__DisplayClass37_0_o **)
                                                   (lVar10 + 0x20) = __this_00;
                                                  if (lVar8 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar8,lVar10,0);
                                                    pUVar2 = (__this->fields).bonusGo;
                                                    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                                      if (DAT_1826cbf40 == (code *)0x0) {
                                                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar2);
                                                  if (lVar8 != 0) {
                                                    lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,
                                                  STR_ButtonCancle_270c668,0);
                                                  if (lVar8 != 0) {
                                                    lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if ((lVar8 != 0) &&
                                                     (*(longlong *)(lVar8 + 0xf8) != 0)) {
                                                                                                        
                                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                            (*(longlong *)(lVar8 + 0xf8),0);
                                                  pUVar2 = (__this->fields).bonusGo;
                                                  if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
                                                    if (DAT_1826cbf40 == (code *)0x0) {
                                                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                                  if (pcVar7 == (code *)0x0) {
                                                    uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar11,0);
                                                  }
                                                  DAT_1826cbf40 = pcVar7;
                                                  }
                                                  lVar8 = (*DAT_1826cbf40)(pUVar2);
                                                  if (lVar8 != 0) {
                                                    lVar8 = UnityEngine_Transform__Find
                                                                      (lVar8,
                                                  STR_ButtonCancle_270c668,0);
                                                  if (lVar8 != 0) {
                                                    lVar8 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Button>__
                                                  );
                                                  if (lVar8 != 0) {
                                                    lVar8 = *(longlong *)(lVar8 + 0xf8);
                                                    lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar6 = 
                                                  Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar10 + 0x10) =
                                                       *
                                                  Method_RestaurantEmploye_<>c__DisplayClass37_0_<OnBonus>b__4__
                                                  ;
                                                  *(undefined8 **)(lVar10 + 0x28) = puVar6;
                                                  *(RestaurantEmploye___c__DisplayClass37_0_o **)
                                                   (lVar10 + 0x20) = __this_00;
                                                  if (lVar8 != 0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (lVar8,lVar10,0);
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


// ==== RestaurantEmploye$$UpdateExp @ 18057b300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__UpdateExp(RestaurantEmploye_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  RestaurantSystem_o *pRVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  int32_t local_res8 [2];
  
  if (DAT_1826c38b3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f228 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f22c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b3 = '\x01';
  }
  pUVar1 = (__this->fields).expText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR_______2703370 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR_______2703370,(((pars->obj).klass)->_1).element_class), lVar3 == 0
       )) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR_______2703370;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      pRVar2 = (__this->fields)._restaurantSys;
      if (pRVar2 != (RestaurantSystem_o *)0x0) {
        local_res8[0] = (pRVar2->fields).totalExp;
        uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
        uVar5 = System_String__Concat(pSVar4,uVar5,0);
        if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018057b460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                    (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye$$OnEnable @ 18057b490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__OnEnable(RestaurantEmploye_o *__this,MethodInfo *method)

{
  RestaurantEmploye__UpdateExp(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantEmploye$$.ctor @ 18057b4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye___ctor(RestaurantEmploye_o *__this,MethodInfo *method)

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
  
  if (DAT_1826c3893 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3893 = '\x01';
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


// ==== RestaurantEmploye$$<OnRemoveEmploye>b__31_0 @ 18057b5c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye__<OnRemoveEmploye>b__31_0(RestaurantEmploye_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar2;
  RecruitEmployeInfo_o *selectItem;
  RestaurantSystem_o *pRVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  RestaurantGameManager_o *pRVar5;
  RestaurantUIPanel_o *pRVar6;
  RestaurantOpenGuide_o *__this_01;
  int iVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  undefined8 uVar12;
  longlong lVar13;
  int32_t local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c38c5 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f220 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3f224 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38c5 = '\x01';
  }
  lVar10 = Method_System_Collections_Generic_List<RecruitEmployeInfo>_Remove__;
  pSVar2 = (__this->fields)._employeList;
  uVar1 = (__this->fields)._curSelectIndex;
  if (pSVar2 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= uVar1) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    selectItem = ((pSVar2->fields)._items)->m_Items[(int)uVar1];
    iVar7 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (Method_System_Collections_Generic_List<RecruitEmployeInfo>_Remove__ +
                            0x18) + 0xc0) + 0x110))(pSVar2,selectItem);
    if (-1 < iVar7) {
      (*(code *)**(undefined8 **)(*(longlong *)(*(longlong *)(lVar10 + 0x18) + 0xc0) + 0x120))
                (pSVar2,iVar7);
    }
    pRVar3 = (__this->fields)._restaurantSys;
    if (pRVar3 != (RestaurantSystem_o *)0x0) {
      RestaurantSystem__RemoveEmploye(pRVar3,selectItem,(MethodInfo *)0x0);
      RestaurantEmploye__UpdateScroll(__this,(MethodInfo *)0x0);
      pRVar3 = (__this->fields)._restaurantSys;
      if ((pRVar3 != (RestaurantSystem_o *)0x0) && (selectItem != (RecruitEmployeInfo_o *)0x0)) {
        RestaurantSystem__set_Money
                  (pRVar3,(pRVar3->fields)._money - (selectItem->fields).salary,(MethodInfo *)0x0);
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar4->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
          pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                             (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
          plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR__________270bd78 != (Il2CppObject *)0x0) &&
               (lVar10 = FUN_18011e180(STR__________270bd78,(((pars->obj).klass)->_1).element_class)
               , lVar10 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pars->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[0] = STR__________270bd78;
            if (__this_02 != (LanguageTools_o *)0x0) {
              pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
              local_res8[0] = (selectItem->fields).salary;
              uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
              lVar10 = System_String__Concat(pSVar11,STR___271b430,uVar12,0);
              if (plVar9 != (longlong *)0x0) {
                if ((lVar10 != 0) &&
                   (lVar13 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)plVar9[3] == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                plVar9[4] = lVar10;
                local_res8[0] = 2;
                lVar10 = FUN_18011de60(int_TypeInfo,local_res8);
                if ((lVar10 != 0) &&
                   (lVar13 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar13 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if (*(uint *)(plVar9 + 3) < 2) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                plVar9[5] = lVar10;
                if (pTVar8 != (TransitionPanel_o *)0x0) {
                  (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)(pTVar8);
                  pRVar5 = RestaurantGameManager_TypeInfo->static_fields->SP;
                  if (((pRVar5 != (RestaurantGameManager_o *)0x0) &&
                      (pRVar6 = (pRVar5->fields)._ui, pRVar6 != (RestaurantUIPanel_o *)0x0)) &&
                     (__this_01 = (pRVar6->fields).restaurantOpenGuide,
                     __this_01 != (RestaurantOpenGuide_o *)0x0)) {
                    RestaurantOpenGuide__CheckValue(__this_01,false,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c$$.cctor @ 18057b950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c___cctor(MethodInfo *method)

{
  RestaurantEmploye___c_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x531bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e9 = '\x01';
  }
  pRVar1 = (RestaurantEmploye___c_o *)FUN_18011e230(RestaurantEmploye_<>c_TypeInfo);
  RestaurantEmploye_<>c_TypeInfo->static_fields->__9 = pRVar1;
  return;
}


// ==== RestaurantEmploye.<>c__DisplayClass26_0$$<EmployeItemUpdate>b__0 @ 18057b9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass26_0__<EmployeItemUpdate>b__0
               (RestaurantEmploye___c__DisplayClass26_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826c38ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ac = '\x01';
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


// ==== RestaurantEmploye.<>c__DisplayClass26_0$$<EmployeItemUpdate>b__1 @ 18057bb90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass26_0__<EmployeItemUpdate>b__1
               (RestaurantEmploye___c__DisplayClass26_0_o *__this,MethodInfo *method)

{
  RestaurantEmploye_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  RestaurantSystem_o *__this_00;
  ScrollView_LoopScrollView_o *pSVar3;
  code *pcVar4;
  UnityEngine_Transform_o *tran;
  undefined8 uVar5;
  
  pRVar1 = (__this->fields).__4__this;
  if (pRVar1 != (RestaurantEmploye_o *)0x0) {
    pUVar2 = (__this->fields).go;
    __this_00 = (pRVar1->fields)._restaurantSys;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cbf40 = pcVar4;
      }
      tran = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar2);
      if (__this_00 != (RestaurantSystem_o *)0x0) {
        RestaurantSystem__ButtonClickScale(__this_00,tran,(MethodInfo *)0x0);
        pRVar1 = (__this->fields).__4__this;
        if (pRVar1 != (RestaurantEmploye_o *)0x0) {
          RestaurantEmploye__ShowDetail(pRVar1,(__this->fields).item,(MethodInfo *)0x0);
          pRVar1 = (__this->fields).__4__this;
          if (pRVar1 != (RestaurantEmploye_o *)0x0) {
            (pRVar1->fields)._curSelectIndex = (__this->fields).index;
            pRVar1 = (__this->fields).__4__this;
            if ((pRVar1 != (RestaurantEmploye_o *)0x0) &&
               (pSVar3 = (pRVar1->fields).emplyeLoopScrollView,
               pSVar3 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x00018057bc4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pSVar3->klass->vtable)._10_UpdateList.methodPtr)
                        (pSVar3,(pSVar3->klass->vtable)._10_UpdateList.method);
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


// ==== RestaurantEmploye.<>c__DisplayClass27_0$$<InitTog>b__0 @ 18057bc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass27_0__<InitTog>b__0
               (RestaurantEmploye___c__DisplayClass27_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RestaurantEmploye_o *__this_01;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *tran;
  undefined8 uVar4;
  
  if (DAT_1826c388d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52138 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5213c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c388d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    __this_01 = (__this->fields).__4__this;
    pUVar2 = (__this->fields).obj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cbf40 = pcVar3;
      }
      tran = (UnityEngine_Transform_o *)(*DAT_1826cbf40)(pUVar2);
      if (__this_01 != (RestaurantEmploye_o *)0x0) {
        RestaurantEmploye__OnTabBtn(__this_01,tran,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass29_0$$<ShowDetail>b__0 @ 18057bd90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass29_0__<ShowDetail>b__0
               (RestaurantEmploye___c__DisplayClass29_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5223c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d9 = '\x01';
  }
  pUVar1 = (__this->fields).tran;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 != '\0') {
    return;
  }
  pUVar1 = (__this->fields).tran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar3 = UnityEngine_Transform__Find(pUVar1,STR_Icon_270a490,0);
    if (DAT_1826c4cb8 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4cb8 = '\x01';
    }
    if ((lVar3 != 0) &&
       (lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__), lVar3 != 0)) {
      UnityEngine_UI_Image__set_sprite(lVar3,o,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass29_0$$<ShowDetail>b__3 @ 18057bf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RestaurantEmploye_<>c__DisplayClass29_0__<ShowDetail>b__3
               (RestaurantEmploye___c__DisplayClass29_0_o *__this,RestaurantCooker_o *e,
               MethodInfo *method)

{
  RecruitEmployeInfo_o *pRVar1;
  
  if ((e == (RestaurantCooker_o *)0x0) ||
     (pRVar1 = (__this->fields).info, pRVar1 == (RecruitEmployeInfo_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (e->fields).employeId == (pRVar1->fields).employeId;
}


// ==== RestaurantEmploye.<>c__DisplayClass29_0$$<ShowDetail>b__1 @ 18057bf30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass29_0__<ShowDetail>b__1
               (RestaurantEmploye___c__DisplayClass29_0_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Transform_o *pUVar2;
  RecruitEmployeInfo_o *pRVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c38d3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38d3 = '\x01';
  }
  pUVar2 = (__this->fields).tran;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    lVar4 = UnityEngine_Transform__Find(pUVar2,STR_JobButton_Tips_2703a60,0);
    if (lVar4 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar4 = (*DAT_1826cda70)(lVar4);
      pRVar3 = (__this->fields).info;
      if ((pRVar3 != (RecruitEmployeInfo_o *)0x0) &&
         (bVar1 = (pRVar3->fields).isWorking, lVar4 != 0)) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
                    /* WARNING: Could not recover jumptable at 0x00018057c030. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar4,bVar1);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass29_0$$<ShowDetail>b__2 @ 18057c070

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass29_0__<ShowDetail>b__2
               (RestaurantEmploye___c__DisplayClass29_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3912 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5224c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3912 = '\x01';
  }
  pUVar1 = (__this->fields).tran;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar2 = UnityEngine_Transform__Find(pUVar1,STR_JobButton_Tips_2703a60,0);
    if (lVar2 != 0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar3;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x00018057c155. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass34_0$$<OnPromotion>b__1 @ 18057c1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass34_0__<OnPromotion>b__1
               (RestaurantEmploye___c__DisplayClass34_0_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  RestaurantEmploye_o *pRVar3;
  RestaurantSystem_o *pRVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_UIManager_o *__this_00;
  RecruitEmployeInfo_o *pRVar6;
  ScrollView_LoopScrollView_o *pSVar7;
  UnityEngine_GameObject_o *pUVar8;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar9;
  System_String_o *pSVar10;
  code *pcVar11;
  undefined8 uVar12;
  int32_t iVar13;
  
  if (DAT_1826c38ca == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ca = '\x01';
  }
  pRVar3 = (__this->fields).__4__this;
  if ((__this->fields).isMaxLevel == false) {
    if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
       (pRVar4 = (pRVar3->fields)._restaurantSys, pRVar4 != (RestaurantSystem_o *)0x0)) {
      iVar1 = (pRVar4->fields).totalExp;
      iVar2 = (__this->fields).needExp;
      if (iVar1 < iVar2) {
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar5->fields).m_UIManager;
          objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pars != (System_Object_array *)0x0) {
            if ((STR________2736cb8 != (Il2CppObject *)0x0) &&
               (lVar9 = FUN_18011e180(STR________2736cb8,(((pars->obj).klass)->_1).element_class),
               lVar9 == 0)) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((int)pars->max_length == 0) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pars->m_Items[0] = STR________2736cb8;
            if ((__this_01 != (LanguageTools_o *)0x0) &&
               (pSVar10 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
               objs != (System_Object_array *)0x0)) {
              if ((pSVar10 != (System_String_o *)0x0) &&
                 (lVar9 = FUN_18011e180(pSVar10,(((objs->obj).klass)->_1).element_class), lVar9 == 0
                 )) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if ((int)objs->max_length == 0) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              objs->m_Items[0] = (Il2CppObject *)pSVar10;
              if (__this_00 != (FrameWork_UIManager_o *)0x0) {
                FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
      else {
        (pRVar4->fields).totalExp = iVar1 - iVar2;
        pRVar6 = (__this->fields).selectEmploye;
        if (pRVar6 != (RecruitEmployeInfo_o *)0x0) {
          RecruitEmployeInfo__AddExp(pRVar6,(__this->fields).needExp,(MethodInfo *)0x0);
          pRVar6 = (__this->fields).selectEmploye;
          if ((__this->fields).isAddSalary == false) {
            if (pRVar6 == (RecruitEmployeInfo_o *)0x0) goto LAB_18057c4e1;
            iVar13 = (pRVar6->fields).salary;
          }
          else {
            if (pRVar6 == (RecruitEmployeInfo_o *)0x0) goto LAB_18057c4e1;
            iVar13 = (__this->fields).nextSalary;
          }
          (pRVar6->fields).salary = iVar13;
          pRVar3 = (__this->fields).__4__this;
          if (pRVar3 != (RestaurantEmploye_o *)0x0) {
            RestaurantEmploye__UpdateExp(pRVar3,(MethodInfo *)0x0);
            pRVar3 = (__this->fields).__4__this;
            if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
               (pSVar7 = (pRVar3->fields).emplyeLoopScrollView,
               pSVar7 != (ScrollView_LoopScrollView_o *)0x0)) {
              (*(pSVar7->klass->vtable)._10_UpdateList.methodPtr)
                        (pSVar7,(pSVar7->klass->vtable)._10_UpdateList.method);
              pRVar3 = (__this->fields).__4__this;
              if (pRVar3 != (RestaurantEmploye_o *)0x0) {
                RestaurantEmploye__ShowDetail
                          (pRVar3,(__this->fields).selectEmploye,(MethodInfo *)0x0);
                pRVar3 = (__this->fields).__4__this;
                if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
                   (pUVar8 = (pRVar3->fields).promotion, pUVar8 != (UnityEngine_GameObject_o *)0x0))
                {
                  UnityEngine_GameObject__SetActive(pUVar8,0,0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
  else if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
          (pUVar8 = (pRVar3->fields).promotion, pUVar8 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar11 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826ccce0 = pcVar11;
    }
    (*DAT_1826ccce0)(pUVar8,0);
    return;
  }
LAB_18057c4e1:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass35_0$$<OnSalaryAdd>b__0 @ 18057c530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass35_0__<OnSalaryAdd>b__0
               (RestaurantEmploye___c__DisplayClass35_0_o *__this,System_String_o *s,
               MethodInfo *method)

{
  RestaurantEmploye_o *__this_00;
  int iVar1;
  int32_t newSalary;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3881 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3881 = '\x01';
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
  if (__this_00 == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  RestaurantEmploye__UpdateSalaryText
            (__this_00,(__this->fields).selectEmploye,newSalary,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantEmploye.<>c__DisplayClass35_0$$<OnSalaryAdd>b__1 @ 18057c620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass35_0__<OnSalaryAdd>b__1
               (RestaurantEmploye___c__DisplayClass35_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  RestaurantEmploye_o *__this_00;
  int iVar3;
  int32_t newSalary;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3895 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3895 = '\x01';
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
    if (__this_00 != (RestaurantEmploye_o *)0x0) {
      RestaurantEmploye__UpdateSalaryText
                (__this_00,(__this->fields).selectEmploye,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass35_0$$<OnSalaryAdd>b__2 @ 18057c720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass35_0__<OnSalaryAdd>b__2
               (RestaurantEmploye___c__DisplayClass35_0_o *__this,MethodInfo *method)

{
  UnityEngine_UI_InputField_o *pUVar1;
  System_String_o *pSVar2;
  RestaurantEmploye_o *__this_00;
  int iVar3;
  int32_t newSalary;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3913 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3913 = '\x01';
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
    if (__this_00 != (RestaurantEmploye_o *)0x0) {
      RestaurantEmploye__UpdateSalaryText
                (__this_00,(__this->fields).selectEmploye,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass35_0$$<OnSalaryAdd>b__3 @ 18057c820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass35_0__<OnSalaryAdd>b__3
               (RestaurantEmploye___c__DisplayClass35_0_o *__this,MethodInfo *method)

{
  RecruitEmployeInfo_o *__this_00;
  RestaurantEmploye_o *__this_01;
  int32_t newSalary;
  
  __this_00 = (__this->fields).selectEmploye;
  __this_01 = (__this->fields).__4__this;
  if (__this_00 != (RecruitEmployeInfo_o *)0x0) {
    newSalary = RecruitEmployeInfo__get_ExpectSalary(__this_00,(MethodInfo *)0x0);
    if (__this_01 != (RestaurantEmploye_o *)0x0) {
      RestaurantEmploye__UpdateSalaryText(__this_01,__this_00,newSalary,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass35_0$$<OnSalaryAdd>b__4 @ 18057c870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass35_0__<OnSalaryAdd>b__4
               (RestaurantEmploye___c__DisplayClass35_0_o *__this,MethodInfo *method)

{
  RestaurantEmploye_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_InputField_o *pUVar3;
  System_String_o *pSVar4;
  RecruitEmployeInfo_o *pRVar5;
  ScrollView_LoopScrollView_o *pSVar6;
  int32_t iVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_1826c38b4 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38b4 = '\x01';
  }
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 != (RestaurantEmploye_o *)0x0) &&
     (pUVar2 = (pRVar1->fields).salaryAdd, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    pUVar3 = (__this->fields).salaryInput;
    if (pUVar3 != (UnityEngine_UI_InputField_o *)0x0) {
      pSVar4 = (pUVar3->fields).m_Text;
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      iVar7 = System_Convert__ToInt32(pSVar4,0);
      pRVar5 = (__this->fields).selectEmploye;
      if (pRVar5 != (RecruitEmployeInfo_o *)0x0) {
        (pRVar5->fields).salary = iVar7;
        pRVar1 = (__this->fields).__4__this;
        if ((pRVar1 != (RestaurantEmploye_o *)0x0) &&
           (pSVar6 = (pRVar1->fields).emplyeLoopScrollView,
           pSVar6 != (ScrollView_LoopScrollView_o *)0x0)) {
          (*(pSVar6->klass->vtable)._10_UpdateList.methodPtr)
                    (pSVar6,(pSVar6->klass->vtable)._10_UpdateList.method);
          pRVar1 = (__this->fields).__4__this;
          if (pRVar1 != (RestaurantEmploye_o *)0x0) {
            RestaurantEmploye__ShowDetail(pRVar1,(__this->fields).selectEmploye,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RestaurantEmploye.<>c__DisplayClass37_0$$<OnBonus>g__UpdateText|0 @ 18057c9d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>g__UpdateText_0
               (RestaurantEmploye___c__DisplayClass37_0_o *__this,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_string__int__o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  RecruitEmployeInfo_o *pRVar3;
  RestaurantEmploye_o *__this_00;
  undefined8 uVar4;
  int32_t iVar5;
  int iVar6;
  undefined8 uVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  longlong lVar10;
  Il2CppObject *pIVar11;
  System_String_o *pSVar12;
  System_ValueTuple_Color__Sprite__o *pSVar13;
  int32_t local_res8 [2];
  System_ValueTuple_Color__Sprite__o local_48 [2];
  
  if (DAT_1826c38fb == '\0') {
    local_48[0].fields.Item1.fields.r = 0.0;
    local_48[0].fields.Item1.fields.g = 0.0;
    local_48[0].fields.Item1.fields.b = 0.0;
    local_48[0].fields.Item1.fields.a = 0.0;
    local_48[0].fields.Item2 = (UnityEngine_Sprite_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523f4 + DAT_1826bf490),local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38fb = '\x01';
  }
  if ((__this->fields).selectEmploye != (RecruitEmployeInfo_o *)0x0) {
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar5 = UnityEngine_Mathf__FloorToInt();
    (__this->fields).bonusMoney = iVar5;
    pSVar1 = (__this->fields).cfg;
    if (pSVar1 != (System_Collections_Generic_Dictionary_string__int__o *)0x0) {
      iVar6 = System_Collections_Generic_Dictionary<object,_int>__get_Item
                        (pSVar1,STR_EmployeMoodAddPercent_2703030,
                         Method_System_Collections_Generic_Dictionary<string,_int>_get_Item__);
      iVar5 = UnityEngine_Mathf__FloorToInt
                        (((float)iVar6 / DAT_182366598) * (float)(__this->fields).percent,0);
      (__this->fields).addMood = iVar5;
      pUVar2 = (__this->fields).percentText;
      local_res8[0] = (__this->fields).percent;
      uVar7 = FUN_18011de60(int_TypeInfo,local_res8);
      uVar7 = System_String__Concat(uVar7,STR___26d6190,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar7,(pUVar2->klass->vtable)._75_set_text.method);
        pUVar2 = (__this->fields).bonusText;
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar9 != (System_Object_array *)0x0) {
          if ((STR______0__2703678 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR______0__2703678,(((pSVar9->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)pSVar9->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pSVar9->m_Items[0] = STR______0__2703678;
          iVar5 = (__this->fields).bonusMoney;
          uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
          pIVar11 = (Il2CppObject *)System_Number__FormatInt32(iVar5,0,uVar7,0);
          if ((pIVar11 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(pIVar11,(((pSVar9->obj).klass)->_1).element_class), lVar10 == 0
             )) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)pSVar9->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          pSVar9->m_Items[1] = pIVar11;
          if ((pLVar8 != (LanguageTools_o *)0x0) &&
             (pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
             pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,pSVar12,(pUVar2->klass->vtable)._75_set_text.method);
            pRVar3 = (__this->fields).selectEmploye;
            if (pRVar3 != (RecruitEmployeInfo_o *)0x0) {
              iVar5 = (pRVar3->fields).mood + (__this->fields).addMood;
              if (iVar5 < 0) {
                iVar5 = 0;
              }
              else if (100 < iVar5) {
                iVar5 = 100;
              }
              __this_00 = (__this->fields).__4__this;
              if (__this_00 != (RestaurantEmploye_o *)0x0) {
                pSVar13 = RestaurantEmploye__GetMoodColor
                                    (local_48,__this_00,iVar5,(MethodInfo *)0x0);
                uVar7._0_4_ = (pSVar13->fields).Item1.fields.r;
                uVar7._4_4_ = (pSVar13->fields).Item1.fields.g;
                uVar4._0_4_ = (pSVar13->fields).Item1.fields.b;
                uVar4._4_4_ = (pSVar13->fields).Item1.fields.a;
                local_48[0].fields.Item2 = (pSVar13->fields).Item2;
                pUVar2 = (__this->fields).moodText;
                pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                if (pSVar9 != (System_Object_array *)0x0) {
                  if ((STR_____0__270bd40 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(STR_____0__270bd40,
                                             (((pSVar9->obj).klass)->_1).element_class), lVar10 == 0
                     )) {
                    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  if ((int)pSVar9->max_length == 0) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  pSVar9->m_Items[0] = STR_____0__270bd40;
                  local_res8[0] = iVar5;
                  pIVar11 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
                  if ((pIVar11 != (Il2CppObject *)0x0) &&
                     (lVar10 = FUN_18011e180(pIVar11,(((pSVar9->obj).klass)->_1).element_class),
                     lVar10 == 0)) {
                    uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  if ((uint)pSVar9->max_length < 2) {
                    uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar7,0);
                  }
                  pSVar9->m_Items[1] = pIVar11;
                  if ((pLVar8 != (LanguageTools_o *)0x0) &&
                     (pSVar12 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
                     pUVar2 != (UnityEngine_UI_Text_o *)0x0)) {
                    (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                              (pUVar2,pSVar12,(pUVar2->klass->vtable)._75_set_text.method);
                    pUVar2 = (__this->fields).moodText;
                    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                      local_48[0].fields.Item1.fields._0_8_ = uVar7;
                      local_48[0].fields.Item1.fields._8_8_ = uVar4;
                      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                                (pUVar2,local_48,(pUVar2->klass->vtable)._23_set_color.method);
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


// ==== RestaurantEmploye.<>c__DisplayClass37_0$$<OnBonus>b__1 @ 18057ce20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>b__1
               (RestaurantEmploye___c__DisplayClass37_0_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).percent;
  if (iVar1 < 10) {
    return;
  }
  (__this->fields).percent = iVar1 + -10;
  RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>g__UpdateText_0(__this,(MethodInfo *)0x0);
  return;
}


// ==== RestaurantEmploye.<>c__DisplayClass37_0$$<OnBonus>b__2 @ 18057ce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>b__2
               (RestaurantEmploye___c__DisplayClass37_0_o *__this,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).percent;
  if (iVar1 < 1000) {
    (__this->fields).percent = iVar1 + 10;
    RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>g__UpdateText_0(__this,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RestaurantEmploye.<>c__DisplayClass37_0$$<OnBonus>b__3 @ 18057ce60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>b__3
               (RestaurantEmploye___c__DisplayClass37_0_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  RestaurantEmploye_o *pRVar3;
  RestaurantSystem_o *__this_00;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_01;
  RecruitEmployeInfo_o *__this_02;
  ScrollView_LoopScrollView_o *pSVar5;
  UnityEngine_GameObject_o *pUVar6;
  System_Object_array *objs;
  LanguageTools_o *__this_03;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  code *pcVar9;
  undefined8 uVar10;
  
  if (DAT_1826c388b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x523ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c388b = '\x01';
  }
  pRVar3 = (__this->fields).__4__this;
  if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
     (__this_00 = (pRVar3->fields)._restaurantSys, __this_00 != (RestaurantSystem_o *)0x0)) {
    iVar1 = (__this_00->fields)._money;
    iVar2 = (__this->fields).bonusMoney;
    if (iVar1 < iVar2) {
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_01 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_03 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
             (lVar7 = FUN_18011e180(STR________2706ae8,(((pars->obj).klass)->_1).element_class),
             lVar7 == 0)) {
            uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          if ((int)pars->max_length == 0) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          pars->m_Items[0] = STR________2706ae8;
          if ((__this_03 != (LanguageTools_o *)0x0) &&
             (pSVar8 = LanguageTools__GetLanguage(__this_03,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar8 != (System_String_o *)0x0) &&
               (lVar7 = FUN_18011e180(pSVar8,(((objs->obj).klass)->_1).element_class), lVar7 == 0))
            {
              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            if ((int)objs->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar8;
            if (__this_01 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_01,0xc,true,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
    else {
      RestaurantSystem__set_Money(__this_00,iVar1 - iVar2,(MethodInfo *)0x0);
      __this_02 = (__this->fields).selectEmploye;
      if (__this_02 != (RecruitEmployeInfo_o *)0x0) {
        RecruitEmployeInfo__AddMoodNew(__this_02,(__this->fields).addMood,(MethodInfo *)0x0);
        pRVar3 = (__this->fields).__4__this;
        if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
           (pSVar5 = (pRVar3->fields).emplyeLoopScrollView,
           pSVar5 != (ScrollView_LoopScrollView_o *)0x0)) {
          (*(pSVar5->klass->vtable)._10_UpdateList.methodPtr)
                    (pSVar5,(pSVar5->klass->vtable)._10_UpdateList.method);
          pRVar3 = (__this->fields).__4__this;
          if (pRVar3 != (RestaurantEmploye_o *)0x0) {
            RestaurantEmploye__ShowDetail(pRVar3,(__this->fields).selectEmploye,(MethodInfo *)0x0);
            pRVar3 = (__this->fields).__4__this;
            if ((pRVar3 != (RestaurantEmploye_o *)0x0) &&
               (pUVar6 = (pRVar3->fields).bonusGo, pUVar6 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar9 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar9;
              }
              (*DAT_1826ccce0)(pUVar6,0);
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


// ==== RestaurantEmploye.<>c__DisplayClass37_0$$<OnBonus>b__4 @ 18057d140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RestaurantEmploye_<>c__DisplayClass37_0__<OnBonus>b__4
               (RestaurantEmploye___c__DisplayClass37_0_o *__this,MethodInfo *method)

{
  RestaurantEmploye_o *pRVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pRVar1 = (__this->fields).__4__this;
  if ((pRVar1 == (RestaurantEmploye_o *)0x0) ||
     (pUVar2 = (pRVar1->fields).bonusGo, pUVar2 == (UnityEngine_GameObject_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ccce0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x00018057d186. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar2,0);
  return;
}


