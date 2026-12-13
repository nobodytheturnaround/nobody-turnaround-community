// ==== RecruitEmployees.<EmployeItemUpdate>d__27$$MoveNext @ 180015b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<EmployeItemUpdate>d__27__MoveNext
               (RecruitEmployees__EmployeItemUpdate_d__27_o *__this,MethodInfo *method)

{
  FUN_1805c99f0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RecruitEmployees.<OnRecruit>d__31$$MoveNext @ 180015b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<OnRecruit>d__31__MoveNext
               (RecruitEmployees__OnRecruit_d__31_o *__this,MethodInfo *method)

{
  FUN_1805ca5d0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RecruitEmployees.<ShowDetail>d__28$$MoveNext @ 180015b30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<ShowDetail>d__28__MoveNext
               (RecruitEmployees__ShowDetail_d__28_o *__this,MethodInfo *method)

{
  FUN_1805cc4a0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RecruitEmployees$$HidePanel @ 1805c7340

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__HidePanel(RecruitEmployees_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3a95 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d540 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a95 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x98,(MethodInfo *)0x0);
  return;
}


// ==== RecruitEmployees$$OnInit @ 1805c73f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__OnInit(RecruitEmployees_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a7f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d558 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d55c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a7f = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    (__this->fields)._sys = (pFVar2->fields).RecruitEmployeesSystem;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar1->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) {
      (__this->fields)._jobCfg = (pFVar3->fields).StaffJobConfigList;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees$$ShowPanel @ 1805c74d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__ShowPanel
               (RecruitEmployees_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  ScrollView_LoopScrollView_o *pSVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  if (DAT_1826c3abd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d57c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3abd = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Work_26fb580,(MethodInfo *)0x0);
    RecruitEmployees__InitTog(__this,(MethodInfo *)0x0);
    pSVar2 = (__this->fields).emplyeLoopScrollView;
    lVar4 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
    puVar3 = Method_RecruitEmployees_EmployeItemUpdate__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_RecruitEmployees_EmployeItemUpdate__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(RecruitEmployees_o **)(lVar4 + 0x20) = __this;
    if (pSVar2 != (ScrollView_LoopScrollView_o *)0x0) {
      (*(pSVar2->klass->vtable)._7_Init.methodPtr)(pSVar2,lVar4);
      RecruitEmployees___________
                (__this,(__this->fields)._shopType,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees$$InitTog @ 1805c75f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__InitTog(RecruitEmployees_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  undefined4 uVar3;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar4;
  UnityEngine_GameObject_o *pUVar5;
  Il2CppObject *pIVar6;
  UnityEngine_UI_Toggle_o *pUVar7;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar8;
  undefined8 *puVar9;
  code *pcVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong *plVar13;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar14;
  longlong lVar15;
  System_Collections_Generic_List_Transform__o *pSVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar19 = 0;
  if (DAT_1826c3ab9 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d548 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d54c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab9 = '\x01';
  }
  uVar18 = 0;
  pSVar16 = (__this->fields)._tabBtns;
  if (pSVar16 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar20 = 0x20;
    lVar17 = 0x20;
    do {
      if ((pSVar16->fields)._size <= (int)uVar18) {
        iVar2 = (pSVar16->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar16->fields)._items,0,iVar2,0);
          (pSVar16->fields)._size = 0;
        }
        piVar1 = &(pSVar16->fields)._version;
        *piVar1 = *piVar1 + 1;
        goto LAB_1805c7748;
      }
      if (pSVar16 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar16->fields)._size <= uVar18) goto LAB_1805c7bfd;
      lVar12 = *(longlong *)((longlong)((pSVar16->fields)._items)->m_Items + lVar17 + -0x20);
      if (lVar12 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar10 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cda70 = pcVar10;
      }
      uVar11 = (*DAT_1826cda70)(lVar12);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar11);
      uVar18 = uVar18 + 1;
      lVar17 = lVar17 + 8;
      pSVar16 = (__this->fields)._tabBtns;
    } while (pSVar16 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
LAB_1805c7c05:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_1805c7748:
  pSVar4 = (__this->fields)._jobCfg;
  if (pSVar4 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) goto LAB_1805c7c05;
  if ((pSVar4->fields)._size <= (int)uVar19) {
    pUVar7 = (__this->fields).togOnLine;
    if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
      pUVar8 = (pUVar7->fields).onValueChanged;
      lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
      puVar9 = Method_RecruitEmployees_<InitTog>b__25_0__;
      *(undefined8 *)(lVar17 + 0x10) = *Method_RecruitEmployees_<InitTog>b__25_0__;
      *(undefined8 **)(lVar17 + 0x28) = puVar9;
      *(RecruitEmployees_o **)(lVar17 + 0x20) = __this;
      if (pUVar8 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
        puVar9 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)(Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                   0xc0);
        uVar11 = (*(code *)*puVar9)(lVar17,puVar9);
        UnityEngine_Events_UnityEventBase__AddCall(pUVar8,uVar11,0);
        pUVar7 = (__this->fields).togRestaurant;
        if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
          pUVar8 = (pUVar7->fields).onValueChanged;
          lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
          puVar9 = Method_RecruitEmployees_<InitTog>b__25_1__;
          *(undefined8 *)(lVar17 + 0x10) = *Method_RecruitEmployees_<InitTog>b__25_1__;
          *(undefined8 **)(lVar17 + 0x28) = puVar9;
          *(RecruitEmployees_o **)(lVar17 + 0x20) = __this;
          if (pUVar8 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
            puVar9 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) + 0xc0);
            uVar11 = (*(code *)*puVar9)(lVar17,puVar9);
            UnityEngine_Events_UnityEventBase__AddCall(pUVar8,uVar11,0);
            pUVar7 = (__this->fields).togCarRepair;
            if (pUVar7 != (UnityEngine_UI_Toggle_o *)0x0) {
              pUVar8 = (pUVar7->fields).onValueChanged;
              lVar17 = FUN_18011e230(UnityEngine_Events_UnityAction<bool>_TypeInfo);
              puVar9 = Method_RecruitEmployees_<InitTog>b__25_2__;
              *(undefined8 *)(lVar17 + 0x10) = *Method_RecruitEmployees_<InitTog>b__25_2__;
              *(undefined8 **)(lVar17 + 0x28) = puVar9;
              *(RecruitEmployees_o **)(lVar17 + 0x20) = __this;
              if (pUVar8 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0) {
                puVar9 = (undefined8 *)
                         **(undefined8 **)
                           (*(longlong *)
                             (Method_UnityEngine_Events_UnityEvent<bool>_AddListener__ + 0x18) +
                           0xc0);
                uVar11 = (*(code *)*puVar9)(lVar17,puVar9);
                UnityEngine_Events_UnityEventBase__AddCall(pUVar8,uVar11,0);
                return;
              }
            }
          }
        }
      }
    }
    goto LAB_1805c7c05;
  }
  lVar17 = FUN_18011e230(RecruitEmployees_<>c__DisplayClass25_0_TypeInfo);
  if (lVar17 == 0) goto LAB_1805c7c05;
  *(RecruitEmployees_o **)(lVar17 + 0x18) = __this;
  pUVar5 = (__this->fields).tabItemPre;
  if (pUVar5 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c7c05;
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cbf40 = pcVar10;
  }
  lVar12 = (*DAT_1826cbf40)(pUVar5);
  if (lVar12 == 0) goto LAB_1805c7c05;
  if (DAT_1826cabe8 == (code *)0x0) {
    pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
    if (pcVar10 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826cabe8 = pcVar10;
  }
  uVar11 = (*DAT_1826cabe8)(lVar12);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar12 = UnityEngine_Object__Instantiate<object>
                     (pUVar5,uVar11,Method_UnityEngine_Object_Instantiate<GameObject>__);
  *(longlong *)(lVar17 + 0x10) = lVar12;
  pSVar4 = (__this->fields)._jobCfg;
  if (pSVar4 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) goto LAB_1805c7c05;
  if ((uint)(pSVar4->fields)._size <= uVar19) {
LAB_1805c7bfd:
                    /* WARNING: Subroutine does not return */
    System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
  }
  lVar15 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar20 + -0x20);
  if (lVar15 == 0) goto LAB_1805c7c05;
  uVar3 = *(undefined4 *)(lVar15 + 0x10);
  uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar11 = System_Number__FormatInt32(uVar3,0,uVar11,0);
  if (lVar12 == 0) goto LAB_1805c7c05;
  UnityEngine_Object__set_name(lVar12,uVar11);
  if (*(longlong *)(lVar17 + 0x10) == 0) goto LAB_1805c7c05;
  UnityEngine_GameObject__SetActive(*(longlong *)(lVar17 + 0x10),1);
  if (((*(longlong *)(lVar17 + 0x10) == 0) ||
      (lVar12 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar17 + 0x10),0), lVar12 == 0))
     || (lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788), lVar12 == 0))
  goto LAB_1805c7c05;
  plVar13 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar4 = (__this->fields)._jobCfg;
  if (pSVar4 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) goto LAB_1805c7c05;
  if ((uint)(pSVar4->fields)._size <= uVar19) goto LAB_1805c7bfd;
  lVar12 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar20 + -0x20);
  if ((lVar12 == 0) ||
     (pIVar6 = *(Il2CppObject **)(lVar12 + 0x18), pars == (System_Object_array *)0x0))
  goto LAB_1805c7c05;
  if ((pIVar6 != (Il2CppObject *)0x0) &&
     (lVar12 = FUN_18011e180(pIVar6,(((pars->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pars->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pars->m_Items[0] = pIVar6;
  if ((__this_00 == (LanguageTools_o *)0x0) ||
     (pSVar14 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
     plVar13 == (longlong *)0x0)) goto LAB_1805c7c05;
  (**(code **)(*plVar13 + 0x5e0))(plVar13,pSVar14,*(undefined8 *)(*plVar13 + 0x5e8));
  if ((*(longlong *)(lVar17 + 0x10) == 0) ||
     ((lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                          (*(longlong *)(lVar17 + 0x10),
                           Method_UnityEngine_GameObject_GetComponent<Button>__), lVar12 == 0 ||
      (*(longlong *)(lVar12 + 0xf8) == 0)))) goto LAB_1805c7c05;
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar12 + 0xf8),0);
  if ((*(longlong *)(lVar17 + 0x10) == 0) ||
     (lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                         (*(longlong *)(lVar17 + 0x10),
                          Method_UnityEngine_GameObject_GetComponent<Button>__), lVar12 == 0))
  goto LAB_1805c7c05;
  lVar12 = *(longlong *)(lVar12 + 0xf8);
  lVar15 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar9 = Method_RecruitEmployees_<>c__DisplayClass25_0_<InitTog>b__3__;
  *(undefined8 *)(lVar15 + 0x10) = *Method_RecruitEmployees_<>c__DisplayClass25_0_<InitTog>b__3__;
  *(undefined8 **)(lVar15 + 0x28) = puVar9;
  *(longlong *)(lVar15 + 0x20) = lVar17;
  if (lVar12 == 0) goto LAB_1805c7c05;
  UnityEngine_Events_UnityEvent__AddListener(lVar12,lVar15,0);
  pSVar16 = (__this->fields)._tabBtns;
  if ((*(longlong *)(lVar17 + 0x10) == 0) ||
     (uVar11 = UnityEngine_GameObject__get_transform(*(longlong *)(lVar17 + 0x10),0),
     pSVar16 == (System_Collections_Generic_List_Transform__o *)0x0)) goto LAB_1805c7c05;
  System_Collections_Generic_List<lossItemInfo>__Add
            (pSVar16,uVar11,Method_System_Collections_Generic_List<Transform>_Add__);
  uVar19 = uVar19 + 1;
  lVar20 = lVar20 + 8;
  goto LAB_1805c7748;
}


// ==== RecruitEmployees$$��������� @ 1805c7c70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees___________
               (RecruitEmployees_o *__this,int32_t shopType,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  System_Collections_Generic_List_StaffJobConfig__o *pSVar4;
  UnityEngine_UI_Text_o *pUVar5;
  bool bVar6;
  undefined8 *puVar7;
  UnityEngine_Transform_o *tran;
  char cVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  longlong lVar12;
  code *pcVar13;
  longlong *plVar14;
  UnityEngine_UI_Toggle_o *pUVar15;
  undefined8 local_88;
  float fStack_80;
  float fStack_7c;
  System_Collections_Generic_List_Transform__o *local_70;
  longlong lStack_68;
  undefined8 local_60;
  System_Collections_Generic_List_Transform__o *local_58;
  longlong lStack_50;
  UnityEngine_Transform_o *local_48;
  
  if (DAT_1826c3ae2 == '\0') {
    local_70 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d530 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d534 + DAT_1826bf490),&local_70);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ae2 = '\x01';
  }
  piVar1 = &(__this->fields)._shopType;
  *piVar1 = shopType;
  bVar6 = false;
  pSVar3 = (__this->fields)._tabBtns;
  local_88 = piVar1;
  if (pSVar3 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lStack_68 = (ulonglong)(uint)(pSVar3->fields)._version << 0x20;
    local_60 = 0;
    lStack_50 = lStack_68;
    local_48 = (UnityEngine_Transform_o *)0x0;
    local_70 = pSVar3;
    local_58 = pSVar3;
    while( true ) {
      cVar8 = FUN_180c27ae0(&local_58,
                            Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__)
      ;
      if (cVar8 == '\0') break;
      lVar10 = FUN_18011e230(RecruitEmployees_<>c__DisplayClass26_0_TypeInfo);
      tran = local_48;
      cVar8 = '\0';
      if (local_48 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar11 = UnityEngine_Object__get_name(local_48,0);
      if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      uVar9 = System_Convert__ToInt32(uVar11,0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      *(undefined4 *)(lVar10 + 0x10) = uVar9;
      pSVar4 = (__this->fields)._jobCfg;
      lVar12 = FUN_18011e230(System_Predicate<StaffJobConfig>_TypeInfo);
      puVar7 = Method_RecruitEmployees_<>c__DisplayClass26_0_<ChangeTog>b__0__;
      *(undefined8 *)(lVar12 + 0x10) =
           *Method_RecruitEmployees_<>c__DisplayClass26_0_<ChangeTog>b__0__;
      *(undefined8 **)(lVar12 + 0x28) = puVar7;
      *(longlong *)(lVar12 + 0x20) = lVar10;
      if (pSVar4 == (System_Collections_Generic_List_StaffJobConfig__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar10 = System_Collections_Generic_List<ulong>__Find(pSVar4);
      if ((lVar10 != 0) && (cVar8 = '\0', *(int *)(lVar10 + 0x20) == *piVar1)) {
        cVar8 = '\x01';
      }
      lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(tran,0);
      if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar10,cVar8);
      if ((cVar8 != '\0') && (!bVar6)) {
        bVar6 = true;
        RecruitEmployees__OnTabBtn(__this,tran,(MethodInfo *)0x0);
      }
    }
    pUVar15 = (__this->fields).togOnLine;
    if (pUVar15 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1805c821a;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar10 = (*DAT_1826cdc30)(pUVar15);
    if (lVar10 == 0) goto LAB_1805c821a;
    lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
    if (lVar10 == 0) goto LAB_1805c821a;
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) goto LAB_1805c821a;
    local_88 = *(int32_t **)&(__this->fields)._moveOutColor.fields;
    fStack_80 = (__this->fields)._moveOutColor.fields.b;
    fStack_7c = (__this->fields)._moveOutColor.fields.a;
    (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_88,*(undefined8 *)(*plVar14 + 0x2a8));
    pUVar15 = (__this->fields).togRestaurant;
    if (pUVar15 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1805c821a;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar10 = (*DAT_1826cdc30)(pUVar15);
    if (lVar10 == 0) goto LAB_1805c821a;
    lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
    if (lVar10 == 0) goto LAB_1805c821a;
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) goto LAB_1805c821a;
    local_88 = *(int32_t **)&(__this->fields)._moveOutColor.fields;
    fStack_80 = (__this->fields)._moveOutColor.fields.b;
    fStack_7c = (__this->fields)._moveOutColor.fields.a;
    (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_88,*(undefined8 *)(*plVar14 + 0x2a8));
    pUVar15 = (__this->fields).togCarRepair;
    if (pUVar15 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1805c821a;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar13 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar13;
    }
    lVar10 = (*DAT_1826cdc30)(pUVar15);
    if (lVar10 == 0) goto LAB_1805c821a;
    lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
    if (lVar10 == 0) goto LAB_1805c821a;
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) goto LAB_1805c821a;
    local_88 = *(int32_t **)&(__this->fields)._moveOutColor.fields;
    fStack_80 = (__this->fields)._moveOutColor.fields.b;
    fStack_7c = (__this->fields)._moveOutColor.fields.a;
    (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_88,*(undefined8 *)(*plVar14 + 0x2a8));
    iVar2 = *piVar1;
    if (iVar2 == 1) {
      pUVar5 = (__this->fields).moneyText;
      if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805c821a;
      lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0);
      if (lVar10 == 0) goto LAB_1805c821a;
      lVar10 = UnityEngine_Transform__GetParent(lVar10,0);
      if (lVar10 == 0) goto LAB_1805c821a;
      lVar10 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar10 == 0) goto LAB_1805c821a;
      UnityEngine_UI_Image__set_sprite(lVar10,(__this->fields).restaurantMomeySp,0);
      pUVar15 = (__this->fields).togRestaurant;
    }
    else if (iVar2 == 2) {
      pUVar5 = (__this->fields).moneyText;
      if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805c821a;
      lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0);
      if (lVar10 == 0) goto LAB_1805c821a;
      lVar10 = UnityEngine_Transform__GetParent(lVar10,0);
      if (lVar10 == 0) goto LAB_1805c821a;
      lVar10 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar10 == 0) goto LAB_1805c821a;
      UnityEngine_UI_Image__set_sprite(lVar10,(__this->fields).playerMomeySp,0);
      pUVar15 = (__this->fields).togOnLine;
    }
    else {
      if (iVar2 != 3) goto LAB_1805c81f9;
      pUVar5 = (__this->fields).moneyText;
      if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805c821a;
      lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0);
      if (lVar10 == 0) goto LAB_1805c821a;
      lVar10 = UnityEngine_Transform__GetParent(lVar10,0);
      if (lVar10 == 0) goto LAB_1805c821a;
      lVar10 = UnityEngine_Component__GetComponent<Renderer>
                         (lVar10,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar10 == 0) goto LAB_1805c821a;
      UnityEngine_UI_Image__set_sprite(lVar10,(__this->fields).restaurantMomeySp,0);
      pUVar15 = (__this->fields).togCarRepair;
    }
    if (pUVar15 != (UnityEngine_UI_Toggle_o *)0x0) {
      lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar15,0);
      if (lVar10 != 0) {
        lVar10 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
        if (lVar10 != 0) {
          plVar14 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar10,Method_UnityEngine_Component_GetComponent<Text>__);
          if (plVar14 != (longlong *)0x0) {
            local_88 = (int32_t *)CONCAT44(_UNK_1823671a4,_DAT_1823671a0);
            fStack_80 = _UNK_1823671a8;
            fStack_7c = _UNK_1823671ac;
            (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_88,*(undefined8 *)(*plVar14 + 0x2a8));
LAB_1805c81f9:
            RecruitEmployees__UpdateMoney(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1805c821a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees$$EmployeItemUpdate @ 1805c8290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__EmployeItemUpdate
               (RecruitEmployees_o *__this,UnityEngine_GameObject_o *go,int32_t index,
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
  RecruitEmployees_o *local_28;
  int32_t local_20;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (DAT_1826c3a90 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d538 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d53c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a90 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1805c8371;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805c8371:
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
  FUN_181c9de70(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RecruitEmployees_<EmployeItemUpdate>d__27>__
               );
  return;
}


// ==== RecruitEmployees$$ShowDetail @ 1805c83e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__ShowDetail
               (RecruitEmployees_o *__this,RecruitEmployeInfo_o *info,MethodInfo *method)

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
  RecruitEmployees_o *pRStack_40;
  RecruitEmployeInfo_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3abc == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d574 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3abc = '\x01';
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
  pRStack_40 = __this;
  local_38 = info;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1805c84ca;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805c84ca:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_181c9e050(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RecruitEmployees_<ShowDetail>d__28>__
               );
  return;
}


// ==== RecruitEmployees$$OnTabBtn @ 1805c8530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__OnTabBtn
               (RecruitEmployees_o *__this,UnityEngine_Transform_o *tran,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  System_Collections_Generic_List_Transform__o *pSVar3;
  RecruitEmployeesSystem_o *pRVar4;
  ScrollView_LoopScrollView_o *pSVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong lVar10;
  code *pcVar11;
  longlong lVar12;
  longlong *plVar13;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar14;
  undefined8 uVar15;
  RecruitEmployeInfo_o *info;
  undefined8 local_78;
  longlong lStack_70;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  uint uStack_4c;
  longlong local_48;
  
  if (DAT_1826c3b0b == '\0') {
    local_78 = (System_Collections_Generic_List_Transform__o *)0x0;
    lStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d568 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d56c + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b0b = '\x01';
  }
  lVar9 = FUN_18011e230(RecruitEmployees_<>c__DisplayClass29_0_TypeInfo);
  if (lVar9 != 0) {
    *(RecruitEmployees_o **)(lVar9 + 0x18) = __this;
    (__this->fields)._curSelectTab = tran;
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
        cVar7 = FUN_180c27ae0(&local_58,
                              Method_System_Collections_Generic_List_Enumerator<Transform>_MoveNext__
                             );
        lVar12 = local_48;
        if (cVar7 == '\0') break;
        if (local_48 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar10 = UnityEngine_Transform__Find(local_48,STR_choose_26d5db0,0);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar11 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826cda70 = pcVar11;
        }
        lVar10 = (*DAT_1826cda70)(lVar10);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar11 == (code *)0x0) {
            uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar15,0);
          }
          DAT_1826ccce0 = pcVar11;
        }
        (*DAT_1826ccce0)(lVar10,0);
        lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788,0);
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        plVar13 = (longlong *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
        if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0);
        }
        local_78 = *(System_Collections_Generic_List_Transform__o **)
                    &(__this->fields)._moveOutColor.fields;
        lStack_70._0_4_ = (__this->fields)._moveOutColor.fields.b;
        lStack_70._4_4_ = (__this->fields)._moveOutColor.fields.a;
        (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_78);
      }
      if (tran != (UnityEngine_Transform_o *)0x0) {
        lVar12 = UnityEngine_Transform__Find(tran,STR_choose_26d5db0,0);
        if (lVar12 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar11 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar11 == (code *)0x0) {
              uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar15,0);
            }
            DAT_1826cda70 = pcVar11;
          }
          lVar12 = (*DAT_1826cda70)(lVar12);
          if (lVar12 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar11 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar11 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826ccce0 = pcVar11;
            }
            (*DAT_1826ccce0)(lVar12,1);
            lVar12 = UnityEngine_Transform__Find(tran,STR_Text_2712788,0);
            if (lVar12 != 0) {
              plVar13 = (longlong *)
                        UnityEngine_Component__GetComponent<Renderer>
                                  (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
              if (plVar13 != (longlong *)0x0) {
                local_78 = *(System_Collections_Generic_List_Transform__o **)
                            &(__this->fields)._moveOnColor.fields;
                lStack_70._0_4_ = (__this->fields)._moveOnColor.fields.b;
                lStack_70._4_4_ = (__this->fields)._moveOnColor.fields.a;
                (**(code **)(*plVar13 + 0x2a0))(plVar13,&local_78,*(undefined8 *)(*plVar13 + 0x2a8))
                ;
                uVar15 = UnityEngine_Object__get_name(tran,0);
                if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                uVar8 = System_Convert__ToInt32(uVar15,0);
                *(undefined4 *)(lVar9 + 0x10) = uVar8;
                pSVar14 = (__this->fields)._employeList;
                if (pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                  iVar2 = (pSVar14->fields)._size;
                  if (0 < iVar2) {
                    System_Array__Clear((pSVar14->fields)._items,0,iVar2,0);
                    (pSVar14->fields)._size = 0;
                  }
                  piVar1 = &(pSVar14->fields)._version;
                  *piVar1 = *piVar1 + 1;
                  pRVar4 = (__this->fields)._sys;
                  if (pRVar4 != (RecruitEmployeesSystem_o *)0x0) {
                    pSVar14 = (pRVar4->fields).recruitEmployeInfoList;
                    lVar12 = FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
                    puVar6 = Method_RecruitEmployees_<>c__DisplayClass29_0_<OnTabBtn>b__0__;
                    *(undefined8 *)(lVar12 + 0x10) =
                         *Method_RecruitEmployees_<>c__DisplayClass29_0_<OnTabBtn>b__0__;
                    *(undefined8 **)(lVar12 + 0x28) = puVar6;
                    *(longlong *)(lVar12 + 0x20) = lVar9;
                    if (pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                      pSVar14 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
                                System_Collections_Generic_List<ulong>__FindAll
                                          (pSVar14,lVar12,
                                           Method_System_Collections_Generic_List<RecruitEmployeInfo>_FindAll__
                                          );
                      (__this->fields)._employeList = pSVar14;
                      (__this->fields)._curSelectIndex = 0;
                      pSVar5 = (__this->fields).emplyeLoopScrollView;
                      if ((pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)
                         && (pSVar5 != (ScrollView_LoopScrollView_o *)0x0)) {
                        (*(pSVar5->klass->vtable)._12_ShowList.methodPtr)
                                  (pSVar5,(ulonglong)(uint)(pSVar14->fields)._size);
                        pSVar14 = (__this->fields)._employeList;
                        if (pSVar14 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0)
                        {
                          if ((pSVar14->fields)._size < 1) {
                            info = (RecruitEmployeInfo_o *)0x0;
                          }
                          else {
                            info = ((pSVar14->fields)._items)->m_Items[0];
                          }
                          RecruitEmployees__ShowDetail(__this,info,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees$$UpdateMoney @ 1805c89f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__UpdateMoney(RecruitEmployees_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *__this_00;
  UnityEngine_UI_Text_o *pUVar5;
  PlayerConf_o *pPVar6;
  CarRepirSystem_o *pCVar7;
  RestaurantSystem_o *pRVar8;
  bool bVar9;
  undefined8 uVar10;
  longlong lVar11;
  code *pcVar12;
  int32_t iVar13;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c3b22 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d59c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b22 = '\x01';
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) {
    __this_00 = (pFVar4->fields).GetPlayerDataSystem;
    iVar2 = (__this->fields)._shopType;
    if (iVar2 == 1) {
      pUVar5 = (__this->fields).moneyText;
      pRVar8 = (pFVar4->fields).restaurantSystem;
      if (pRVar8 != (RestaurantSystem_o *)0x0) {
        iVar13 = (pRVar8->fields)._money;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar10 = System_Number__FormatInt32(iVar13,0,uVar10,0);
        if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar10);
          pUVar5 = (__this->fields).moneyText;
          if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar12 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826cdc30 = pcVar12;
            }
            lVar11 = (*DAT_1826cdc30)(pUVar5);
            if (lVar11 != 0) {
              if (DAT_1826cabe8 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                if (pcVar12 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cabe8 = pcVar12;
              }
              lVar11 = (*DAT_1826cabe8)(lVar11);
              if (lVar11 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar12 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cda70 = pcVar12;
                }
                lVar11 = (*DAT_1826cda70)(lVar11);
                if ((__this_00 != (PlayerDataSystem_o *)0x0) &&
                   (bVar9 = PlayerDataSystem__isHoldId(__this_00,0x15,(MethodInfo *)0x0),
                   lVar11 != 0)) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  (*DAT_1826ccce0)(lVar11,bVar9);
                  return;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (iVar2 == 3) {
        pUVar5 = (__this->fields).moneyText;
        pCVar7 = (pFVar4->fields).carRepirSystem;
        if (pCVar7 == (CarRepirSystem_o *)0x0) goto LAB_1805c8dfd;
        iVar13 = (pCVar7->fields)._money;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar10 = System_Number__FormatInt32(iVar13,0,uVar10,0);
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805c8dfd;
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar10);
        pUVar5 = (__this->fields).moneyText;
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805c8dfd;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar12 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cdc30 = pcVar12;
        }
        lVar11 = (*DAT_1826cdc30)(pUVar5);
        if (lVar11 == 0) goto LAB_1805c8dfd;
        if (DAT_1826cabe8 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
          if (pcVar12 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cabe8 = pcVar12;
        }
        lVar11 = (*DAT_1826cabe8)(lVar11);
        if (lVar11 == 0) goto LAB_1805c8dfd;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar12 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar12;
        }
        lVar11 = (*DAT_1826cda70)(lVar11);
        if (__this_00 == (PlayerDataSystem_o *)0x0) goto LAB_1805c8dfd;
        iVar13 = 0x14;
      }
      else {
        if (iVar2 != 2) {
          return;
        }
        pUVar5 = (__this->fields).moneyText;
        pPVar6 = (pFVar4->fields).PlayerConf;
        if (pPVar6 == (PlayerConf_o *)0x0) goto LAB_1805c8dfd;
        fVar1 = (pPVar6->fields)._money;
        uVar10 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        uVar10 = System_Number__FormatSingle(fVar1,0,uVar10,0);
        if (pUVar5 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1805c8dfd;
        (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,uVar10);
        pUVar5 = (__this->fields).moneyText;
        if ((((pUVar5 == (UnityEngine_UI_Text_o *)0x0) ||
             (lVar11 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar5,0),
             lVar11 == 0)) || (lVar11 = UnityEngine_Transform__GetParent(lVar11,0), lVar11 == 0)) ||
           (lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                               (lVar11,0), __this_00 == (PlayerDataSystem_o *)0x0))
        goto LAB_1805c8dfd;
        iVar13 = 0x13;
      }
      bVar9 = PlayerDataSystem__isHoldId(__this_00,iVar13,(MethodInfo *)0x0);
      if (lVar11 != 0) {
        UnityEngine_GameObject__SetActive(lVar11,bVar9,0);
        return;
      }
    }
  }
LAB_1805c8dfd:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees$$OnRecruit @ 1805c8e90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__OnRecruit(RecruitEmployees_o *__this,MethodInfo *method)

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
  RecruitEmployees_o *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  if (DAT_1826c3ac3 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d560 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d564 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac3 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1805c8f4f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805c8f4f:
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
  FUN_181c9df60(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RecruitEmployees_<OnRecruit>d__31>__
               );
  return;
}


// ==== RecruitEmployees$$OnClose @ 1805c8fb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__OnClose(RecruitEmployees_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c3a84 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d550 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d554 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a84 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x98,(MethodInfo *)0x0);
  return;
}


// ==== RecruitEmployees$$.ctor @ 1805c9050

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees___ctor(RecruitEmployees_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar7;
  System_Collections_Generic_List_Transform__o *pSVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa2 = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_RecruitEmployeInfo__o *)
           FUN_18011e230(System_Collections_Generic_List<RecruitEmployeInfo>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar7,Method_System_Collections_Generic_List<RecruitEmployeInfo>__ctor__);
  (__this->fields)._employeList = pSVar7;
  pSVar8 = (System_Collections_Generic_List_Transform__o *)
           FUN_18011e230(System_Collections_Generic_List<Transform>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar8,Method_System_Collections_Generic_List<Transform>__ctor__);
  (__this->fields)._tabBtns = pSVar8;
  (__this->fields)._shopType = 1;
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
  fVar3 = _UNK_1823674ac;
  fVar2 = _UNK_1823674a8;
  fVar1 = _UNK_1823674a4;
  (__this->fields)._moveOutColor.fields.a = (float)uVar4;
  (__this->fields)._starColorYes.fields.r = _DAT_1823674a0;
  (__this->fields)._starColorYes.fields.g = fVar1;
  (__this->fields)._starColorYes.fields.b = fVar2;
  (__this->fields)._starColorYes.fields.a = fVar3;
  fVar3 = _UNK_1823672dc;
  fVar2 = _UNK_1823672d8;
  fVar1 = _UNK_1823672d4;
  (__this->fields)._starColorNo.fields.r = _DAT_1823672d0;
  (__this->fields)._starColorNo.fields.g = fVar1;
  (__this->fields)._starColorNo.fields.b = fVar2;
  (__this->fields)._starColorNo.fields.a = fVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RecruitEmployees$$<InitTog>b__25_0 @ 1805c9160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__<InitTog>b__25_0(RecruitEmployees_o *__this,bool isShow,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3afc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d584 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3afc = '\x01';
  }
  if (isShow) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
    RecruitEmployees___________(__this,2,(MethodInfo *)0x0);
  }
  return;
}


// ==== RecruitEmployees$$<InitTog>b__25_1 @ 1805c9220

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__<InitTog>b__25_1(RecruitEmployees_o *__this,bool isShow,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3a77 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d58c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a77 = '\x01';
  }
  if (isShow) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
    RecruitEmployees___________(__this,1,(MethodInfo *)0x0);
  }
  return;
}


// ==== RecruitEmployees$$<InitTog>b__25_2 @ 1805c92e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees__<InitTog>b__25_2(RecruitEmployees_o *__this,bool isShow,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3ab8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d594 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab8 = '\x01';
  }
  if (isShow) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Photo_26dbee8,(MethodInfo *)0x0);
    RecruitEmployees___________(__this,3,(MethodInfo *)0x0);
  }
  return;
}


