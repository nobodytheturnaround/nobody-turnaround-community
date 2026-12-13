// ==== TypingEffect.<DoAnimText>d__7$$MoveNext -> FUN_18097ce90 @ 18097ce90

void FUN_18097ce90(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  undefined8 uVar5;
  CCancellationToken_o *__this;
  TimeAsyncUtil_o *__this_00;
  ET_ETTask_bool__o *pEVar6;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_48;
  longlong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  local_res10 = param_2;
  if (DAT_1826c506d == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f6d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f6dc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c506d = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 10);
  if (*param_1 == 0) {
    pEVar6 = *(ET_ETTask_bool__o **)(param_1 + 0x10);
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
      pEVar6 = (ET_ETTask_bool__o *)0x0;
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
    else {
      bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
      if (((pEVar6->klass->_2).typeHierarchyDepth < bVar1) ||
         ((pEVar6->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
          (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bf90(pEVar6);
      }
      param_1[0x10] = 0;
      param_1[0x11] = 0;
      *param_1 = -1;
    }
LAB_18097d086:
    if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = FUN_1800028d0(pEVar6);
    if (cVar4 == '\0') goto LAB_18097d152;
  }
  else {
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = *(undefined8 *)(lVar2 + 0x20);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Equality(uVar5,0,0);
    if (cVar4 != '\0') {
      uVar5 = UnityEngine_Component__GetComponent<Renderer>(lVar2);
      *(undefined8 *)(lVar2 + 0x20) = uVar5;
    }
    if (*(longlong *)(lVar2 + 0x30) == 0) {
      __this = (CCancellationToken_o *)FUN_18011e230(CCancellationToken_TypeInfo);
      CCancellationToken___ctor(__this,(MethodInfo *)0x0);
      *(CCancellationToken_o **)(lVar2 + 0x30) = __this;
    }
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0xc);
    plVar3 = *(longlong **)(lVar2 + 0x20);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar3 + 0x5e0))(plVar3,STR__270fd88,*(undefined8 *)(*plVar3 + 0x5e8));
    if (0.0 < *(float *)(lVar2 + 0x28)) {
      if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
      if (__this_00 == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pEVar6 = TimeAsyncUtil__WaitAsync
                         (__this_00,*(float *)(lVar2 + 0x28),
                          *(CCancellationToken_o **)(lVar2 + 0x30),(MethodInfo *)0x0);
      if (pEVar6 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_res10 = pEVar6;
      if ((pEVar6->fields).state == 0) {
        *param_1 = 0;
        *(ET_ETTask_bool__o **)(param_1 + 0x10) = pEVar6;
        FUN_180c17d70(param_1 + 2,&local_res10,param_1,
                      Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TypingEffect_<DoAnimText>d__7>__
                     );
        return;
      }
      goto LAB_18097d086;
    }
  }
  uVar5 = *(undefined8 *)(param_1 + 0xe);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826c50a9 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f140 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f144 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50a9 = '\x01';
  }
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  local_48 = 0xffffffff;
  local_40 = lVar2;
  local_38 = uVar5;
  FUN_18097d1d0(&local_48);
LAB_18097d152:
  *param_1 = -2;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


// ==== TypingEffect.<DoText>d__8$$MoveNext -> FUN_18097d1d0 @ 18097d1d0

void FUN_18097d1d0(int *param_1,ET_ETTask_bool__o *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  undefined2 uVar5;
  TimeAsyncUtil_o *__this;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  ET_ETTask_bool__o *pEVar9;
  ET_ETTask_bool__o *local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  local_res10 = param_2;
  if (DAT_1826c50d3 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f740 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f744 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50d3 = '\x01';
  }
  lVar2 = *(longlong *)(param_1 + 2);
  if (*param_1 != 0) {
    *(undefined8 *)(param_1 + 6) = STR__270fd88;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar3 = *(longlong **)(lVar2 + 0x20);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar3 + 0x5e0))(plVar3,STR__270fd88,*(undefined8 *)(*plVar3 + 0x5e8));
    param_1[8] = 0;
    iVar8 = 0;
    goto LAB_18097d303;
  }
  pEVar9 = *(ET_ETTask_bool__o **)(param_1 + 10);
  if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
    pEVar9 = (ET_ETTask_bool__o *)0x0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  else {
    bVar1 = (ET_ETTask<bool>_TypeInfo->_2).typeHierarchyDepth;
    if (((pEVar9->klass->_2).typeHierarchyDepth < bVar1) ||
       ((pEVar9->klass->_2).typeHierarchy[(ulonglong)bVar1 - 1] !=
        (Il2CppClass *)ET_ETTask<bool>_TypeInfo)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pEVar9);
    }
    param_1[10] = 0;
    param_1[0xb] = 0;
    *param_1 = -1;
  }
  while( true ) {
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    cVar4 = FUN_1800028d0(pEVar9);
    if (cVar4 == '\0') break;
    uVar7 = *(undefined8 *)(param_1 + 6);
    if (*(longlong *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar5 = System_String__get_Chars(*(longlong *)(param_1 + 4),param_1[8],0);
    if (DAT_1826ca2ed == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10648 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1064c + DAT_1826bf490),&local_48)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826ca2ed = '\x01';
    }
    if ((((char_TypeInfo->_2).bitflags2 & 2) != 0) && ((char_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    uVar6 = System_Char__ToString(uVar5,0);
    uVar7 = System_String__Concat(uVar7,uVar6,0);
    *(undefined8 *)(param_1 + 6) = uVar7;
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar3 = *(longlong **)(lVar2 + 0x20);
    if (plVar3 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (**(code **)(*plVar3 + 0x5e0))(plVar3,uVar7,*(undefined8 *)(*plVar3 + 0x5e8));
    param_1[8] = param_1[8] + 1;
    iVar8 = param_1[8];
LAB_18097d303:
    if (*(longlong *)(param_1 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(*(longlong *)(param_1 + 4) + 0x10) <= iVar8) break;
    if ((((TimeAsyncUtil_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((TimeAsyncUtil_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this = TimeAsyncUtil__get_Inst((MethodInfo *)0x0);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (__this == (TimeAsyncUtil_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pEVar9 = TimeAsyncUtil__WaitAsync
                       (__this,*(float *)(lVar2 + 0x1c),*(CCancellationToken_o **)(lVar2 + 0x30),
                        (MethodInfo *)0x0);
    if (pEVar9 == (ET_ETTask_bool__o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res10 = pEVar9;
    if ((pEVar9->fields).state == 0) {
      *param_1 = 0;
      *(ET_ETTask_bool__o **)(param_1 + 10) = pEVar9;
      FUN_18042ea60(param_1 + 1,&local_res10,param_1,
                    Method_ET_AsyncETVoidMethodBuilder_AwaitUnsafeOnCompleted<ETTask<bool>,_TypingEffect_<DoText>d__8>__
                   );
      return;
    }
  }
  *param_1 = -2;
  return;
}


// ==== TypingEffect.<OnEnable>d__5$$MoveNext -> FUN_18097d510 @ 18097d510

void FUN_18097d510(undefined4 *param_1)

{
  TypingEffect_o *__this;
  UnityEngine_UI_Text_o *pUVar1;
  longlong lVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  Il2CppObject *pIVar3;
  System_String_o *str;
  undefined8 uVar4;
  
  if (DAT_1826c50c0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4ffcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c50c0 = '\x01';
  }
  __this = *(TypingEffect_o **)(param_1 + 10);
  if (__this == (TypingEffect_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((__this->fields).isAuto != false) {
    pUVar1 = (UnityEngine_UI_Text_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Text>__);
    (__this->fields).curTxt = pUVar1;
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    lVar2 = (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                      (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
    if ((lVar2 != 0) && (*(int *)(lVar2 + 0x10) != 0)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      pUVar1 = (__this->fields).curTxt;
      if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar3 = (Il2CppObject *)
               (*(pUVar1->klass->vtable)._74_get_text.methodPtr)
                         (pUVar1,(pUVar1->klass->vtable)._74_get_text.method);
      if (pars == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar3 != (Il2CppObject *)0x0) &&
         (lVar2 = FUN_18011e180(pIVar3,(((pars->obj).klass)->_1).element_class), lVar2 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pars->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pars->m_Items[0] = pIVar3;
      if (__this_00 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      str = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      TypingEffect__DoAnimText(__this,str,(MethodInfo *)0x0);
    }
  }
  *param_1 = 0xfffffffe;
  if (*(longlong *)(param_1 + 2) != 0) {
    FUN_180c999f0();
  }
  return;
}


