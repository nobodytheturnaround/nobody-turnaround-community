// ==== SingLrc.<PlaySing>d__14$$MoveNext -> FUN_18074d400 @ 18074d400

void FUN_18074d400(int *param_1,System_Threading_Tasks_Task_string__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  Il2CppObject *pIVar4;
  longlong lVar5;
  FrameWork_GameManager_o *pFVar6;
  ResTools_o *__this;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  System_String_o *pSVar14;
  TimeAsyncUtil_o *__this_00;
  undefined8 *puVar15;
  code *pcVar16;
  System_Collections_Generic_List_SingLrcData__o *pSVar17;
  System_Threading_Tasks_Task_string__o *pSVar18;
  float fVar19;
  System_Threading_Tasks_Task_string__o *local_res10;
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
  
  local_res10 = param_2;
  if (DAT_1826c432b == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x500cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c432b = '\x01';
  }
  iVar8 = *param_1;
  lVar2 = *(longlong *)(param_1 + 0xc);
  if (iVar8 == 0) {
    pSVar18 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 0x10);
    param_1[0x10] = 0;
    param_1[0x11] = 0;
    *param_1 = -1;
LAB_18074dd81:
    lVar11 = Method_System_Runtime_CompilerServices_TaskAwaiter<string>_GetResult__;
    System_Runtime_CompilerServices_TaskAwaiter__ValidateEnd(pSVar18,0);
    if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar5 = *(longlong *)(lVar11 + 0x18);
    if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar5);
    }
    lVar11 = *(longlong *)(lVar11 + 0x18);
    if ((*(byte *)(lVar11 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar11);
    }
    pSVar14 = (System_String_o *)(**(code **)**(undefined8 **)(lVar11 + 0xc0))(pSVar18);
    if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pSVar17 = SingDataStorage__LoadSingLrcData(pSVar14,(MethodInfo *)0x0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    *(System_Collections_Generic_List_SingLrcData__o **)(lVar2 + 0x18) = pSVar17;
    if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0x80);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    puVar15 = *(undefined8 **)
               (*(longlong *)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_Add__ +
                   0x18) + 0xc0) + 0x90);
    (*(code *)*puVar15)(lVar11,*(undefined4 *)(lVar2 + 0x54),pSVar17,2,puVar15);
    param_1[0xe] = (int)((float)param_1[0xe] + DAT_182365e44);