// ==== RecruitEmployees.<>c__DisplayClass25_0$$<InitTog>b__3 @ 1805c93a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<>c__DisplayClass25_0__<InitTog>b__3
               (RecruitEmployees___c__DisplayClass25_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RecruitEmployees_o *__this_01;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  UnityEngine_Transform_o *tran;
  undefined8 uVar4;
  
  if (DAT_1826c3ab2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x520bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab2 = '\x01';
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
      if (__this_01 != (RecruitEmployees_o *)0x0) {
        RecruitEmployees__OnTabBtn(__this_01,tran,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees.<>c__DisplayClass27_0$$<EmployeItemUpdate>b__0 @ 1805c94b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<>c__DisplayClass27_0__<EmployeItemUpdate>b__0
               (RecruitEmployees___c__DisplayClass27_0_o *__this,UnityEngine_Sprite_o *o,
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
  
  if (DAT_1826c3ada == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52128 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5212c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ada = '\x01';
  }
  pUVar1 = (__this->fields).go;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  uVar5 = STR_OccupationTX_Image_26fbb70;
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


// ==== RecruitEmployees.<>c__DisplayClass27_0$$<EmployeItemUpdate>b__1 @ 1805c9670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<>c__DisplayClass27_0__<EmployeItemUpdate>b__1
               (RecruitEmployees___c__DisplayClass27_0_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  RecruitEmployees_o *pRVar2;
  ScrollView_LoopScrollView_o *pSVar3;
  
  if (DAT_1826c3b02 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52130 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52134 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b02 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    pRVar2 = (__this->fields).__4__this;
    if (pRVar2 != (RecruitEmployees_o *)0x0) {
      RecruitEmployees__ShowDetail(pRVar2,(__this->fields).item,(MethodInfo *)0x0);
      pRVar2 = (__this->fields).__4__this;
      if (pRVar2 != (RecruitEmployees_o *)0x0) {
        (pRVar2->fields)._curSelectIndex = (__this->fields).index;
        pRVar2 = (__this->fields).__4__this;
        if ((pRVar2 != (RecruitEmployees_o *)0x0) &&
           (pSVar3 = (pRVar2->fields).emplyeLoopScrollView,
           pSVar3 != (ScrollView_LoopScrollView_o *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0001805c974e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pSVar3->klass->vtable)._10_UpdateList.methodPtr)
                    (pSVar3,(pSVar3->klass->vtable)._10_UpdateList.method);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RecruitEmployees.<>c__DisplayClass28_0$$<ShowDetail>b__0 @ 1805c9760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RecruitEmployees_<>c__DisplayClass28_0__<ShowDetail>b__0
               (RecruitEmployees___c__DisplayClass28_0_o *__this,UnityEngine_Sprite_o *o,
               MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  char cVar2;
  longlong lVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52190 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52194 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa0 = '\x01';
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
    lVar3 = UnityEngine_Transform__Find(pUVar1,STR_OccupationTX_Image_26fbb70,0);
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


// ==== RecruitEmployees.<>c__DisplayClass29_0$$<OnTabBtn>b__0 @ 1805c98d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RecruitEmployees_<>c__DisplayClass29_0__<OnTabBtn>b__0
               (RecruitEmployees___c__DisplayClass29_0_o *__this,RecruitEmployeInfo_o *e,
               MethodInfo *method)

{
  int32_t iVar1;
  RecruitEmployees_o *pRVar2;
  RecruitEmployeesSystem_o *pRVar3;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (e != (RecruitEmployeInfo_o *)0x0) {
    if ((e->fields).jobId != (__this->fields).jobId) {
      return false;
    }
    pRVar2 = (__this->fields).__4__this;
    if (pRVar2 != (RecruitEmployees_o *)0x0) {
      pRVar3 = (pRVar2->fields)._sys;
      iVar1 = (e->fields).employeId;
      if (pRVar3 != (RecruitEmployeesSystem_o *)0x0) {
        if (DAT_1826c3b01 == '\0') {
          local_28 = 0;
          local_20 = 0;
          local_18 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d500 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d504 + DAT_1826bf490),
                        &local_28);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c3b01 = '\x01';
        }
        lVar6 = FUN_18011e230(RecruitEmployeesSystem_<>c__DisplayClass10_0_TypeInfo);
        if (lVar6 != 0) {
          *(int32_t *)(lVar6 + 0x10) = iVar1;
          pSVar4 = (pRVar3->fields).haveRecruitEmployeInfoList;
          lVar7 = FUN_18011e230(System_Predicate<RecruitEmployeInfo>_TypeInfo);
          puVar5 = Method_RecruitEmployeesSystem_<>c__DisplayClass10_0_<GetEmployeByEmployeId>b__0__
          ;
          *(undefined8 *)(lVar7 + 0x10) =
               *Method_RecruitEmployeesSystem_<>c__DisplayClass10_0_<GetEmployeByEmployeId>b__0__;
          *(undefined8 **)(lVar7 + 0x28) = puVar5;
          *(longlong *)(lVar7 + 0x20) = lVar6;
          if (pSVar4 != (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
            lVar6 = System_Collections_Generic_List<ulong>__Find
                              (pSVar4,lVar7,
                               Method_System_Collections_Generic_List<RecruitEmployeInfo>_Find__);
            return lVar6 == 0;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


