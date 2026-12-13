// ==== RestaurantEmploye.<EmployeItemUpdate>d__26$$MoveNext -> FUN_18057d1b0 @ 18057d1b0

void FUN_18057d1b0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  char cVar2;
  int32_t mood;
  RestaurantEmploye_o *__this;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar3;
  Il2CppObject *pIVar4;
  void *pvVar5;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this_00;
  undefined8 uVar7;
  undefined8 *puVar8;
  intptr_t *piVar9;
  int iVar10;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar11;
  System_Action_Sprite__o *action;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  System_ValueTuple_Color__Sprite__o *pSVar16;
  undefined8 uVar17;
  int iVar18;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  System_ValueTuple_Color__Sprite__o local_88 [2];
  UnityEngine_Sprite_o *local_58;
  
  iVar18 = 0;
  local_res10 = param_2;
  if (DAT_1826c38ba == '\0') {
    local_88[0].fields.Item1.fields.r = 0.0;
    local_88[0].fields.Item1.fields.g = 0.0;
    local_88[0].fields.Item1.fields.b = 0.0;
    local_88[0].fields.Item1.fields.a = 0.0;
    local_88[0].fields.Item2 = (UnityEngine_Sprite_o *)0x0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f774 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38ba = '\x01';
  }
  __this = *(RestaurantEmploye_o **)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar19 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar19 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar19 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar19->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar19->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar19);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar13 = FUN_18011e230(RestaurantEmploye_<>c__DisplayClass26_0_TypeInfo);
    *(longlong *)(param_1 + 0x10) = lVar13;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar13 + 0x10) = *(undefined8 *)(param_1 + 10);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18) = *(undefined8 *)(param_1 + 0xc);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(int *)(*(longlong *)(param_1 + 0x10) + 0x28) = param_1[0xe];
    lVar13 = *(longlong *)(param_1 + 0x10);
    if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar3 = (__this->fields)._employeList;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pSVar3 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar3->fields)._size <= *(uint *)(lVar13 + 0x28)) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    *(RecruitEmployeInfo_o **)(lVar13 + 0x20) =
         ((pSVar3->fields)._items)->m_Items[(int)*(uint *)(lVar13 + 0x28)];
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar12 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(lVar13);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_Name_26d64b8);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar4 = *(Il2CppObject **)(lVar13 + 0x18);
    if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar4 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar4,(((pars->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar17 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    if ((int)pars->max_length == 0) {
      uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar17,0);
    }
    pars->m_Items[0] = pIVar4;
    if (__this_01 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
    if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar11,*(undefined8 *)(*plVar15 + 0x5e8));
    pIVar4 = *(Il2CppObject **)(param_1 + 0x10);
    if (pIVar4 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pIVar4[2].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar5 = ((pIVar4[2].klass)->_1).generic_class;
    if (pvVar5 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = *(System_String_o **)((longlong)pvVar5 + 0x28);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar6->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar9 = Method_RestaurantEmploye_<>c__DisplayClass26_0_<EmployeItemUpdate>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_RestaurantEmploye_<>c__DisplayClass26_0_<EmployeItemUpdate>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar9;
    (action->fields).super.super.m_target = pIVar4;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar19 = ResTools__LoadSprite(__this_00,pSVar11,action,(MethodInfo *)0x0);
    if (pEVar19 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar19;
    if ((pEVar19->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar19;
      FUN_181249d90(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RestaurantEmploye_<EmployeItemUpdate>d__26>__
                   );
      return;
    }
  }
  if (pEVar19 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (local_88,pEVar19,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Rest_2711630,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar2 = *(char *)(lVar14 + 0x49);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,cVar2 == '\0');
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Stars_270c048,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar12 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826ca918 = pcVar12;
    }
    iVar10 = (*DAT_1826ca918)(lVar13);
    if (iVar10 <= iVar18) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar17 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar17,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar14 = (*DAT_1826cac48)(lVar13,iVar18);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Image>__);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (iVar18 < *(int *)(lVar14 + 0x24)) {
      if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar20 = (__this->fields)._starColorYes.fields.r;
      fVar21 = (__this->fields)._starColorYes.fields.g;
      fVar22 = (__this->fields)._starColorYes.fields.b;
      fVar23 = (__this->fields)._starColorYes.fields.a;
    }
    else {
      if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      fVar20 = (__this->fields)._starColorNo.fields.r;
      fVar21 = (__this->fields)._starColorNo.fields.g;
      fVar22 = (__this->fields)._starColorNo.fields.b;
      fVar23 = (__this->fields)._starColorNo.fields.a;
    }
    if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_88[0].fields.Item1.fields.g = fVar21;
    local_88[0].fields.Item1.fields.r = fVar20;
    local_88[0].fields.Item1.fields.a = fVar23;
    local_88[0].fields.Item1.fields.b = fVar22;
    (**(code **)(*plVar15 + 0x2a0))(plVar15,local_88,*(undefined8 *)(*plVar15 + 0x2a8));
    iVar18 = iVar18 + 1;
  }
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  mood = *(int32_t *)(lVar13 + 0x3c);
  if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar16 = RestaurantEmploye__GetMoodColor(local_88,__this,mood,(MethodInfo *)0x0);
  uVar17._0_4_ = (pSVar16->fields).Item1.fields.r;
  uVar17._4_4_ = (pSVar16->fields).Item1.fields.g;
  uVar7._0_4_ = (pSVar16->fields).Item1.fields.b;
  uVar7._4_4_ = (pSVar16->fields).Item1.fields.a;
  local_58 = (pSVar16->fields).Item2;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Mood_Bar_Image_270c810,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount(lVar13,(float)mood / DAT_1823666f8,0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Mood_Bar_Image_270c810,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar15 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  local_88[0].fields.Item1.fields._0_8_ = uVar17;
  local_88[0].fields.Item1.fields._8_8_ = uVar7;
  (**(code **)(*plVar15 + 0x2a0))(plVar15,local_88,*(undefined8 *)(*plVar15 + 0x2a8));
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Mood_270c610,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar13,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar13,local_58,0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar13,Method_UnityEngine_GameObject_GetComponent<Button>__);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar13 + 0xf8) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEventBase__RemoveAllListeners(*(longlong *)(lVar13 + 0xf8),0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar13,Method_UnityEngine_GameObject_GetComponent<Button>__);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(lVar13 + 0xf8);
  uVar17 = *(undefined8 *)(param_1 + 0x10);
  lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar8 = Method_RestaurantEmploye_<>c__DisplayClass26_0_<EmployeItemUpdate>b__1__;
  *(undefined8 *)(lVar14 + 0x10) =
       *Method_RestaurantEmploye_<>c__DisplayClass26_0_<EmployeItemUpdate>b__1__;
  *(undefined8 **)(lVar14 + 0x28) = puVar8;
  *(undefined8 *)(lVar14 + 0x20) = uVar17;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_Events_UnityEvent__AddListener(lVar13,lVar14,0);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Bg1_270c3b8,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  iVar18 = (__this->fields)._curSelectIndex;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar10 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x28);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,iVar18 != iVar10);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cbf40 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cbf40 = pcVar12;
  }
  lVar13 = (*DAT_1826cbf40)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Bg2_270caf0,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  iVar18 = (__this->fields)._curSelectIndex;
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar10 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x28);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar17 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar17,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,iVar18 == iVar10);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RestaurantEmploye.<ShowDetail>d__29$$MoveNext -> FUN_18057dfb0 @ 18057dfb0

