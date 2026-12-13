// ==== RecruitEmployees.<EmployeItemUpdate>d__27$$MoveNext -> FUN_1805c99f0 @ 1805c99f0

void FUN_1805c99f0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  longlong lVar2;
  Il2CppObject *pIVar3;
  void *pvVar4;
  FrameWork_GameManager_o *pFVar5;
  ResTools_o *__this;
  intptr_t *piVar6;
  undefined8 *puVar7;
  int iVar8;
  LanguageTools_o *pLVar9;
  System_Object_array *pSVar10;
  System_String_o *pSVar11;
  System_Action_Sprite__o *action;
  code *pcVar12;
  longlong lVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined8 uVar16;
  int iVar17;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar17 = 0;
  local_res10 = param_2;
  if (DAT_1826c3a8a == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f77c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a8a = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 0xc);
  if (*param_1 == 0) {
    pEVar18 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar18 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar18);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  else {
    lVar13 = FUN_18011e230(RecruitEmployees_<>c__DisplayClass27_0_TypeInfo);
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
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(lVar2 + 0x90);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar14 + 0x18) <= *(uint *)(lVar13 + 0x28)) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    *(undefined8 *)(lVar13 + 0x20) =
         *(undefined8 *)
          (*(longlong *)(lVar14 + 0x10) + 0x20 + (longlong)(int)*(uint *)(lVar13 + 0x28) * 8);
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
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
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
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar3 = *(Il2CppObject **)(lVar13 + 0x18);
    if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar3 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(pIVar3,(((pSVar10->obj).klass)->_1).element_class), lVar13 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar10->m_Items[0] = pIVar3;
    if (pLVar9 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
    if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar15 + 0x5e0))(plVar15,pSVar11);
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
        uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cbf40 = pcVar12;
    }
    lVar13 = (*DAT_1826cbf40)(lVar13);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = UnityEngine_Transform__Find(lVar13,STR_salary_26fbdd8);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar15 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar9 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar10 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar10 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______0____26fb398 != (Il2CppObject *)0x0) &&
       (lVar13 = FUN_18011e180(STR______0____26fb398,(((pSVar10->obj).klass)->_1).element_class),
       lVar13 == 0)) {
      uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    if ((int)pSVar10->max_length == 0) {
      uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar16,0);
    }
    pSVar10->m_Items[0] = STR______0____26fb398;
    if (pLVar9 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = LanguageTools__GetLanguage(pLVar9,pSVar10,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20);
    if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(lVar13 + 0x2c));
    uVar16 = FUN_18011de60(int_TypeInfo,&local_res10);
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    FUN_181694ea0(&local_78,uVar16);
    local_58 = (undefined4)local_78;
    uStack_54 = local_78._4_4_;
    uStack_50 = (undefined4)uStack_70;
    uStack_4c = uStack_70._4_4_;
    local_48 = (undefined4)local_68;
    uStack_44 = local_68._4_4_;
    uStack_40 = (undefined4)uStack_60;
    uStack_3c = uStack_60._4_4_;
    uVar16 = System_String__FormatHelper(0,pSVar11,&local_58,0);
    if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar15 + 0x5e0))(plVar15,uVar16,*(undefined8 *)(*plVar15 + 0x5e8));
    pIVar3 = *(Il2CppObject **)(param_1 + 0x10);
    if (pIVar3 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pIVar3[2].klass == (Il2CppClass *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pvVar4 = ((pIVar3[2].klass)->_1).generic_class;
    if (pvVar4 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar11 = *(System_String_o **)((longlong)pvVar4 + 0x28);
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar5->fields).m_ResTools;
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar6 = Method_RecruitEmployees_<>c__DisplayClass27_0_<EmployeItemUpdate>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_RecruitEmployees_<>c__DisplayClass27_0_<EmployeItemUpdate>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar6;
    (action->fields).super.super.m_target = pIVar3;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar18 = ResTools__LoadSprite(__this,pSVar11,action,(MethodInfo *)0x0);
    if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar18;
    if ((pEVar18->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x12) = pEVar18;
      FUN_1812499a0(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RecruitEmployees_<EmployeItemUpdate>d__27>__
                   );
      return;
    }
  }
  if (pEVar18 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_78,pEVar18,Method_ET_ETTask<AsyncOperationHandle<Sprite>>_GetResult__);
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
      uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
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
        uVar16 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826ca918 = pcVar12;
    }
    iVar8 = (*DAT_1826ca918)(lVar13);
    if (iVar8 <= iVar17) break;
    if (DAT_1826cac48 == (code *)0x0) {
      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
      if (pcVar12 == (code *)0x0) {
        uVar16 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar16,0);
      }
      DAT_1826cac48 = pcVar12;
    }
    lVar14 = (*DAT_1826cac48)(lVar13,iVar17);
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
    if (iVar17 < *(int *)(lVar14 + 0x24)) {
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar19 = *(undefined4 *)(lVar2 + 0xd4);
      uVar20 = *(undefined4 *)(lVar2 + 0xd8);
      uVar21 = *(undefined4 *)(lVar2 + 0xdc);
      uVar22 = *(undefined4 *)(lVar2 + 0xe0);
    }
    else {
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar19 = *(undefined4 *)(lVar2 + 0xe4);
      uVar20 = *(undefined4 *)(lVar2 + 0xe8);
      uVar21 = *(undefined4 *)(lVar2 + 0xec);
      uVar22 = *(undefined4 *)(lVar2 + 0xf0);
    }
    if (plVar15 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_78 = CONCAT44(uVar20,uVar19);
    uStack_70 = CONCAT44(uVar22,uVar21);
    (**(code **)(*plVar15 + 0x2a0))(plVar15,&local_78,*(undefined8 *)(*plVar15 + 0x2a8));
    iVar17 = iVar17 + 1;
  }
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
  uVar16 = *(undefined8 *)(param_1 + 0x10);
  lVar14 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
  puVar7 = Method_RecruitEmployees_<>c__DisplayClass27_0_<EmployeItemUpdate>b__1__;
  *(undefined8 *)(lVar14 + 0x10) =
       *Method_RecruitEmployees_<>c__DisplayClass27_0_<EmployeItemUpdate>b__1__;
  *(undefined8 **)(lVar14 + 0x28) = puVar7;
  *(undefined8 *)(lVar14 + 0x20) = uVar16;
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
      uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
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
      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar17 = *(int *)(lVar2 + 0x98);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar8 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x28);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,iVar17 != iVar8);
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
      uVar16 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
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
      uVar16 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826cda70 = pcVar12;
  }
  lVar13 = (*DAT_1826cda70)(lVar13);
  iVar17 = *(int *)(lVar2 + 0x98);
  if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar8 = *(int *)(*(longlong *)(param_1 + 0x10) + 0x28);
  if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar12 == (code *)0x0) {
      uVar16 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar16,0);
    }
    DAT_1826ccce0 = pcVar12;
  }
  (*DAT_1826ccce0)(lVar13,iVar17 == iVar8);
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RecruitEmployees.<OnRecruit>d__31$$MoveNext -> FUN_1805ca5d0 @ 1805ca5d0