LAB_18074de74:
    if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0xe8);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    iVar8 = (*(code *)**(undefined8 **)
                        (*(longlong *)
                          (*(longlong *)
                            (
                            Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_ContainsKey__
                            + 0x18) + 0xc0) + 0x88))(lVar11,*(undefined4 *)(lVar2 + 0x54));
    if (-1 < iVar8) goto LAB_18074dfc5;
    param_1[0xe] = (int)((float)param_1[0xe] + DAT_182365d98);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar6 == (FrameWork_GameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    __this = (pFVar6->fields).m_ResTools;
    if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0x40);
    if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(uint *)(lVar11 + 0x18) <= *(uint *)(lVar2 + 0x54)) {
      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar10,0);
    }
    if (__this == (ResTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar18 = (System_Threading_Tasks_Task_string__o *)
              ResTools__LoadAudioReturnHandle
                        (__this,*(System_String_o **)
                                 (lVar11 + 0x40 + (longlong)(int)*(uint *)(lVar2 + 0x54) * 0x28),
                         (MethodInfo *)0x0);
    if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pSVar18;
    if (*(char *)((longlong)&(pSVar18->fields).super.m_taskId + 1) == '\0') {
      *param_1 = 1;
      *(System_Threading_Tasks_Task_string__o **)(param_1 + 0x12) = pSVar18;
      FUN_180c15d40(param_1 + 2,&local_res10,param_1,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<AsyncOperationHandle<AudioClip>>,_SingLrc_<PlaySing>d__14>__
                   );
      return;
    }
  }
  else {
    if (iVar8 != 1) {
      if (iVar8 == 2) {
        *(undefined1 *)(param_1 + 0x14) = 0;
        *param_1 = -1;
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined4 *)(lVar2 + 0x60) = 0;
        if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
        if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar18 = (System_Threading_Tasks_Task_string__o *)
                  TimeAsyncUtil__WaitAsync
                            (__this_00,(float)param_1[0xe],(CCancellationToken_o *)0x0,
                             (MethodInfo *)0x0);
        if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pSVar18;
        if (*(char *)((longlong)&(pSVar18->fields).super.m_taskId + 1) == '\0') {
          *param_1 = 3;
          *(System_Threading_Tasks_Task_string__o **)(param_1 + 0x12) = pSVar18;
          FUN_180c15d40(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_SingLrc_<PlaySing>d__14>__
                       );
          return;
        }
LAB_18074d9fc:
        if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        FUN_1800028d0(pSVar18);
        if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        *(undefined1 *)(lVar2 + 0x41) = 0;
        lVar11 = *(longlong *)(lVar2 + 0x30);
        if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar5 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0xe8);
        if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar15 = (undefined8 *)FUN_180017ee0(&local_78,lVar5,*(undefined4 *)(lVar2 + 0x54));
        local_78 = *puVar15;
        uStack_70 = puVar15[1];
        uVar10 = FUN_1817d3be0(&local_78,
                               Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Result__
                              );
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        UnityEngine_AudioSource__set_clip(lVar11,uVar10,0);
        lVar11 = *(longlong *)(lVar2 + 0x30);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0(
                                         "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                         );
          if (pcVar16 == (code *)0x0) {
            uVar10 = FUN_180116240(
                                  "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d4260 = pcVar16;
        }
        (*DAT_1826d4260)(lVar11,0);
        lVar11 = *(longlong *)(lVar2 + 0x30);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826d4270 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.AudioSource::set_mute(System.Boolean)");
          if (pcVar16 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.AudioSource::set_mute(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d4270 = pcVar16;
        }
        (*DAT_1826d4270)(lVar11,0);
        if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(longlong *)(*(longlong *)(lVar2 + 0x38) + 0xe8) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        puVar15 = (undefined8 *)FUN_180017ee0(&local_78);
        local_78 = *puVar15;
        uStack_70 = puVar15[1];
        lVar11 = FUN_1817d3be0(&local_78,
                               Method_UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle<AudioClip>_get_Result__
                              );
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826d42e0 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.AudioClip::get_length()");
          if (pcVar16 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.AudioClip::get_length()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826d42e0 = pcVar16;
        }
        fVar19 = (float)(*DAT_1826d42e0)(lVar11);
        *(int *)(lVar2 + 0x50) = (int)fVar19;
        *(undefined1 *)(lVar2 + 0x40) = 1;
        if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0xa8);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar11 = *(longlong *)(lVar11 + 0x1c0);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar16 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar16;
        }
        lVar11 = (*DAT_1826cda70)(lVar11);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar16 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar16;
        }
        (*DAT_1826ccce0)(lVar11,0);
        plVar3 = *(longlong **)(lVar2 + 0x20);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR_____272e068 != (Il2CppObject *)0x0) &&
           (lVar11 = FUN_18011e180(STR_____272e068,(((pSVar13->obj).klass)->_1).element_class),
           lVar11 == 0)) {
          uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar13->m_Items[0] = STR_____272e068;
        if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        (**(code **)(*plVar3 + 0x5e0))(plVar3,pSVar14,*(undefined8 *)(*plVar3 + 0x5e8));
        *(undefined1 *)(lVar2 + 100) = 0;
        *param_1 = -2;
        if (*(longlong *)(param_1 + 2) == 0) {
          return;
        }
        FUN_180c999f0();
        return;
      }
      if (iVar8 == 3) {
        pSVar18 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 0x12);
        if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
          pSVar18 = (System_Threading_Tasks_Task_string__o *)0x0;
          param_1[0x12] = 0;
          param_1[0x13] = 0;
          *param_1 = -1;
        }
        else {
          bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
          if (((pSVar18->klass->_2).typeHierarchyDepth < bVar1) ||
             ((pSVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
              (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bf90(pSVar18);
          }
          param_1[0x12] = 0;
          param_1[0x13] = 0;
          *param_1 = -1;
        }
        goto LAB_18074d9fc;
      }
      local_res10 = (System_Threading_Tasks_Task_string__o *)CONCAT44(local_res10._4_4_,param_1[10])
      ;
      uVar9 = FUN_18011de60(int_TypeInfo,&local_res10);
      uVar10 = STR_PlaySing__0__272f1d0;
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      FUN_181694ea0(&local_78,uVar9);
      local_58 = (undefined4)local_78;
      uStack_54 = local_78._4_4_;
      uStack_50 = (undefined4)uStack_70;
      uStack_4c = uStack_70._4_4_;
      local_48 = (undefined4)local_68;
      uStack_44 = local_68._4_4_;
      uStack_40 = (undefined4)uStack_60;
      uStack_3c = uStack_60._4_4_;
      uVar10 = System_String__FormatHelper(0,uVar10,&local_58,0);
      if ((((UnityEngine_Debug_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Debug_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Debug__Log(uVar10,0);
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar2,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar11,1);
      if (*(longlong *)(lVar2 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_AudioSource__Pause(*(longlong *)(lVar2 + 0x30),0);
      *(int *)(lVar2 + 0x54) = param_1[10];
      *(undefined4 *)(lVar2 + 0x44) = 0;
      *(undefined4 *)(lVar2 + 0x5c) = 0;
      *(undefined2 *)(lVar2 + 0x40) = 0x100;
      plVar3 = *(longlong **)(lVar2 + 0x28);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR____272e260 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR____272e260,(((pSVar13->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar13->m_Items[0] = STR____272e260;
      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = (System_Threading_Tasks_Task_string__o *)
                    LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0x48);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(uint *)(lVar11 + 0x18) <= *(uint *)(lVar2 + 0x54)) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pIVar4 = *(Il2CppObject **)(lVar11 + 0x20 + (longlong)(int)*(uint *)(lVar2 + 0x54) * 8);
      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar4 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(pIVar4,(((pSVar13->obj).klass)->_1).element_class), lVar11 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar13->m_Items[0] = pIVar4;
      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      uVar10 = System_String__Concat(STR___272e9f0,local_res10,STR___272e798,pSVar14,0);
      if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar3 + 0x5e0))(plVar3,uVar10);
      if (*(longlong *)(lVar2 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0x28),0);
      if (*(longlong *)(lVar2 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar2 + 0x20),1);
      plVar3 = *(longlong **)(lVar2 + 0x20);
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR_____272e7f8 != (Il2CppObject *)0x0) &&
         (lVar11 = FUN_18011e180(STR_____272e7f8,(((pSVar13->obj).klass)->_1).element_class),
         lVar11 == 0)) {
        uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pSVar13->m_Items[0] = STR_____272e7f8;
      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar14 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      (**(code **)(*plVar3 + 0x5e0))(plVar3,pSVar14,*(undefined8 *)(*plVar3 + 0x5e8));
      if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0xa8);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(lVar11 + 0x1c0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar11,0);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_GameObject__SetActive(lVar11,1,0);
      param_1[0xe] = 0x3f000000;
      if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0x80);
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      puVar15 = *(undefined8 **)
                 (*(longlong *)
                   (*(longlong *)
                     (
                     Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_ContainsKey__
                     + 0x18) + 0xc0) + 0x88);
      iVar8 = (*(code *)*puVar15)(lVar11,*(undefined4 *)(lVar2 + 0x54),puVar15);
      lVar11 = *(longlong *)(lVar2 + 0x38);
      if (iVar8 < 0) {
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        lVar11 = *(longlong *)(lVar11 + 0x40);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (*(uint *)(lVar11 + 0x18) <= *(uint *)(lVar2 + 0x54)) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar10,0);
        }
        pSVar14 = *(System_String_o **)
                   (lVar11 + 0x28 + (longlong)(int)*(uint *)(lVar2 + 0x54) * 0x28);
        if ((((SingDataStorage_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((SingDataStorage_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar18 = SingDataStorage__OpenFile(pSVar14,(MethodInfo *)0x0);
        if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        local_res10 = pSVar18;
        cVar7 = System_Threading_Tasks_Task__get_IsCompleted(pSVar18,0);
        if (cVar7 == '\0') {
          *param_1 = 0;
          *(System_Threading_Tasks_Task_string__o **)(param_1 + 0x10) = pSVar18;
          FUN_180c1a760(param_1 + 2,&local_res10,param_1,
                        Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<TaskAwaiter<string>,_SingLrc_<PlaySing>d__14>__
                       );
          return;
        }
        goto LAB_18074dd81;
      }
      if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (*(longlong *)(lVar11 + 0x80) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      uVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                         (*(longlong *)(lVar11 + 0x80),*(undefined4 *)(lVar2 + 0x54),
                          Method_System_Collections_Generic_Dictionary<int,_List<SingLrcData>>_get_Item__
                         );
      *(undefined8 *)(lVar2 + 0x18) = uVar10;
      goto LAB_18074de74;
    }
    pSVar18 = *(System_Threading_Tasks_Task_string__o **)(param_1 + 0x12);
    if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
      pSVar18 = (System_Threading_Tasks_Task_string__o *)0x0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<AsyncOperationHandle<AudioClip>>_TypeInfo->_2).typeHierarchyDepth;
      if (((pSVar18->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pSVar18->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<AsyncOperationHandle<AudioClip>>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pSVar18);
      }
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      *param_1 = -1;
    }
  }
  if (pSVar18 == (System_Threading_Tasks_Task_string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  ET_ETTask<AsyncOperationHandle<VideoClip>>__GetResult
            (&local_78,pSVar18,Method_ET_ETTask<AsyncOperationHandle<AudioClip>>_GetResult__);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (*(longlong *)(lVar2 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar11 = *(longlong *)(*(longlong *)(lVar2 + 0x38) + 0xe8);
  if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  puVar15 = *(undefined8 **)
             (*(longlong *)
               (*(longlong *)
                 (
                 Method_System_Collections_Generic_Dictionary<int,_AsyncOperationHandle<AudioClip>>_Add__
                 + 0x18) + 0xc0) + 0x90);
  (*(code *)*puVar15)(lVar11,*(undefined4 *)(lVar2 + 0x54),&local_78,2,puVar15);
LAB_18074dfc5:
  if ((((System_Threading_Tasks_Task_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((System_Threading_Tasks_Task_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  local_res10 = (System_Threading_Tasks_Task_string__o *)
                ((ulonglong)local_res10 & 0xffffffffffffff00);
  *param_1 = 2;
  *(undefined1 *)(param_1 + 0x14) = 0;
  FUN_180c1a9d0(param_1 + 2,&local_res10,param_1,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<YieldAwaitable_YieldAwaiter,_SingLrc_<PlaySing>d__14>__
               );
  return;
}