void FUN_18057dfb0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  int32_t mood;
  RestaurantEmploye_o *__this;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  UnityEngine_GameObject_o *pUVar4;
  ResTools_o *__this_00;
  RecruitEmployeInfo_o *__this_01;
  RestaurantSystem_o *pRVar5;
  System_Collections_Generic_List_RestaurantCooker__o *pSVar6;
  float fVar7;
  float fVar8;
  undefined8 *puVar9;
  intptr_t *piVar10;
  char cVar11;
  int iVar12;
  System_Action_Sprite__o *action;
  longlong lVar13;
  longlong *plVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  code *pcVar18;
  longlong lVar19;
  longlong *plVar20;
  Il2CppObject *pIVar21;
  System_ValueTuple_Color__Sprite__o *pSVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 uVar25;
  int iVar26;
  ulonglong uVar27;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar28;
  uint uVar29;
  float fVar30;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  longlong *local_res18;
  ulonglong local_res20;
  undefined4 local_128 [4];
  longlong local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  System_ValueTuple_Color__Sprite__o local_f8;
  undefined8 local_d8;
  undefined4 *local_d0;
  RestaurantEmploye_o *local_c8;
  longlong *local_c0;
  longlong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  longlong lStack_98;
  undefined8 local_90;
  
  local_res20 = 0;
  local_res10 = param_2;
  if (DAT_1826c38e8 == '\0') {
    local_118 = 0;
    uStack_110 = 0;
    local_108 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50418 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5041c + DAT_1826bf490),&local_118);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c38e8 = '\x01';
  }
  local_d0 = local_128;
  __this = *(RestaurantEmploye_o **)(param_1 + 0xc);
  local_c8 = __this;
  if (*param_1 == 0) {
    pEVar28 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14);
    if (pEVar28 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar28 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar28->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar28->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar28);
      }
    }
    param_1[0x14] = 0;
    param_1[0x15] = 0;
    *param_1 = -1;
    local_res18 = (longlong *)(param_1 + 0xe);
  }
  else {
    lVar13 = FUN_18011e230(RestaurantEmploye_<>c__DisplayClass29_0_TypeInfo);
    plVar20 = (longlong *)(param_1 + 0xe);
    *plVar20 = lVar13;
    local_res18 = plVar20;
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar13 + 0x18) = *(undefined8 *)(param_1 + 10);
    if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RestaurantEmploye__UpdateExp(__this,(MethodInfo *)0x0);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_DataManager;
    if (pFVar3 == (FrameWork_DataManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(System_Collections_Generic_Dictionary_int__StaffAttrsConfig__o **)(param_1 + 0x10) =
         (pFVar3->fields).StaffAttrsConfigDic;
    if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*plVar20 + 0x18);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    param_1[0x12] = *(int *)(lVar13 + 0x24);
    pUVar4 = (__this->fields).detailObj;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar18 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826ccce0 = pcVar18;
    }
    (*DAT_1826ccce0)(pUVar4,1);
    lVar13 = *plVar20;
    pUVar4 = (__this->fields).detailObj;
    if (pUVar4 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar18 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826cbf40 = pcVar18;
    }
    uVar25 = (*DAT_1826cbf40)(pUVar4);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar13 + 0x10) = uVar25;
    pIVar21 = (Il2CppObject *)*plVar20;
    if (pIVar21 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pIVar21[1].monitor == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)((longlong)pIVar21[1].monitor + 0x60);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = *(System_String_o **)(lVar13 + 0x28);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar2->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar10 = Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar10;
    (action->fields).super.super.m_target = pIVar21;
    if (__this_00 == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar28 = ResTools__LoadSprite(__this_00,pSVar17,action,(MethodInfo *)0x0);
    if (pEVar28 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar28;
    if ((pEVar28->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14) = pEVar28;
      FUN_181249f80(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RestaurantEmploye_<ShowDetail>d__29>__
                   );
      return;
    }
  }
  plVar20 = (longlong *)(param_1 + 0xe);
  local_c0 = plVar20;
  if (pEVar28 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_118,pEVar28);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Name_26d64b8);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar21 = *(Il2CppObject **)(lVar13 + 0x18);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar21 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[0] = pIVar21;
  if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Name1_270cb40);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_01 = *(RecruitEmployeInfo_o **)(*plVar20 + 0x18);
  if (__this_01 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = RecruitEmployeInfo__GetJobTitle(__this_01,(MethodInfo *)0x0);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pSVar17 != (System_String_o *)0x0) &&
     (lVar13 = FUN_18011e180(pSVar17,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[0] = (Il2CppObject *)pSVar17;
  if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cdc30 = pcVar18;
  }
  lVar13 = (*DAT_1826cdc30)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Stars_270c048);
  iVar26 = 0;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  while( true ) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar18 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826ca918 = pcVar18;
    }
    iVar12 = (*DAT_1826ca918)(lVar13);
    plVar20 = local_res18;
    if (iVar12 <= iVar26) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar18 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826cac48 = pcVar18;
    }
    lVar19 = (*DAT_1826cac48)(lVar13,iVar26);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar20 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
    if (iVar26 < param_1[0x12]) {
      if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19._0_4_ = (__this->fields)._starColorYes.fields.r;
      lVar19._4_4_ = (__this->fields)._starColorYes.fields.g;
      uVar23._0_4_ = (__this->fields)._starColorYes.fields.b;
      uVar23._4_4_ = (__this->fields)._starColorYes.fields.a;
    }
    else {
      if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar19._0_4_ = (__this->fields)._starColorNo.fields.r;
      lVar19._4_4_ = (__this->fields)._starColorNo.fields.g;
      uVar23._0_4_ = (__this->fields)._starColorNo.fields.b;
      uVar23._4_4_ = (__this->fields)._starColorNo.fields.a;
    }
    if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_118 = lVar19;
    uStack_110 = uVar23;
    (**(code **)(*plVar20 + 0x2a0))();
    iVar26 = iVar26 + 1;
  }
  if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*local_res18 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar18 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cdc30 = pcVar18;
  }
  lVar13 = (*DAT_1826cdc30)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_Salary_270c4d8);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR__0____270bbf0 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(STR__0____270bbf0,(((pSVar16->obj).klass)->_1).element_class),
     lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[0] = STR__0____270bbf0;
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar13 + 0x2c));
  pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar21 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((uint)pSVar16->max_length < 2) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[1] = pIVar21;
  if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  mood = *(int32_t *)(lVar13 + 0x3c);
  if (__this == (RestaurantEmploye_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar22 = RestaurantEmploye__GetMoodColor(&local_f8,__this,mood,(MethodInfo *)0x0);
  lVar13._0_4_ = (pSVar22->fields).Item1.fields.r;
  lVar13._4_4_ = (pSVar22->fields).Item1.fields.g;
  uVar25._0_4_ = (pSVar22->fields).Item1.fields.b;
  uVar25._4_4_ = (pSVar22->fields).Item1.fields.a;
  local_f8.fields.Item2 = (pSVar22->fields).Item2;
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(*plVar20 + 0x10);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_Image_Image_Image_270bca0,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_fillAmount(lVar19,(float)mood / DAT_1823666f8,0);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(*plVar20 + 0x10);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_Image_Image_Image_270bca0,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  local_118 = lVar13;
  uStack_110 = uVar25;
  (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_118,*(undefined8 *)(*plVar14 + 0x2a8));
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(*plVar20 + 0x10);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_Image_2704190,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Component__GetComponent<Renderer>
                     (lVar19,Method_UnityEngine_Component_GetComponent<Image>__);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  UnityEngine_UI_Image__set_sprite(lVar19,local_f8.fields.Item2,0);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(*plVar20 + 0x10);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_Image_Text_2704768,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar19,Method_UnityEngine_Component_GetComponent<Text>__);
  uVar23 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar23 = System_Number__FormatInt32(mood,0,uVar23,0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,uVar23,*(undefined8 *)(*plVar14 + 0x5e8));
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(*plVar20 + 0x10);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_Image_Text_2704768,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar19,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_118 = lVar13;
  uStack_110 = uVar25;
  (**(code **)(*plVar14 + 0x2a0))(plVar14,&local_118);
  uVar25 = STR__270fd88;
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(lVar13 + 0x60);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar21 = *(Il2CppObject **)(lVar13 + 0x68);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar21 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[0] = pIVar21;
  if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  local_118 = System_String__Concat(uVar25,pSVar17,STR___270a5d0,0);
  fVar8 = DAT_182366690;
  fVar7 = DAT_182365c88;
  if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*local_res18 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(lVar13 + 0x60);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_f8.fields.Item1.fields._0_8_ = *(longlong *)(lVar13 + 0x88);
  if (local_f8.fields.Item1.fields._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_d8 = 2;
  local_f8.fields.Item1.fields.b = *(float *)(local_f8.fields.Item1.fields._0_8_ + 0x24);
  local_f8.fields.Item1.fields.a = 0.0;
  uStack_a8 = (ulonglong)(uint)local_f8.fields.Item1.fields.b;
  local_a0 = 0;
  lStack_98 = 0;
  local_90 = 2;
  local_b0 = local_f8.fields.Item1.fields._0_8_;
  while (lVar13 = local_118,
        cVar11 = FUN_180c828a0(&local_b0,
                               Method_System_Collections_Generic_Dictionary_Enumerator<int,_string[]>_MoveNext__
                              ), cVar11 != '\0') {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    uVar27 = local_a0;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (*(longlong *)(param_1 + 0x10),local_a0 & 0xffffffff);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar21 = *(Il2CppObject **)(lVar19 + 0x18);
    if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar21 != (Il2CppObject *)0x0) &&
       (lVar19 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar19 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar16->m_Items[0] = pIVar21;
    if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
    if (lStack_98 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lStack_98 + 0x18) <= (uint)param_1[0x12]) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    uVar25 = *(undefined8 *)(lStack_98 + 0x20 + (longlong)param_1[0x12] * 8);
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar26 = System_Convert__ToInt32(uVar25,0);
    if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = *(longlong *)(*local_res18 + 0x18);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar12 = *(int *)(lVar19 + 0x3c);
    if (iVar12 < 0x33) {
      fVar30 = (float)iVar12 / fVar8;
    }
    else {
      fVar30 = (float)(iVar12 + 0x32) * fVar7;
    }
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar26 = UnityEngine_Mathf__RoundToInt((float)iVar26 * fVar30,0);
    uVar25 = STR__270fd88;
    if (0 < iVar26) {
      uVar25 = STR___2710a28;
    }
    uVar25 = System_String__Concat(pSVar17,uVar25,0);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (*(longlong *)(param_1 + 0x10),uVar27 & 0xffffffff,
                        Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_get_Item__
                       );
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)CONCAT44(local_res10._4_4_,iVar26);
    if (*(int *)(lVar19 + 0x20) == 1) {
      uVar23 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar25 = System_String__Concat(uVar25,uVar23,STR____270ce30,0);
    }
    else {
      uVar23 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar25 = System_String__Concat(uVar25,uVar23,STR___270a5d0,0);
    }
    if (mood < 0x19) {
      uVar25 = System_String__Concat(STR__color__B02425__27038a8,uVar25);
    }
    else if (mood < 0x32) {
      uVar25 = System_String__Concat(STR__color__D49525__27033e0,uVar25);
    }
    else if ((mood != 0x32) && (mood < 0x65)) {
      uVar25 = System_String__Concat(STR__color__45B024__2703510,uVar25);
    }
    local_118 = System_String__Concat(lVar13,uVar25);
  }
  *local_d0 = 0x4d0;
  uVar27 = 0;
  lVar19 = *local_res18;
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar19 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*(longlong *)(lVar19 + 0x18) + 0x34) == 1) {
    pRVar5 = (__this->fields)._restaurantSys;
    if (pRVar5 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar6 = (pRVar5->fields).cookerList;
    lVar24 = FUN_18011e230(System_Predicate<RestaurantCooker>_TypeInfo);
    puVar9 = Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__3__;
    *(undefined8 *)(lVar24 + 0x10) =
         *Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__3__;
    *(undefined8 **)(lVar24 + 0x28) = puVar9;
    *(longlong *)(lVar24 + 0x20) = lVar19;
    if (pSVar6 == (System_Collections_Generic_List_RestaurantCooker__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = System_Collections_Generic_List<ulong>__Find(pSVar6);
    while ((int)uVar27 < 4) {
      plVar20 = (longlong *)FUN_18010dcc0(object___TypeInfo,7);
      if (plVar20 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((lVar13 != 0) &&
         (lVar24 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar20 + 0x40)), lVar24 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)plVar20[3] == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[4] = lVar13;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      uVar29 = (int)uVar27 + 1;
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)CONCAT44(local_res10._4_4_,uVar29);
      plVar14 = (longlong *)FUN_18011de60(RestaurantCookBookType_TypeInfo,&local_res10);
      if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      pIVar21 = (Il2CppObject *)
                (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168));
      if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar21 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0))
      {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar16->m_Items[0] = pIVar21;
      if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar13 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if (*(uint *)(plVar20 + 3) < 2) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[5] = (longlong)pSVar17;
      if ((STR___2705e58 != 0) &&
         (lVar13 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar20 + 0x40)), lVar13 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if (*(uint *)(plVar20 + 3) < 3) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[6] = STR___2705e58;
      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____2708b80 != (Il2CppObject *)0x0) &&
         (lVar13 = FUN_18011e180(STR_____2708b80,(((pSVar16->obj).klass)->_1).element_class),
         lVar13 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if ((int)pSVar16->max_length == 0) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      pSVar16->m_Items[0] = STR_____2708b80;
      if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
      if ((pSVar17 != (System_String_o *)0x0) &&
         (lVar13 = FUN_18011e180(pSVar17,*(undefined8 *)(*plVar20 + 0x40)), lVar13 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if (*(uint *)(plVar20 + 3) < 4) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[7] = (longlong)pSVar17;
      if ((STR___2710b88 != 0) &&
         (lVar13 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar20 + 0x40)), lVar13 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if (*(uint *)(plVar20 + 3) < 5) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[8] = STR___2710b88;
      if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar13 = *(longlong *)(lVar19 + 0x40);
      if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar13 + 0x18) <= (uint)local_res20) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                    CONCAT44(local_res10._4_4_,
                             *(undefined4 *)
                              (*(longlong *)(lVar13 + 0x10) + 0x20 +
                              (longlong)(int)(uint)local_res20 * 4));
      lVar13 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar13 != 0) &&
         (lVar24 = FUN_18011e180(lVar13,*(undefined8 *)(*plVar20 + 0x40)), lVar24 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if (*(uint *)(plVar20 + 3) < 6) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[9] = lVar13;
      if ((STR___270a5d0 != 0) &&
         (lVar13 = FUN_18011e180(STR___270a5d0,*(undefined8 *)(*plVar20 + 0x40)), lVar13 == 0)) {
        uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      if (*(uint *)(plVar20 + 3) < 7) {
        uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar25,0);
      }
      plVar20[10] = STR___270a5d0;
      lVar13 = System_String__Concat(plVar20,0);
      uVar27 = (ulonglong)uVar29;
      local_res20 = uVar27;
    }
  }
  plVar20 = local_res18;
  if (*local_res18 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(*local_res18 + 0x10);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = UnityEngine_Transform__Find(lVar19,STR_Info_2736be0,0);
  if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar19,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,lVar13);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_TotalWorkDay_270bf50);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR_______0___270cad0 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(STR_______0___270cad0,(((pSVar16->obj).klass)->_1).element_class),
     lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[0] = STR_______0___270cad0;
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar13 + 0x44));
  pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar21 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((uint)pSVar16->max_length < 2) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[1] = pIVar21;
  if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17);
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_TotalSalary_270bb40);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar14 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
  if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((STR__________0__270be60 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(STR__________0__270be60,(((pSVar16->obj).klass)->_1).element_class),
     lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((int)pSVar16->max_length == 0) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[0] = STR__________0__270be60;
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x18);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar13 + 0x40));
  pIVar21 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
  if ((pIVar21 != (Il2CppObject *)0x0) &&
     (lVar13 = FUN_18011e180(pIVar21,(((pSVar16->obj).klass)->_1).element_class), lVar13 == 0)) {
    uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  if ((uint)pSVar16->max_length < 2) {
    uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar25,0);
  }
  pSVar16->m_Items[1] = pIVar21;
  if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17);
  lVar13 = *plVar20;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar13 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar19 = *(longlong *)(lVar13 + 0x10);
  if (*(char *)(*(longlong *)(lVar13 + 0x18) + 0x49) == '\0') {
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar19,STR_JobButton_Text_2703b58);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____2702f68 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR____2702f68,(((pSVar16->obj).klass)->_1).element_class),
       lVar13 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar16->m_Items[0] = STR____2702f68;
    if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
  }
  else {
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar19,STR_JobButton_Text_2703b58);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar16 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____2702cc8 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR____2702cc8,(((pSVar16->obj).klass)->_1).element_class),
       lVar13 == 0)) {
      uVar25 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar25 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar25,0);
    }
    pSVar16->m_Items[0] = STR____2702cc8;
    if (pLVar15 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
  }
  if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = *(longlong *)(*plVar20 + 0x10);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_Transform__Find(lVar13,STR_JobButton_2703410,0);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar18 == (code *)0x0) {
      uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar25,0);
    }
    DAT_1826cda70 = pcVar18;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar13 = UnityEngine_GameObject__GetComponent<Renderer>
                     (lVar13,Method_UnityEngine_GameObject_GetComponent<ExitButtonCtrl>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(lVar13,0,0);
  if (cVar11 != '\0') {
    if (*plVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*plVar20 + 0x10);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_JobButton_2703410,0);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar18 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar18 == (code *)0x0) {
        uVar25 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar25,0);
      }
      DAT_1826cda70 = pcVar18;
    }
    lVar13 = (*DAT_1826cda70)(lVar13);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_GameObject__AddComponent<object>
                       (lVar13,Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__);
  }
  lVar19 = *plVar20;
  lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar9 = Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__1__;
  *(undefined8 *)(lVar24 + 0x10) =
       *Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__1__;
  *(undefined8 **)(lVar24 + 0x28) = puVar9;
  *(longlong *)(lVar24 + 0x20) = lVar19;
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(longlong *)(lVar13 + 0x20) = lVar24;
  lVar19 = *plVar20;
  lVar24 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar9 = Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__2__;
  *(undefined8 *)(lVar24 + 0x10) =
       *Method_RestaurantEmploye_<>c__DisplayClass29_0_<ShowDetail>b__2__;
  *(undefined8 **)(lVar24 + 0x28) = puVar9;
  *(longlong *)(lVar24 + 0x20) = lVar19;
  *(longlong *)(lVar13 + 0x28) = lVar24;
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