void FUN_1805ca5d0(int *param_1,System_Runtime_Serialization_SerializationEntry_o *param_2)

{
  float *pfVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  RecruitEmployees_o *__this;
  System_Type_o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *__this_00;
  RecruitEmployeInfo_o *pRVar8;
  RestaurantSystem_o *pRVar9;
  OnLineShopSystem_o *pOVar10;
  OnLineShopModel_o *__this_01;
  FrameWork_UIManager_o *pFVar11;
  PlayerConf_o *pPVar12;
  FrameWork_MessageManager_o *__this_02;
  CarRepirSystem_o *__this_03;
  UnityEngine_Transform_o *pUVar13;
  bool bVar14;
  char cVar15;
  int iVar16;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar17;
  System_Object_array *pSVar18;
  LanguageTools_o *pLVar19;
  System_Object_array *pSVar20;
  longlong lVar21;
  System_String_o *pSVar22;
  TransitionPanel_o *pTVar23;
  longlong *plVar24;
  longlong lVar25;
  Il2CppObject *pIVar26;
  undefined8 uVar27;
  RecruitEmployeesSystem_o *pRVar28;
  MethodInfo *method;
  System_Runtime_Serialization_SerializationEntry_o *__this_04;
  System_Runtime_Serialization_SerializationEntry_o *local_res10;
  
  local_res10 = param_2;
  if (DAT_1826c3a91 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50010 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50014 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a91 = '\x01';
  }
  __this = *(RecruitEmployees_o **)(param_1 + 10);
  if (*param_1 == 0) {
    __this_04 = *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe);
    if (__this_04 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
      __this_04 = (System_Runtime_Serialization_SerializationEntry_o *)0x0;
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
    else {
      pSVar5 = (__this_04->fields).m_type;
      bVar2 = (IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo->_2).typeHierarchyDepth;
      if ((*(byte *)&pSVar5[0xc].monitor < bVar2) ||
         (*(IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_c **)
           ((longlong)pSVar5[8].monitor + (ulonglong)bVar2 * 8 + -8) !=
          IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(__this_04);
      }
      param_1[0xe] = 0;
      param_1[0xf] = 0;
      *param_1 = -1;
    }
LAB_1805cac71:
    if (__this_04 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    method = (MethodInfo *)0x0;
    IEnumeratorAwaitExtensions__Assert(*(undefined1 *)&(__this_04->fields).m_name);
    if (__this_04[1].fields.m_type != (System_Type_o *)0x0) {
      pIVar26 = System_Runtime_Serialization_SerializationEntry__get_Value(__this_04,method);
      uVar27 = System_Runtime_ExceptionServices_ExceptionDispatchInfo__Capture(pIVar26,0);
      FUN_1800021e0(uVar27);
                    /* WARNING: Subroutine does not return */
      System_Runtime_ExceptionServices_ExceptionDispatchInfo__Throw(uVar27,0);
    }
    if (__this == (RecruitEmployees_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RecruitEmployees__UpdateMoney(__this,(MethodInfo *)0x0);
    pRVar28 = (__this->fields)._sys;
    if (pRVar28 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_1805cb3c3:
    RecruitEmployeesSystem__AddEmploye
              (pRVar28,*(RecruitEmployeInfo_o **)(param_1 + 0xc),(MethodInfo *)0x0);
    RecruitEmployees__ShowDetail(__this,*(RecruitEmployeInfo_o **)(param_1 + 0xc),(MethodInfo *)0x0)
    ;
  }
  else {
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this_00 = (pFVar7->fields).GetPlayerDataSystem;
    if (__this == (RecruitEmployees_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = (__this->fields)._employeList;
    uVar3 = (__this->fields)._curSelectIndex;
    if (pSVar17 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((uint)(pSVar17->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pRVar8 = ((pSVar17->fields)._items)->m_Items[(int)uVar3];
    *(RecruitEmployeInfo_o **)(param_1 + 0xc) = pRVar8;
    pRVar28 = (__this->fields)._sys;
    if (pRVar8 == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (pRVar28 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = RecruitEmployeesSystem__GetEmployeByJobId
                        (pRVar28,(pRVar8->fields).jobId,(MethodInfo *)0x0);
    if (pSVar17 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pSVar17->fields)._size;
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar9 = (pFVar7->fields).restaurantSystem;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x60);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = *(int *)(lVar21 + 0x20);
    if (iVar16 != 1) {
      if (iVar16 != 3) {
        if (iVar16 != 2) goto LAB_1805cbb4a;
        if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        bVar14 = PlayerDataSystem__isHoldId(__this_00,0x13,(MethodInfo *)0x0);
        if (!bVar14) {
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar11 = (pFVar6->fields).m_UIManager;
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR________26fb5c8 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(STR________26fb5c8,(((pSVar20->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar20->m_Items[0] = STR________26fb5c8;
          if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
          if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar22 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
          if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
          goto LAB_1805cbdc3;
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar6->fields).m_PlayerManager;
        if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pOVar10 = (pFVar7->fields).GetOnLineShopSystem;
        if (pOVar10 == (OnLineShopSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pOVar10->fields)._isOpen == false) {
          iVar16 = 0;
LAB_1805ca842:
          if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x60);
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar21 + 0x10) == 4) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar6->fields).m_UIManager;
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR_______2__________26fb318 != (Il2CppObject *)0x0) &&
               (lVar21 = FUN_18011e180(STR_______2__________26fb318,
                                       (((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar20->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar20->m_Items[0] = STR_______2__________26fb318;
            if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
            if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar22 != (System_String_o *)0x0) &&
               (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class),
               lVar21 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
            if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
            goto LAB_1805cbdc3;
          }
        }
        else {
          __this_01 = (pOVar10->fields)._model;
          if (__this_01 == (OnLineShopModel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          iVar16 = OnLineShopModel__get_CreditLevel(__this_01,(MethodInfo *)0x0);
          if (iVar16 < 2) goto LAB_1805ca842;
        }
        if (iVar16 < 3) {
          if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar21 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x60);
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if (*(int *)(lVar21 + 0x10) == 6) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar6->fields).m_UIManager;
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR_____3__________26fb170 != (Il2CppObject *)0x0) &&
               (lVar21 = FUN_18011e180(STR_____3__________26fb170,
                                       (((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar20->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar20->m_Items[0] = STR_____3__________26fb170;
            if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
            if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar22 != (System_String_o *)0x0) &&
               (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class),
               lVar21 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
            if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
            goto LAB_1805cbdc3;
          }
LAB_1805ca9d5:
          if (*(int *)(lVar21 + 0x10) == 5) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pFVar11 = (pFVar6->fields).m_UIManager;
            pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((STR_____4_________26fb380 != (Il2CppObject *)0x0) &&
               (lVar21 = FUN_18011e180(STR_____4_________26fb380,
                                       (((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar20->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar20->m_Items[0] = STR_____4_________26fb380;
            if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
            if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            if ((pSVar22 != (System_String_o *)0x0) &&
               (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class),
               lVar21 == 0)) {
              uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            if ((int)pSVar18->max_length == 0) {
              uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar27,0);
            }
            pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
            if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
            goto LAB_1805cbdc3;
          }
          lVar21 = *(longlong *)(param_1 + 0xc);
          lVar25 = *(longlong *)(lVar21 + 0x60);
        }
        else {
          lVar21 = *(longlong *)(param_1 + 0xc);
          if (iVar16 < 4) {
            if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            lVar21 = *(longlong *)(lVar21 + 0x60);
            if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            goto LAB_1805ca9d5;
          }
          if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          lVar25 = *(longlong *)(lVar21 + 0x60);
          if (lVar25 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
        }
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (*(int *)(lVar25 + 0x24) <= iVar4) {
          if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pFVar11 = (pFVar6->fields).m_UIManager;
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR____________26fb800 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(STR____________26fb800,
                                     (((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar20->m_Items[0] = STR____________26fb800;
          if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
          if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar22 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
          if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
          goto LAB_1805cbdc3;
        }
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar7 = (pFVar6->fields).m_PlayerManager;
        if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pPVar12 = (pFVar7->fields).PlayerConf;
        if (pPVar12 == (PlayerConf_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pfVar1 = &(pPVar12->fields)._money;
        if (*pfVar1 <= (float)*(int *)(lVar21 + 0x38) && (float)*(int *)(lVar21 + 0x38) != *pfVar1)
        {
          pFVar11 = (pFVar6->fields).m_UIManager;
          pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((STR________2706ae8 != (Il2CppObject *)0x0) &&
             (lVar21 = FUN_18011e180(STR________2706ae8,(((pSVar20->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar20->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar20->m_Items[0] = STR________2706ae8;
          if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
          if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          if ((pSVar22 != (System_String_o *)0x0) &&
             (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class),
             lVar21 == 0)) {
            uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          if ((int)pSVar18->max_length == 0) {
            uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar27,0);
          }
          pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
          if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
          goto LAB_1805cbdc3;
        }
        __this_02 = (pFVar6->fields).m_MessageManager;
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                      ((ulonglong)local_res10 & 0xffffffff00000000);
        pIVar26 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,&local_res10);
        if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pIVar26 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(pIVar26,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar18->m_Items[0] = pIVar26;
        if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar4 = *(int *)(*(longlong *)(param_1 + 0xc) + 0x38);
        uVar27 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
        pIVar26 = (Il2CppObject *)System_Number__FormatInt32(-iVar4,0,uVar27);
        if ((pIVar26 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(pIVar26,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((uint)pSVar18->max_length < 2) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar18->m_Items[1] = pIVar26;
        if (__this_02 == (FrameWork_MessageManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_MessageManager__DelayDispatchMessage(__this_02,0xbb9,pSVar18,(MethodInfo *)0x0);
        lVar21 = FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
        *(undefined4 *)(lVar21 + 0x10) = 0x3a83126f;
        __this_04 = (System_Runtime_Serialization_SerializationEntry_o *)
                    IEnumeratorAwaitExtensions__GetAwaiterReturnVoid(lVar21);
        local_res10 = __this_04;
        if (__this_04 == (System_Runtime_Serialization_SerializationEntry_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(char *)&(__this_04->fields).m_name == '\0') {
          *param_1 = 0;
          *(System_Runtime_Serialization_SerializationEntry_o **)(param_1 + 0xe) = __this_04;
          FUN_1810cda80(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitOnCompleted<IEnumeratorAwaitExtensions_SimpleCoroutineAwaiter,_RecruitEmployees_<OnRecruit>d__31>__
                       );
          return;
        }
        goto LAB_1805cac71;
      }
      if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      bVar14 = PlayerDataSystem__isHoldId(__this_00,0x14,(MethodInfo *)0x0);
      if (!bVar14) {
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar11 = (pFVar6->fields).m_UIManager;
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR________26fb5c8 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR________26fb5c8,(((pSVar20->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar20->m_Items[0] = STR________26fb5c8;
        if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar22 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
        if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
        goto LAB_1805cbdc3;
      }
      lVar21 = *(longlong *)(param_1 + 0xc);
      if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar21 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (*(int *)(*(longlong *)(lVar21 + 0x60) + 0x24) <= iVar4) {
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar11 = (pFVar6->fields).m_UIManager;
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR____________26fb800 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR____________26fb800,(((pSVar20->obj).klass)->_1).element_class
                                  ), lVar21 == 0)) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar20->m_Items[0] = STR____________26fb800;
        if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar22 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
        if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
        goto LAB_1805cbdc3;
      }
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar7 = (pFVar6->fields).m_PlayerManager;
      if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      __this_03 = (pFVar7->fields).carRepirSystem;
      if (__this_03 == (CarRepirSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar4 = (__this_03->fields)._money;
      if (iVar4 < *(int *)(lVar21 + 0x38)) {
        pFVar11 = (pFVar6->fields).m_UIManager;
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_________271a900 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR_________271a900,(((pSVar20->obj).klass)->_1).element_class),
           lVar21 == 0)) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar20->m_Items[0] = STR_________271a900;
        if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar22 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
        if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
        goto LAB_1805cbdc3;
      }
      CarRepirSystem__set_Money(__this_03,iVar4 - *(int *)(lVar21 + 0x38),(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar6->fields).m_UIManager;
      if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pTVar23 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (pFVar11,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
      plVar24 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_________0___26fb990 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(STR_________0___26fb990,(((pSVar18->obj).klass)->_1).element_class)
         , lVar21 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar18->m_Items[0] = STR_________0___26fb990;
      if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x38))
      ;
      pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
      if ((pIVar26 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(pIVar26,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((uint)pSVar18->max_length < 2) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar18->m_Items[1] = pIVar26;
      if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar18,(MethodInfo *)0x0);
      if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar21 = FUN_18011e180(pSVar22,*(undefined8 *)(*plVar24 + 0x40)), lVar21 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)plVar24[3] == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      plVar24[4] = (longlong)pSVar22;
      local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                    CONCAT44(local_res10._4_4_,2);
      lVar21 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar21 != 0) &&
         (lVar25 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar24 + 0x40)), lVar25 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if (*(uint *)(plVar24 + 3) < 2) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      plVar24[5] = lVar21;
      if (pTVar23 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (*(pTVar23->klass->vtable)._10_ShowPanel.methodPtr)(pTVar23);
      RecruitEmployees__UpdateMoney(__this,(MethodInfo *)0x0);
      pRVar28 = (__this->fields)._sys;
      if (pRVar28 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      goto LAB_1805cb3c3;
    }
    if (__this_00 == (PlayerDataSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    bVar14 = PlayerDataSystem__isHoldId(__this_00,0x15,(MethodInfo *)0x0);
    if (!bVar14) {
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pFVar11 = (pFVar6->fields).m_UIManager;
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________26fb5c8 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(STR________26fb5c8,(((pSVar20->obj).klass)->_1).element_class),
         lVar21 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar20->m_Items[0] = STR________26fb5c8;
      if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
      if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
      goto LAB_1805cbdc3;
    }
    lVar21 = *(longlong *)(param_1 + 0xc);
    if (lVar21 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar16 = *(int *)(lVar21 + 0x34);
    if (iVar16 == 1) {
      if (pRVar9 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar16 = (pRVar9->fields).curCookerBuildNum;
joined_r0x0001805cb8d1:
      if (iVar16 <= iVar4) {
LAB_1805cb8d7:
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pFVar11 = (pFVar6->fields).m_UIManager;
        pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR__________________________26fbf28 != (Il2CppObject *)0x0) &&
           (lVar21 = FUN_18011e180(STR__________________________26fbf28,
                                   (((pSVar20->obj).klass)->_1).element_class), lVar21 == 0)) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar20->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar20->m_Items[0] = STR__________________________26fbf28;
        if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
        if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pSVar22 != (System_String_o *)0x0) &&
           (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)
           ) {
          uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        if ((int)pSVar18->max_length == 0) {
          uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar27,0);
        }
        pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
        if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
        goto LAB_1805cbdc3;
      }
    }
    else {
      if (iVar16 == 2) {
        if (pRVar9 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (iVar4 < (pRVar9->fields).curBackmanBuildNum) goto LAB_1805cb8a4;
        goto LAB_1805cb8d7;
      }
LAB_1805cb8a4:
      if (iVar16 == 3) {
        if (pRVar9 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((pRVar9->fields).maxWaiterNum <= iVar4) goto LAB_1805cb8d7;
      }
      if (iVar16 == 7) {
        if (pRVar9 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        iVar16 = (pRVar9->fields).curQiecaiBuildNum;
        goto joined_r0x0001805cb8d1;
      }
    }
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar7 = (pFVar6->fields).m_PlayerManager;
    if (pFVar7 == (FrameWork_PlayerManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pRVar9 = (pFVar7->fields).restaurantSystem;
    if (pRVar9 == (RestaurantSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar4 = (pRVar9->fields)._money;
    if (iVar4 < *(int *)(lVar21 + 0x38)) {
      pFVar11 = (pFVar6->fields).m_UIManager;
      pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar20 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar20 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR________26fb540 != (Il2CppObject *)0x0) &&
         (lVar21 = FUN_18011e180(STR________26fb540,(((pSVar20->obj).klass)->_1).element_class),
         lVar21 == 0)) {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)pSVar20->max_length == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar20->m_Items[0] = STR________26fb540;
      if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar20,(MethodInfo *)0x0);
      if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pSVar22 != (System_String_o *)0x0) &&
         (lVar21 = FUN_18011e180(pSVar22,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0))
      {
        uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      if ((int)pSVar18->max_length == 0) {
        uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar27,0);
      }
      pSVar18->m_Items[0] = (Il2CppObject *)pSVar22;
      if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      FrameWork_UIManager__ShowPanel(pFVar11,0xc,true,pSVar18,(MethodInfo *)0x0);
      goto LAB_1805cbdc3;
    }
    RestaurantSystem__set_Money(pRVar9,iVar4 - *(int *)(lVar21 + 0x38),(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar11 = (pFVar6->fields).m_UIManager;
    if (pFVar11 == (FrameWork_UIManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pTVar23 = FrameWork_UIManager__GetPanel<TransitionPanel>
                        (pFVar11,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
    plVar24 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar19 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar18 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    if (pSVar18 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR________0___26fbdd0 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(STR________0___26fbdd0,(((pSVar18->obj).klass)->_1).element_class),
       lVar21 == 0)) {
      uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    if ((int)pSVar18->max_length == 0) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    pSVar18->m_Items[0] = STR________0___26fbdd0;
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x38));
    pIVar26 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,&local_res10);
    if ((pIVar26 != (Il2CppObject *)0x0) &&
       (lVar21 = FUN_18011e180(pIVar26,(((pSVar18->obj).klass)->_1).element_class), lVar21 == 0)) {
      uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    if ((uint)pSVar18->max_length < 2) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    pSVar18->m_Items[1] = pIVar26;
    if (pLVar19 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar22 = LanguageTools__GetLanguage(pLVar19,pSVar18,(MethodInfo *)0x0);
    if (plVar24 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pSVar22 != (System_String_o *)0x0) &&
       (lVar21 = FUN_18011e180(pSVar22,*(undefined8 *)(*plVar24 + 0x40)), lVar21 == 0)) {
      uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    if ((int)plVar24[3] == 0) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    plVar24[4] = (longlong)pSVar22;
    local_res10 = (System_Runtime_Serialization_SerializationEntry_o *)CONCAT44(local_res10._4_4_,2)
    ;
    lVar21 = FUN_18011de60(int_TypeInfo,&local_res10);
    if ((lVar21 != 0) &&
       (lVar25 = FUN_18011e180(lVar21,*(undefined8 *)(*plVar24 + 0x40)), lVar25 == 0)) {
      uVar27 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    if (*(uint *)(plVar24 + 3) < 2) {
      uVar27 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar27,0);
    }
    plVar24[5] = lVar21;
    if (pTVar23 == (TransitionPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pTVar23->klass->vtable)._10_ShowPanel.methodPtr)(pTVar23);
    RecruitEmployees__UpdateMoney(__this,(MethodInfo *)0x0);
    pRVar28 = (__this->fields)._sys;
    if (pRVar28 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    RecruitEmployeesSystem__AddEmploye
              (pRVar28,*(RecruitEmployeInfo_o **)(param_1 + 0xc),(MethodInfo *)0x0);
    RecruitEmployees__ShowDetail(__this,*(RecruitEmployeInfo_o **)(param_1 + 0xc),(MethodInfo *)0x0)
    ;
  }
LAB_1805cbb4a:
  pUVar13 = (__this->fields)._curSelectTab;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar15 = UnityEngine_Object__op_Inequality(pUVar13,0);
  if (cVar15 != '\0') {
    RecruitEmployees__OnTabBtn(__this,(__this->fields)._curSelectTab,(MethodInfo *)0x0);
  }
LAB_1805cbdc3:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== RecruitEmployees.<ShowDetail>d__28$$MoveNext -> FUN_1805cc4a0 @ 1805cc4a0

void FUN_1805cc4a0(int *param_1,ET_ETTask_AsyncOperationHandle_Sprite___o *param_2)

{
  byte bVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  ResTools_o *__this;
  RecruitEmployeesSystem_o *__this_00;
  intptr_t *piVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  System_Action_Sprite__o *action;
  ET_ETTask_AsyncOperationHandle_Sprite___o *pEVar9;
  LanguageTools_o *pLVar10;
  System_Object_array *pSVar11;
  longlong lVar12;
  System_String_o *pSVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong *plVar17;
  longlong *plVar18;
  Il2CppObject *pIVar19;
  longlong lVar20;
  System_Collections_Generic_List_RecruitEmployeInfo__o *pSVar21;
  longlong *plVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  ET_ETTask_AsyncOperationHandle_Sprite___o *local_res10;
  ulonglong local_res18;
  longlong local_res20;
  undefined4 local_118 [8];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  longlong local_d8;
  longlong *local_c8;
  uint uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined4 *local_98;
  longlong local_90;
  longlong *local_80;
  ulonglong uStack_78;
  ulonglong local_70;
  longlong lStack_68;
  undefined8 local_60;
  
  local_res18 = 0;
  local_res10 = param_2;
  if (DAT_1826c3b19 == '\0') {
    local_f8 = (longlong *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50410 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50414 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b19 = '\x01';
  }
  local_98 = local_118;
  lVar12 = *(longlong *)(param_1 + 10);
  local_res20 = lVar12;
  local_90 = lVar12;
  if (*param_1 == 0) {
    pEVar9 = *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
      pEVar9 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
      local_98 = local_118;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<Sprite>>_TypeInfo)) {
        local_98 = local_118;
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar9);
      }
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      *param_1 = -1;
      local_98 = local_118;
    }
  }
  else {
    lVar14 = FUN_18011e230(RecruitEmployees_<>c__DisplayClass28_0_TypeInfo);
    *(longlong *)(param_1 + 0xe) = lVar14;
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar20 = (*DAT_1826cdc30)(lVar12);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar15 = UnityEngine_Transform__Find(lVar20,STR_bg_EmployeeDetails_26fb9d8);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(undefined8 *)(lVar14 + 0x10) = uVar15;
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cda70 = pcVar8;
    }
    lVar20 = (*DAT_1826cda70)(lVar14);
    lVar14 = *(longlong *)(param_1 + 0xc);
    if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826ccce0 = pcVar8;
    }
    (*DAT_1826ccce0)(lVar20,lVar14 != 0);
    if (*(longlong *)(param_1 + 0xc) == 0) goto LAB_1805cd6c4;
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
    param_1[0x12] = *(int *)(*(longlong *)(param_1 + 0xc) + 0x24);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(lVar14,STR_Name_26d64b8);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar22 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar14,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = *(Il2CppObject **)(*(longlong *)(param_1 + 0xc) + 0x18);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(pIVar19,(((pSVar11->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = pIVar19;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar13,*(undefined8 *)(*plVar22 + 0x5e8));
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(lVar14,STR_Name1_270cb40,0);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar22 = (longlong *)UnityEngine_Component__GetComponent<Renderer>(lVar14);
    if (*(RecruitEmployeInfo_o **)(param_1 + 0xc) == (RecruitEmployeInfo_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = RecruitEmployeInfo__GetJobTitle
                        (*(RecruitEmployeInfo_o **)(param_1 + 0xc),(MethodInfo *)0x0);
    if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar13);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar8 == (code *)0x0) {
        uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar15,0);
      }
      DAT_1826cdc30 = pcVar8;
    }
    lVar14 = (*DAT_1826cdc30)(lVar14);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = UnityEngine_Transform__Find(lVar14,STR_Stars_270c048);
    iVar7 = 0;
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    while( true ) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826ca918 = pcVar8;
      }
      iVar6 = (*DAT_1826ca918)(lVar14);
      if (iVar6 <= iVar7) break;
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar8 == (code *)0x0) {
          uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar15,0);
        }
        DAT_1826cac48 = pcVar8;
      }
      lVar20 = (*DAT_1826cac48)(lVar14,iVar7);
      if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      plVar22 = (longlong *)
                UnityEngine_Component__GetComponent<Renderer>
                          (lVar20,Method_UnityEngine_Component_GetComponent<Image>__);
      if (iVar7 < param_1[0x12]) {
        uVar25 = *(undefined4 *)(lVar12 + 0xd4);
        uVar26 = *(undefined4 *)(lVar12 + 0xd8);
        uVar27 = *(undefined4 *)(lVar12 + 0xdc);
        uVar28 = *(undefined4 *)(lVar12 + 0xe0);
      }
      else {
        uVar25 = *(undefined4 *)(lVar12 + 0xe4);
        uVar26 = *(undefined4 *)(lVar12 + 0xe8);
        uVar27 = *(undefined4 *)(lVar12 + 0xec);
        uVar28 = *(undefined4 *)(lVar12 + 0xf0);
      }
      if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_f8 = (longlong *)CONCAT44(uVar26,uVar25);
      uStack_f0 = CONCAT44(uVar28,uVar27);
      (**(code **)(*plVar22 + 0x2a0))();
      iVar7 = iVar7 + 1;
    }
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_salary_26fbdd8);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar22 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR______0____26fb398 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR______0____26fb398,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR______0____26fb398;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x2c));
    uVar15 = FUN_18011de60(int_TypeInfo,&local_res10);
    local_f8 = (longlong *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    FUN_181694ea0(&local_f8,uVar15);
    local_c8 = local_f8;
    uStack_c0 = (uint)uStack_f0;
    uStack_bc = uStack_f0._4_4_;
    local_b8 = (undefined4)local_e8;
    uStack_b4 = local_e8._4_4_;
    uStack_b0 = (undefined4)uStack_e0;
    uStack_ac = uStack_e0._4_4_;
    uVar15 = System_String__FormatHelper(0,pSVar13,&local_c8,0);
    if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar15);
    if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_Fee_26fba90);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar22 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_______0__26fb168 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR_______0__26fb168,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_______0__26fb168;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                  CONCAT44(local_res10._4_4_,*(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x38));
    uVar15 = FUN_18011de60(int_TypeInfo,&local_res10);
    local_f8 = (longlong *)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    FUN_181694ea0(&local_f8,uVar15);
    local_c8 = local_f8;
    uStack_c0 = (uint)uStack_f0;
    uStack_bc = uStack_f0._4_4_;
    local_b8 = (undefined4)local_e8;
    uStack_b4 = local_e8._4_4_;
    uStack_b0 = (undefined4)uStack_e0;
    uStack_ac = uStack_e0._4_4_;
    uVar15 = System_String__FormatHelper(0,pSVar13,&local_c8,0);
    if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar22 + 0x5e0))(plVar22,uVar15,*(undefined8 *)(*plVar22 + 0x5e8));
    if (*(longlong *)(param_1 + 0xc) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xc) + 0x60);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = *(System_String_o **)(lVar12 + 0x28);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar2->fields).m_ResTools;
    pIVar19 = *(Il2CppObject **)(param_1 + 0xe);
    action = (System_Action_Sprite__o *)FUN_18011e230(System_Action<Sprite>_TypeInfo);
    piVar4 = Method_RecruitEmployees_<>c__DisplayClass28_0_<ShowDetail>b__0__;
    (action->fields).super.super.method_ptr =
         *Method_RecruitEmployees_<>c__DisplayClass28_0_<ShowDetail>b__0__;
    (action->fields).super.super.method = (intptr_t)piVar4;
    (action->fields).super.super.m_target = pIVar19;
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = ResTools__LoadSprite(__this,pSVar13,action,(MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_AsyncOperationHandle_Sprite___o **)(param_1 + 0x14) = pEVar9;
      FUN_181249b90(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<Sprite>>,_RecruitEmployees_<ShowDetail>d__28>__
                   );
      return;
    }
  }
  if (pEVar9 == (ET_ETTask_AsyncOperationHandle_Sprite___o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult(&local_f8,pEVar9);
  uVar15 = STR__270fd88;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  plVar22 = (longlong *)(param_1 + 0xc);
  local_f8 = plVar22;
  if (*plVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = *(longlong *)(*plVar22 + 0x60);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar19 = *(Il2CppObject **)(lVar12 + 0x68);
  if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar19 != (Il2CppObject *)0x0) &&
     (lVar12 = FUN_18011e180(pIVar19,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0)) {
    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  if ((int)pSVar11->max_length == 0) {
    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar15,0);
  }
  pSVar11->m_Items[0] = pIVar19;
  if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
  local_d8 = System_String__Concat(uVar15,pSVar13,STR___270a5d0,0);
  if (*plVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar12 = *(longlong *)(*plVar22 + 0x60);
  if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_80 = *(longlong **)(lVar12 + 0x88);
  if (local_80 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_a8 = 2;
  uStack_c0 = *(uint *)((longlong)local_80 + 0x24);
  uStack_bc = 0;
  uStack_78 = (ulonglong)uStack_c0;
  local_70 = 0;
  lStack_68 = 0;
  local_60 = 2;
  local_c8 = local_80;
  while( true ) {
    lVar12 = local_d8;
    cVar5 = FUN_180c828a0(&local_80,
                          Method_System_Collections_Generic_Dictionary_Enumerator<int,_string[]>_MoveNext__
                         );
    if (cVar5 == '\0') break;
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    uVar24 = local_70;
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (*(longlong *)(param_1 + 0x10),local_70 & 0xffffffff);
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar19 = *(Il2CppObject **)(lVar14 + 0x18);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar19 != (Il2CppObject *)0x0) &&
       (lVar14 = FUN_18011e180(pIVar19,(((pSVar11->obj).klass)->_1).element_class), lVar14 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = pIVar19;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (lStack_68 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lStack_68 + 0x18) <= (uint)param_1[0x12]) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    uVar15 = *(undefined8 *)(lStack_68 + 0x20 + (longlong)param_1[0x12] * 8);
    if ((((System_Convert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_Convert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    iVar7 = System_Convert__ToInt32(uVar15,0);
    uVar15 = STR__270fd88;
    if (0 < iVar7) {
      uVar15 = STR___2710a28;
    }
    uVar15 = System_String__Concat(pSVar13,uVar15,0);
    if (*(longlong *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar14 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                       (*(longlong *)(param_1 + 0x10),uVar24 & 0xffffffff,
                        Method_System_Collections_Generic_Dictionary<int,_StaffAttrsConfig>_get_Item__
                       );
    if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)CONCAT44(local_res10._4_4_,iVar7);
    if (*(int *)(lVar14 + 0x20) == 1) {
      uVar16 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar15 = System_String__Concat(uVar15,uVar16,STR____270ce30,0);
    }
    else {
      uVar16 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar15 = System_String__Concat(uVar15,uVar16,STR___270a5d0,0);
    }
    local_d8 = System_String__Concat(lVar12,uVar15);
  }
  *local_98 = 0x3aa;
  uVar24 = 0;
  if (*plVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(int *)(*plVar22 + 0x34) == 1) {
    while ((int)uVar24 < 4) {
      plVar17 = (longlong *)FUN_18010dcc0(object___TypeInfo,7);
      if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((lVar12 != 0) &&
         (lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar17 + 0x40)), lVar14 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)plVar17[3] == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[4] = lVar12;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      uVar23 = (int)uVar24 + 1;
      uVar24 = (ulonglong)uVar23;
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)CONCAT44(local_res10._4_4_,uVar23);
      plVar18 = (longlong *)FUN_18011de60(RestaurantCookBookType_TypeInfo,&local_res10);
      if (plVar18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0(0);
      }
      pIVar19 = (Il2CppObject *)
                (**(code **)(*plVar18 + 0x160))(plVar18,*(undefined8 *)(*plVar18 + 0x168));
      if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar19 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(pIVar19,(((pSVar11->obj).klass)->_1).element_class), lVar12 == 0))
      {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = pIVar19;
      if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
      if ((pSVar13 != (System_String_o *)0x0) &&
         (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar17 + 0x40)), lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar17 + 3) < 2) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[5] = (longlong)pSVar13;
      if ((STR___2705e58 != 0) &&
         (lVar12 = FUN_18011e180(STR___2705e58,*(undefined8 *)(*plVar17 + 0x40)), lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar17 + 3) < 3) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[6] = STR___2705e58;
      pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____2708b80 != (Il2CppObject *)0x0) &&
         (lVar12 = FUN_18011e180(STR_____2708b80,(((pSVar11->obj).klass)->_1).element_class),
         lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if ((int)pSVar11->max_length == 0) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      pSVar11->m_Items[0] = STR_____2708b80;
      if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
      if ((pSVar13 != (System_String_o *)0x0) &&
         (lVar12 = FUN_18011e180(pSVar13,*(undefined8 *)(*plVar17 + 0x40)), lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar17 + 3) < 4) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[7] = (longlong)pSVar13;
      if ((STR___2710b88 != 0) &&
         (lVar12 = FUN_18011e180(STR___2710b88,*(undefined8 *)(*plVar17 + 0x40)), lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar17 + 3) < 5) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[8] = STR___2710b88;
      if (*plVar22 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar12 = *(longlong *)(*plVar22 + 0x50);
      if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar12 + 0x18) <= (uint)local_res18) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      local_res10 = (ET_ETTask_AsyncOperationHandle_Sprite___o *)
                    CONCAT44(local_res10._4_4_,
                             *(undefined4 *)
                              (*(longlong *)(lVar12 + 0x10) + 0x20 +
                              (longlong)(int)(uint)local_res18 * 4));
      lVar12 = FUN_18011de60(int_TypeInfo,&local_res10);
      if ((lVar12 != 0) &&
         (lVar14 = FUN_18011e180(lVar12,*(undefined8 *)(*plVar17 + 0x40)), lVar14 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar17 + 3) < 6) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[9] = lVar12;
      if ((STR___270a5d0 != 0) &&
         (lVar12 = FUN_18011e180(STR___270a5d0,*(undefined8 *)(*plVar17 + 0x40)), lVar12 == 0)) {
        uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      if (*(uint *)(plVar17 + 3) < 7) {
        uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar15,0);
      }
      plVar17[10] = STR___270a5d0;
      lVar12 = System_String__Concat(plVar17,0);
      local_res18 = uVar24;
    }
  }
  lVar14 = local_res20;
  if (*(longlong *)(param_1 + 0xe) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar20 = *(longlong *)(*(longlong *)(param_1 + 0xe) + 0x10);
  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar20 = UnityEngine_Transform__Find(lVar20,STR_Info_2736be0,0);
  if (lVar20 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  plVar17 = (longlong *)
            UnityEngine_Component__GetComponent<Renderer>
                      (lVar20,Method_UnityEngine_Component_GetComponent<Text>__);
  if (plVar17 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(0);
  }
  (**(code **)(*plVar17 + 0x5e0))(plVar17,lVar12);
  if (lVar14 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  __this_00 = *(RecruitEmployeesSystem_o **)(lVar14 + 0xf8);
  if (*plVar22 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (__this_00 == (RecruitEmployeesSystem_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar21 = RecruitEmployeesSystem__GetEmployeByJobId
                      (__this_00,*(int32_t *)(*plVar22 + 0x34),(MethodInfo *)0x0);
  if (pSVar21 == (System_Collections_Generic_List_RecruitEmployeInfo__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar5 = System_Collections_Generic_List<Node>__Contains(pSVar21,*plVar22);
  lVar14 = local_90;
  lVar12 = *(longlong *)(local_90 + 0x70);
  if (cVar5 == '\0') {
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar12,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Selectable__set_interactable(lVar12,1);
    lVar12 = *(longlong *)(lVar14 + 0x70);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_GameObject__get_transform(lVar12,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar22 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____26fbaa8 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR____26fbaa8,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR____26fbaa8;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar13,*(undefined8 *)(*plVar22 + 0x5e8));
  }
  else {
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar12,Method_UnityEngine_GameObject_GetComponent<Button>__);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Selectable__set_interactable(lVar12,0);
    lVar12 = *(longlong *)(lVar14 + 0x70);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_GameObject__get_transform(lVar12,0);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar12 = UnityEngine_Transform__Find(lVar12,STR_Text_2712788);
    if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar22 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar12,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar10 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar11 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar11 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR_____26fba88 != (Il2CppObject *)0x0) &&
       (lVar12 = FUN_18011e180(STR_____26fba88,(((pSVar11->obj).klass)->_1).element_class),
       lVar12 == 0)) {
      uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    if ((int)pSVar11->max_length == 0) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar11->m_Items[0] = STR_____26fba88;
    if (pLVar10 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar13 = LanguageTools__GetLanguage(pLVar10,pSVar11,(MethodInfo *)0x0);
    if (plVar22 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar22 + 0x5e0))(plVar22,pSVar13,*(undefined8 *)(*plVar22 + 0x5e8));
  }
LAB_1805cd6c4:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


