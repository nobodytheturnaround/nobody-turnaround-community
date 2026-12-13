// ==== LoveChatGameManager.<CreateNpc>d__92$$MoveNext @ 18001e090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager_<CreateNpc>d__92__MoveNext
               (LoveChatGameManager__CreateNpc_d__92_o *__this,MethodInfo *method)

{
  FUN_180904460(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LoveChatGameManager.<DelayOver>d__112$$MoveNext @ 18001e0a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager_<DelayOver>d__112__MoveNext
               (LoveChatGameManager__DelayOver_d__112_o *__this,MethodInfo *method)

{
  FUN_180904fd0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LoveChatGameManager.<asyncShowHot>d__69$$MoveNext @ 18001e0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager_<asyncShowHot>d__69__MoveNext
               (LoveChatGameManager__asyncShowHot_d__69_o *__this,MethodInfo *method)

{
  FUN_180906270(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LoveChatGameManager$$Awake @ 1808fcbf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__Awake(LoveChatGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d8b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 200000 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d8b = '\x01';
  }
  LoveChatGameManager_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== LoveChatGameManager$$OnDestroy @ 1808fcc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__OnDestroy(LoveChatGameManager_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d47 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dd0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dd4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d47 = '\x01';
  }
  LoveChatGameManager_TypeInfo->static_fields->SP = (LoveChatGameManager_o *)0x0;
  return;
}


// ==== LoveChatGameManager$$OnWillShowPanel @ 1808fccf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__OnWillShowPanel(LoveChatGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).endAnimator;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808fcd2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,0);
  return;
}


// ==== LoveChatGameManager$$ShowPanel @ 1808fcd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowPanel
               (LoveChatGameManager_o *__this,System_Object_array *objs,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  int32_t iVar2;
  System_Object_array *objs_00;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (DAT_1826c4db2 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db2 = '\x01';
  }
  objs_00 = (System_Object_array *)
            Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                      (Method_System_Array_Empty<object>__);
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs_00,(MethodInfo *)0x0);
  if ((objs != (System_Object_array *)0x0) && (objs->max_length != 0)) {
    if ((int)objs->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pIVar1 = objs->m_Items[0];
    if (pIVar1 == (Il2CppObject *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    uVar3 = (*pIVar1->klass->vtable[3].methodPtr)(pIVar1,pIVar1->klass->vtable[3].method);
    uVar4 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar2 = System_Number__ParseInt32(uVar3,7,uVar4);
    (__this->fields).npcID = iVar2;
  }
  LoveChatGameManager__DelayStart(__this,(MethodInfo *)0x0);
  return;
}


// ==== LoveChatGameManager$$HidePanel @ 1808fce50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__HidePanel(LoveChatGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4d60 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30db8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d60 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xb2,(MethodInfo *)0x0);
  return;
}


// ==== LoveChatGameManager$$get_Round @ 1808fcf00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LoveChatGameManager__get_Round(LoveChatGameManager_o *__this,MethodInfo *method)

{
  return (__this->fields).round;
}


// ==== LoveChatGameManager$$set_Round @ 1808fcf10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__set_Round(LoveChatGameManager_o *__this,int32_t value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c4dcf == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e5c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dcf = '\x01';
  }
  (__this->fields).round = value;
  pUVar1 = (__this->fields).RoundText;
  local_res10[0] = value;
  uVar2 = FUN_18011de60(int_TypeInfo,local_res10);
  local_res10[0] = (__this->fields).maxRound;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar4 = STR__0___1__26f5b98;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694f60(&local_48,uVar2,uVar3);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar4 = System_String__FormatHelper(0,uVar4,&local_28,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x0001808fd02f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== LoveChatGameManager$$AddHot @ 1808fd040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__AddHot(LoveChatGameManager_o *__this,int32_t number,MethodInfo *method)

{
  System_Collections_Generic_List_int__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dd0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd0 = '\x01';
  }
  pSVar1 = (__this->fields).nowhotlist;
  if (pSVar1 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FUN_180003cf0(pSVar1,number);
  return;
}


// ==== LoveChatGameManager$$ShowHot @ 1808fd0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowHot(LoveChatGameManager_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  System_Collections_Generic_List_int__o *pSVar3;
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
  LoveChatGameManager_o *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d5e == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e04 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d5e = '\x01';
  }
  if ((__this->fields).nowhotlist == (System_Collections_Generic_List_int__o *)0x0) {
LAB_1808fd287:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_28 = FUN_180013510();
  if (DAT_1826c4d52 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e54 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d52 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) goto LAB_1808fd287;
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808fd20f;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808fd20f:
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
  FUN_180c233b0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LoveChatGameManager_<asyncShowHot>d__69>__
               );
  pSVar3 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar3);
  (__this->fields).nowhotlist = pSVar3;
  return;
}


// ==== LoveChatGameManager$$asyncShowHot @ 1808fd290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__asyncShowHot
               (LoveChatGameManager_o *__this,System_Int32_array *number,MethodInfo *method)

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
  LoveChatGameManager_o *local_30;
  System_Int32_array *local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d52 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e54 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d52 = '\x01';
  }
  local_54 = 0;
  local_20 = 0;
  local_18 = 0;
  local_30 = __this;
  local_28 = number;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808fd362;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808fd362:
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
  FUN_180c233b0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LoveChatGameManager_<asyncShowHot>d__69>__
               );
  return;
}


// ==== LoveChatGameManager$$Update @ 1808fd3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__Update(LoveChatGameManager_o *__this,MethodInfo *method)

{
  LoveChatGameManager__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== LoveChatGameManager$$Loading @ 1808fd3e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__Loading(LoveChatGameManager_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  int iVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  FrameWork_AudioManager_o *__this_01;
  undefined8 *puVar5;
  char cVar6;
  code *pcVar7;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (DAT_1826c4dae == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dc8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dae = '\x01';
  }
  if ((__this->fields).ESC != false) {
LAB_1808fd69e:
    if ((__this->fields).isBar != false) {
      fVar14 = (__this->fields).barTime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cb4a8 = pcVar7;
      }
      fVar12 = (float)(*DAT_1826cb4a8)();
      fVar12 = fVar12 + fVar14;
      (__this->fields).barTime = fVar12;
      fVar14 = (__this->fields).endBarTime;
      fVar13 = (__this->fields).now;
      if (fVar14 <= fVar12) {
        (__this->fields).isBar = false;
        LoveChatGameManager__ShowProgressBar(__this,fVar13,(MethodInfo *)0x0);
        return;
      }
      fVar1 = (__this->fields).___;
      LoveChatGameManager__ShowProgressBar
                (__this,((fVar13 - fVar1) * fVar12) / fVar14 + fVar1,(MethodInfo *)0x0);
    }
    if ((__this->fields).isSetDiglog != false) {
      fVar14 = (__this->fields).__________;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cb4a8 = pcVar7;
      }
      fVar13 = (float)(*DAT_1826cb4a8)();
      fVar13 = fVar13 + fVar14;
      (__this->fields).__________ = fVar13;
      if (((__this->fields).isPlaySound == false) &&
         ((__this->fields)._____________ * DAT_182365e44 <= fVar13)) {
        (__this->fields).isPlaySound = true;
        pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
           (__this_01 = (pFVar4->fields).m_AudioManager,
           __this_01 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1808fd84f;
        FrameWork_AudioManager__PlaySound(__this_01,STR_Chat_Up_26fc410,(MethodInfo *)0x0);
      }
      fVar14 = (__this->fields).__________;
      fVar13 = (__this->fields)._____________;
      iVar2 = (__this->fields).MaxPosY;
      if (fVar13 <= fVar14) {
        (__this->fields).isSetDiglog = false;
        fVar14 = (float)iVar2;
      }
      else {
        iVar3 = (__this->fields).MinPosY;
        fVar14 = ((float)(iVar2 - iVar3) * fVar14) / fVar13 + (float)iVar3;
      }
      LoveChatGameManager__ShowDiglogAim(__this,fVar14,(MethodInfo *)0x0);
    }
    return;
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar7 == (code *)0x0) {
      uVar11 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar11,0);
    }
    DAT_1826d4a60 = pcVar7;
  }
  cVar6 = (*DAT_1826d4a60)(0x1b);
  if (cVar6 == '\0') {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d4a70 = pcVar7;
    }
    cVar6 = (*DAT_1826d4a70)(1);
    if (cVar6 == '\0') goto LAB_1808fd69e;
  }
  (__this->fields).ESC = true;
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar4->fields).m_UIManager;
    objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pars != (System_Object_array *)0x0) {
      if ((STR____________26fcab8 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR____________26fcab8,(((pars->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pars->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pars->m_Items[0] = STR____________26fcab8;
      if (__this_02 != (LanguageTools_o *)0x0) {
        pSVar9 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0);
        pIVar10 = (Il2CppObject *)System_String__Concat(pSVar9,STR___2703fb8);
        if (objs != (System_Object_array *)0x0) {
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)objs->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          objs->m_Items[0] = pIVar10;
          pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_LoveChatGameManager_<Loading>b__73_0__;
          pIVar10[1].klass = (Il2CppClass *)*Method_LoveChatGameManager_<Loading>b__73_0__;
          pIVar10[2].monitor = puVar5;
          pIVar10[2].klass = (Il2CppClass *)__this;
          lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class);
          if (lVar8 == 0) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          objs->m_Items[1] = pIVar10;
          pIVar10 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar5 = Method_LoveChatGameManager_<Loading>b__73_1__;
          pIVar10[1].klass = (Il2CppClass *)*Method_LoveChatGameManager_<Loading>b__73_1__;
          pIVar10[2].monitor = puVar5;
          pIVar10[2].klass = (Il2CppClass *)__this;
          lVar8 = FUN_18011e180(pIVar10,(((objs->obj).klass)->_1).element_class);
          if (lVar8 == 0) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((uint)objs->max_length < 3) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          objs->m_Items[2] = pIVar10;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_1808fd84f:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ShowDiglogAim @ 1808fd940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowDiglogAim
               (LoveChatGameManager_o *__this,float height,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_res20;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4d64 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30df8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dfc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d64 = '\x01';
  }
  pUVar1 = (__this->fields).personTrans;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    pUVar1 = (__this->fields).personTrans;
    if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar3 != 0) {
        local_res8 = 0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cec70 = pcVar4;
        }
        (*DAT_1826cec70)(lVar3,&local_res8);
        local_res20 = CONCAT44(height,(int)local_res8);
        if (lVar2 != 0) {
          if (DAT_1826ced28 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar4 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ced28 = pcVar4;
          }
          (*DAT_1826ced28)(lVar2,&local_res20);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$StartShowBar @ 1808fdad0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__StartShowBar
               (LoveChatGameManager_o *__this,int32_t _old,int32_t _now,float time,
               MethodInfo *method)

{
  (__this->fields).barTime = 0.0;
  (__this->fields).isBar = true;
  (__this->fields).___ = (float)_old;
  (__this->fields).now = (float)_now;
  (__this->fields).endBarTime = time;
  return;
}


// ==== LoveChatGameManager$$ShowProgressBar @ 1808fdb10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowProgressBar
               (LoveChatGameManager_o *__this,float hot,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  float local_res10 [6];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826c4d85 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e1c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d85 = '\x01';
  }
  pUVar1 = (__this->fields).ProgressBarImg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_fillAmount(pUVar1,hot / DAT_1823666f8,0);
    pUVar2 = (__this->fields).ProgressBarText;
    local_res10[0] = hot;
    uVar3 = FUN_18011de60(float_TypeInfo,local_res10);
    uVar4 = STR__0_F0___26fd088;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar3);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar4 = System_String__FormatHelper(0,uVar4,&local_38,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001808fdc33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar4,(pUVar2->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$InitData @ 1808fdc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

PoolChar_o *
LoveChatGameManager__InitData(LoveChatGameManager_o *__this,int32_t npcID,MethodInfo *method)

{
  undefined8 *puVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_DataManager_o *pFVar3;
  System_Collections_Generic_List_WordsPoolCfg__o *pSVar4;
  WordsPoolCfg_array *pWVar5;
  WordsPoolCfg_o *pWVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  System_Collections_Generic_List_List_int___o *pSVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  System_Collections_Generic_Dictionary_int__string__o *pSVar14;
  System_Collections_Generic_Dictionary_int__int__o *pSVar15;
  System_Collections_Generic_Dictionary_int__PoolChar__o *pSVar16;
  longlong lVar17;
  PoolChar_o *pPVar18;
  longlong lVar19;
  undefined8 uVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong lVar23;
  uint uVar24;
  longlong *plVar25;
  System_Collections_Generic_Dictionary_int__PoolChar__o **ppSVar26;
  uint uVar27;
  undefined4 local_a8 [4];
  System_Collections_Generic_Dictionary_int__PoolChar__o **local_98;
  int local_90;
  System_Collections_Generic_Dictionary_int__PoolChar__o **local_88;
  System_Collections_Generic_List_WordsPoolCfg__o *local_80;
  undefined4 uStack_78;
  uint uStack_74;
  undefined8 local_70;
  System_Collections_Generic_List_WordsPoolCfg__o *local_68;
  undefined8 uStack_60;
  longlong local_58;
  
  if (DAT_1826c4da5 == '\0') {
    local_68 = (System_Collections_Generic_List_WordsPoolCfg__o *)0x0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dc4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da5 = '\x01';
  }
  local_98 = (System_Collections_Generic_Dictionary_int__PoolChar__o **)local_a8;
  local_88 = local_98;
  pSVar14 = (System_Collections_Generic_Dictionary_int__string__o *)
            FUN_18011e230(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
  if (pSVar14 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
    puVar1 = (undefined8 *)
             **(undefined8 **)
               (*(longlong *)
                 (Method_System_Collections_Generic_Dictionary<int,_string>__ctor__ + 0x18) + 0xc0);
    (*(code *)*puVar1)(pSVar14,0,0,puVar1);
    (__this->fields).wordIdToName = pSVar14;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0)) &&
       (pSVar4 = (System_Collections_Generic_List_WordsPoolCfg__o *)(pFVar3->fields).wordsCfgs,
       pSVar4 != (System_Collections_Generic_List_WordsPoolCfg__o *)0x0)) {
      uStack_78 = 0;
      uStack_74 = (pSVar4->fields)._version;
      local_70 = 0;
      uStack_60 = (ulonglong)uStack_74 << 0x20;
      local_58 = 0;
      local_80 = pSVar4;
      local_68 = pSVar4;
      while (cVar11 = FUN_180c27ae0(&local_68,
                                    Method_System_Collections_Generic_List_Enumerator<WordsCfg>_MoveNext__
                                   ), cVar11 != '\0') {
        pSVar14 = (__this->fields).wordIdToName;
        if (local_58 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if (pSVar14 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0(0,*(undefined4 *)(local_58 + 0x10));
        }
        puVar1 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)
                      (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ + 0x18) +
                    0xc0) + 0x90);
        (*(code *)*puVar1)(pSVar14,*(undefined4 *)(local_58 + 0x10),*(undefined8 *)(local_58 + 0x18)
                           ,CONCAT71((int7)((ulonglong)
                                            *(longlong *)
                                             (
                                             Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                             + 0x18) >> 8),2),puVar1);
      }
      local_a8[0] = 0x5a;
      local_90 = -1;
      pSVar15 = (System_Collections_Generic_Dictionary_int__int__o *)
                FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
      if (pSVar15 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) + 0xc0)
        ;
        (*(code *)*puVar1)(pSVar15,0,0,puVar1);
        (__this->fields).WordToWords = pSVar15;
        pSVar14 = (System_Collections_Generic_Dictionary_int__string__o *)
                  FUN_18011e230(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
        if (pSVar14 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
          puVar1 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_string>__ctor__ + 0x18) +
                     0xc0);
          (*(code *)*puVar1)(pSVar14,0,0,puVar1);
          (__this->fields).wordsIdToName = pSVar14;
          pSVar16 = (System_Collections_Generic_Dictionary_int__PoolChar__o *)
                    FUN_18011e230(System_Collections_Generic_Dictionary<int,_PoolChar>_TypeInfo);
          if (pSVar16 != (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0) {
            puVar1 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_PoolChar>__ctor__ + 0x18
                         ) + 0xc0);
            (*(code *)*puVar1)(pSVar16,0,0,puVar1);
            local_98 = &(__this->fields).npcIdToPools;
            *local_98 = pSVar16;
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar3 = (pFVar2->fields).m_DataManager, pFVar3 != (FrameWork_DataManager_o *)0x0))
               && (pSVar4 = (pFVar3->fields).wordsPoolCfgs,
                  pSVar4 != (System_Collections_Generic_List_WordsPoolCfg__o *)0x0)) {
              local_70 = 0;
              uStack_78 = 0;
              uStack_74 = (pSVar4->fields)._version;
              uStack_60 = (ulonglong)uStack_74 << 0x20;
              uVar24 = 0;
              local_80 = pSVar4;
              local_68 = pSVar4;
              ppSVar26 = local_98;
              while( true ) {
                pSVar4 = local_68;
                if (local_68 == (System_Collections_Generic_List_WordsPoolCfg__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                iVar12 = uStack_60._4_4_;
                if ((uStack_60._4_4_ != (local_68->fields)._version) ||
                   ((uint)(local_68->fields)._size <= uVar24)) break;
                pWVar5 = (local_68->fields)._items;
                if (pWVar5 == (WordsPoolCfg_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if ((uint)pWVar5->max_length <= uVar24) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                pWVar6 = pWVar5->m_Items[(int)uVar24];
                uVar24 = uVar24 + 1;
                if (pWVar6 == (WordsPoolCfg_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                pSVar7 = (pWVar6->fields).poolWords;
                lVar17 = FUN_18010dcc0(char___TypeInfo,1);
                if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                if (*(int *)(lVar17 + 0x18) == 0) {
                  uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar20,0);
                }
                *(undefined2 *)(lVar17 + 0x20) = 0x3b;
                if (pSVar7 == (System_String_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                lVar17 = System_String__SplitInternal(pSVar7,lVar17,0x7fffffff,0,0);
                if (*ppSVar26 == (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bce0();
                }
                puVar1 = *(undefined8 **)
                          (*(longlong *)
                            (*(longlong *)
                              (
                              Method_System_Collections_Generic_Dictionary<int,_PoolChar>_ContainsKey__
                              + 0x18) + 0xc0) + 0x88);
                iVar12 = (*(code *)*puVar1)(*ppSVar26,(pWVar6->fields).poolChar,puVar1);
                if (iVar12 < 0) {
                  pPVar18 = (PoolChar_o *)FUN_18011e230(PoolChar_TypeInfo);
                  PoolChar___ctor(pPVar18,(MethodInfo *)0x0);
                  if (pPVar18 == (PoolChar_o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  (pPVar18->fields).charID = (pWVar6->fields).poolChar;
                  (pPVar18->fields).charName = (pWVar6->fields).poolCharName;
                  pSVar14 = (__this->fields).wordsIdToName;
                  if (pSVar14 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  puVar1 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar1)(pSVar14,(pWVar6->fields).poolid,(pWVar6->fields).poolName,
                                     CONCAT71((int7)((ulonglong)
                                                     *(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                  iVar12 = (pWVar6->fields).poolType;
                  if (iVar12 == 1) {
                    pSVar8 = (pPVar18->fields).fondnessWordsID;
                    if (pSVar8 == (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    FUN_180003cf0(pSVar8,(pWVar6->fields).poolid);
                    lVar19 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                    FUN_18000a950(lVar19);
                    uVar27 = 0;
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    for (; (int)uVar27 < (int)*(uint *)(lVar17 + 0x18); uVar27 = uVar27 + 1) {
                      if (*(uint *)(lVar17 + 0x18) <= uVar27) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      lVar23 = *(longlong *)(lVar17 + 0x20 + (longlong)(int)uVar27 * 8);
                      if (lVar23 != STR__270fd88) {
                        if (((lVar23 != 0) && (STR__270fd88 != 0)) &&
                           (iVar12 = *(int *)(lVar23 + 0x10),
                           iVar12 == *(int *)(STR__270fd88 + 0x10))) {
                          plVar25 = (longlong *)(lVar23 + 0x14);
                          plVar21 = (longlong *)(STR__270fd88 + 0x14);
                          if (0xb < iVar12) {
                            do {
                              if (((*plVar25 != *plVar21) ||
                                  (*(longlong *)((longlong)plVar21 + (lVar23 - STR__270fd88) + 8) !=
                                   plVar21[1])) ||
                                 (*(longlong *)((longlong)plVar21 + (lVar23 - STR__270fd88) + 0x10)
                                  != plVar21[2])) {
                                bVar10 = true;
                                goto LAB_1808fe1e1;
                              }
                              plVar25 = plVar25 + 3;
                              plVar21 = plVar21 + 3;
                              iVar12 = iVar12 + -0xc;
                            } while (0xb < iVar12);
                          }
                          if (0 < iVar12) {
                            lVar22 = (longlong)plVar21 - (longlong)plVar25;
                            do {
                              if ((int)*plVar25 != *(int *)((longlong)plVar25 + lVar22)) break;
                              plVar25 = (longlong *)((longlong)plVar25 + 4);
                              iVar12 = iVar12 + -2;
                            } while (0 < iVar12);
                          }
                          bVar10 = 0 < iVar12;
LAB_1808fe1e1:
                          if (!bVar10) goto LAB_1808fe294;
                        }
                        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar13 = System_Number__ParseInt32(lVar23,7,uVar20);
                        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        FUN_180003cf0(lVar19);
                        if (npcID == (pWVar6->fields).poolChar) {
                          pSVar15 = (__this->fields).WordToWords;
                          if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bce0();
                          }
                          puVar1 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                        + 0x18) + 0xc0) + 0x88);
                          iVar12 = (*(code *)*puVar1)(pSVar15,uVar13,puVar1);
                          if (iVar12 < 0) {
                            pSVar15 = (__this->fields).WordToWords;
                            if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                            {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            puVar1 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar1)(pSVar15,uVar13,(pWVar6->fields).poolid,
                                               CONCAT71((int7)((ulonglong)
                                                               *(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                          }
                        }
                      }
LAB_1808fe294:
                    }
                    pSVar9 = (pPVar18->fields).fondnessWords;
                    if (pSVar9 == (System_Collections_Generic_List_List_int___o *)0x0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (pSVar9,lVar19,Method_System_Collections_Generic_List<List<int>>_Add__
                              );
LAB_1808fe2be:
                    ppSVar26 = local_98;
                  }
                  else if (iVar12 == 2) {
                    uVar27 = 0;
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    for (; (int)uVar27 < (int)*(uint *)(lVar17 + 0x18); uVar27 = uVar27 + 1) {
                      if (*(uint *)(lVar17 + 0x18) <= uVar27) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      lVar19 = *(longlong *)(lVar17 + 0x20 + (longlong)(int)uVar27 * 8);
                      if (lVar19 != STR__270fd88) {
                        if (((lVar19 != 0) && (STR__270fd88 != 0)) &&
                           (iVar12 = *(int *)(lVar19 + 0x10),
                           iVar12 == *(int *)(STR__270fd88 + 0x10))) {
                          plVar25 = (longlong *)(lVar19 + 0x14);
                          plVar21 = (longlong *)(STR__270fd88 + 0x14);
                          if (0xb < iVar12) {
                            do {
                              if (((*plVar25 != *plVar21) ||
                                  (*(longlong *)((lVar19 - STR__270fd88) + 8 + (longlong)plVar21) !=
                                   plVar21[1])) ||
                                 (*(longlong *)((lVar19 - STR__270fd88) + 0x10 + (longlong)plVar21)
                                  != plVar21[2])) {
                                bVar10 = true;
                                goto LAB_1808fe3ce;
                              }
                              plVar25 = plVar25 + 3;
                              plVar21 = plVar21 + 3;
                              iVar12 = iVar12 + -0xc;
                            } while (0xb < iVar12);
                          }
                          if (0 < iVar12) {
                            lVar23 = (longlong)plVar21 - (longlong)plVar25;
                            do {
                              if ((int)*plVar25 != *(int *)(lVar23 + (longlong)plVar25)) break;
                              plVar25 = (longlong *)((longlong)plVar25 + 4);
                              iVar12 = iVar12 + -2;
                            } while (0 < iVar12);
                          }
                          bVar10 = 0 < iVar12;
LAB_1808fe3ce:
                          if (!bVar10) goto LAB_1808fe482;
                        }
                        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar13 = System_Number__ParseInt32(lVar19,7,uVar20);
                        if ((pPVar18->fields).hateWords ==
                            (System_Collections_Generic_List_int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        FUN_180003cf0();
                        if (npcID == (pWVar6->fields).poolChar) {
                          pSVar15 = (__this->fields).WordToWords;
                          if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bce0();
                          }
                          puVar1 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                        + 0x18) + 0xc0) + 0x88);
                          iVar12 = (*(code *)*puVar1)(pSVar15,uVar13,puVar1);
                          if (iVar12 < 0) {
                            pSVar15 = (__this->fields).WordToWords;
                            if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                            {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            puVar1 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar1)(pSVar15,uVar13,(pWVar6->fields).poolid,
                                               CONCAT71((int7)((ulonglong)
                                                               *(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                          }
                        }
                      }
LAB_1808fe482:
                    }
                    goto LAB_1808fe2be;
                  }
                  if (*ppSVar26 == (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  puVar1 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_PoolChar>_Add__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar1)(*ppSVar26,(pWVar6->fields).poolChar,pPVar18,
                                     CONCAT71((int7)((ulonglong)
                                                     *(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_Dictionary<int,_PoolChar>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                }
                else {
                  pSVar14 = (__this->fields).wordsIdToName;
                  if (pSVar14 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                    FUN_18015bce0();
                  }
                  puVar1 = *(undefined8 **)
                            (*(longlong *)
                              (*(longlong *)
                                (Method_System_Collections_Generic_Dictionary<int,_string>_Add__ +
                                0x18) + 0xc0) + 0x90);
                  (*(code *)*puVar1)(pSVar14,(pWVar6->fields).poolid,(pWVar6->fields).poolName,
                                     CONCAT71((int7)((ulonglong)
                                                     *(longlong *)
                                                      (
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                  iVar12 = (pWVar6->fields).poolType;
                  if (iVar12 == 1) {
                    if (*ppSVar26 == (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0)
                    {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (*ppSVar26,(pWVar6->fields).poolChar,
                                        Method_System_Collections_Generic_Dictionary<int,_PoolChar>_get_Item__
                                       );
                    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if (*(longlong *)(lVar19 + 0x20) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    FUN_180003cf0(*(longlong *)(lVar19 + 0x20),(pWVar6->fields).poolid);
                    lVar19 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                    FUN_18000a950(lVar19);
                    uVar27 = 0;
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    for (; (int)uVar27 < (int)*(uint *)(lVar17 + 0x18); uVar27 = uVar27 + 1) {
                      if (*(uint *)(lVar17 + 0x18) <= uVar27) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      lVar23 = *(longlong *)(lVar17 + 0x20 + (longlong)(int)uVar27 * 8);
                      if (lVar23 != STR__270fd88) {
                        if (((lVar23 != 0) && (STR__270fd88 != 0)) &&
                           (iVar12 = *(int *)(lVar23 + 0x10),
                           iVar12 == *(int *)(STR__270fd88 + 0x10))) {
                          plVar25 = (longlong *)(lVar23 + 0x14);
                          plVar21 = (longlong *)(STR__270fd88 + 0x14);
                          if (0xb < iVar12) {
                            do {
                              if (((*plVar25 != *plVar21) ||
                                  (*(longlong *)((longlong)plVar21 + (lVar23 - STR__270fd88) + 8) !=
                                   plVar21[1])) ||
                                 (*(longlong *)((longlong)plVar21 + (lVar23 - STR__270fd88) + 0x10)
                                  != plVar21[2])) {
                                bVar10 = true;
                                goto LAB_1808fe5f1;
                              }
                              plVar25 = plVar25 + 3;
                              plVar21 = plVar21 + 3;
                              iVar12 = iVar12 + -0xc;
                            } while (0xb < iVar12);
                          }
                          if (0 < iVar12) {
                            lVar22 = (longlong)plVar21 - (longlong)plVar25;
                            do {
                              if ((int)*plVar25 != *(int *)((longlong)plVar25 + lVar22)) break;
                              plVar25 = (longlong *)((longlong)plVar25 + 4);
                              iVar12 = iVar12 + -2;
                            } while (0 < iVar12);
                          }
                          bVar10 = 0 < iVar12;
LAB_1808fe5f1:
                          if (!bVar10) goto LAB_1808fe6a4;
                        }
                        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar13 = System_Number__ParseInt32(lVar23,7,uVar20);
                        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        FUN_180003cf0(lVar19);
                        if (npcID == (pWVar6->fields).poolChar) {
                          pSVar15 = (__this->fields).WordToWords;
                          if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bce0();
                          }
                          puVar1 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                        + 0x18) + 0xc0) + 0x88);
                          iVar12 = (*(code *)*puVar1)(pSVar15,uVar13,puVar1);
                          if (iVar12 < 0) {
                            pSVar15 = (__this->fields).WordToWords;
                            if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                            {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            puVar1 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar1)(pSVar15,uVar13,(pWVar6->fields).poolid,
                                               CONCAT71((int7)((ulonglong)
                                                               *(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                          }
                        }
                      }
LAB_1808fe6a4:
                    }
                    if (*local_98 == (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0)
                    {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    lVar17 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (*local_98,(pWVar6->fields).poolChar,
                                        Method_System_Collections_Generic_Dictionary<int,_PoolChar>_get_Item__
                                       );
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    if (*(longlong *)(lVar17 + 0x28) == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    System_Collections_Generic_List<lossItemInfo>__Add
                              (*(longlong *)(lVar17 + 0x28),lVar19,
                               Method_System_Collections_Generic_List<List<int>>_Add__);
                    ppSVar26 = local_98;
                  }
                  else if (iVar12 == 2) {
                    uVar27 = 0;
                    if (lVar17 == 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_18015bce0();
                    }
                    for (; (int)uVar27 < (int)*(uint *)(lVar17 + 0x18); uVar27 = uVar27 + 1) {
                      if (*(uint *)(lVar17 + 0x18) <= uVar27) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      lVar19 = *(longlong *)(lVar17 + 0x20 + (longlong)(int)uVar27 * 8);
                      if (lVar19 != STR__270fd88) {
                        if (((lVar19 != 0) && (STR__270fd88 != 0)) &&
                           (iVar12 = *(int *)(lVar19 + 0x10),
                           iVar12 == *(int *)(STR__270fd88 + 0x10))) {
                          plVar25 = (longlong *)(lVar19 + 0x14);
                          plVar21 = (longlong *)(STR__270fd88 + 0x14);
                          if (0xb < iVar12) {
                            do {
                              if (((*plVar25 != *plVar21) ||
                                  (*(longlong *)((longlong)plVar21 + (lVar19 - STR__270fd88) + 8) !=
                                   plVar21[1])) ||
                                 (*(longlong *)((longlong)plVar21 + (lVar19 - STR__270fd88) + 0x10)
                                  != plVar21[2])) {
                                bVar10 = true;
                                goto LAB_1808fe7d2;
                              }
                              plVar25 = plVar25 + 3;
                              plVar21 = plVar21 + 3;
                              iVar12 = iVar12 + -0xc;
                            } while (0xb < iVar12);
                          }
                          if (0 < iVar12) {
                            lVar23 = (longlong)plVar21 - (longlong)plVar25;
                            do {
                              if ((int)*plVar25 != *(int *)((longlong)plVar25 + lVar23)) break;
                              plVar25 = (longlong *)((longlong)plVar25 + 4);
                              iVar12 = iVar12 + -2;
                            } while (0 < iVar12);
                          }
                          bVar10 = 0 < iVar12;
LAB_1808fe7d2:
                          if (!bVar10) goto LAB_1808fe8ab;
                        }
                        uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                        uVar13 = System_Number__ParseInt32(lVar19,7,uVar20);
                        if (*ppSVar26 ==
                            (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        lVar19 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (*ppSVar26,(pWVar6->fields).poolChar,
                                            Method_System_Collections_Generic_Dictionary<int,_PoolChar>_get_Item__
                                           );
                        if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        if (*(longlong *)(lVar19 + 0x30) == 0) {
                    /* WARNING: Subroutine does not return */
                          FUN_18015bce0();
                        }
                        FUN_180003cf0();
                        if (npcID == (pWVar6->fields).poolChar) {
                          pSVar15 = (__this->fields).WordToWords;
                          if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bce0();
                          }
                          puVar1 = *(undefined8 **)
                                    (*(longlong *)
                                      (*(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__
                                        + 0x18) + 0xc0) + 0x88);
                          iVar12 = (*(code *)*puVar1)(pSVar15,uVar13,puVar1);
                          if (iVar12 < 0) {
                            pSVar15 = (__this->fields).WordToWords;
                            if (pSVar15 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
                            {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            puVar1 = *(undefined8 **)
                                      (*(longlong *)
                                        (*(longlong *)
                                          (
                                          Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                          + 0x18) + 0xc0) + 0x90);
                            (*(code *)*puVar1)(pSVar15,uVar13,(pWVar6->fields).poolid,
                                               CONCAT71((int7)((ulonglong)
                                                               *(longlong *)
                                                                (
                                                  Method_System_Collections_Generic_Dictionary<int,_int>_Add__
                                                  + 0x18) >> 8),2),puVar1);
                          }
                        }
                      }
LAB_1808fe8ab:
                    }
                  }
                }
              }
              if ((*(byte *)(*(longlong *)
                              (
                              Method_System_Collections_Generic_List_Enumerator<WordsPoolCfg>_MoveNext__
                              + 0x18) + 0x12e) & 1) == 0) {
                FUN_180114120();
              }
              if (iVar12 != (pSVar4->fields)._version) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowInvalidOperationException(0x20);
              }
              *(undefined4 *)((longlong)local_88 + (longlong)local_90 * 4 + 4) = 0x39e;
              if (*ppSVar26 != (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0) {
                pPVar18 = (PoolChar_o *)
                          System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                    (*ppSVar26,npcID,
                                     Method_System_Collections_Generic_Dictionary<int,_PoolChar>_get_Item__
                                    );
                return pPVar18;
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


// ==== LoveChatGameManager$$DelayStart @ 1808fea70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__DelayStart(LoveChatGameManager_o *__this,MethodInfo *method)

{
  System_String_array *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  UnityEngine_UI_Button_o *pUVar7;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar8;
  UnityEngine_Transform_o *pUVar9;
  undefined8 *puVar10;
  LanguageTools_o *pLVar11;
  System_Object_array *pSVar12;
  longlong lVar13;
  System_String_o *pSVar14;
  undefined8 uVar15;
  code *pcVar16;
  longlong *plVar17;
  System_Collections_Generic_List_int__o *pSVar18;
  System_Int32_array *pSVar19;
  uint uVar20;
  int32_t local_res8 [2];
  longlong *local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 local_88;
  longlong *plStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  LoveChatGameManager_o *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4dc9 == '\0') {
    local_a8 = (longlong *)0x0;
    uStack_a0 = 0;
    uStack_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dc9 = '\x01';
  }
  (__this->fields).ESC = false;
  uVar20 = 0;
  uVar15 = STR__270fd88;
  do {
    pSVar1 = (__this->fields).words;
    if (pSVar1 == (System_String_array *)0x0) {
LAB_1808ff0f0:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((int)pSVar1->max_length <= (int)uVar20) {
      pUVar2 = (__this->fields).HelpTipText;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)(pUVar2,uVar15);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)
             ) && (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 != (PlayerDataSystem_o *)0x0)) &&
           (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
          (__this->fields).xinzhi = (pPVar6->fields).loveChatXinZhi;
          pUVar7 = (__this->fields).xinzhiBtn;
          if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar16 == (code *)0x0) {
                uVar15 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar15,0);
              }
              DAT_1826cdc30 = pcVar16;
            }
            lVar13 = (*DAT_1826cdc30)(pUVar7);
            if (lVar13 != 0) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar16 == (code *)0x0) {
                  uVar15 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar15,0);
                }
                DAT_1826cac48 = pcVar16;
              }
              lVar13 = (*DAT_1826cac48)(lVar13,0);
              if (lVar13 != 0) {
                plVar17 = (longlong *)
                          UnityEngine_Component__GetComponent<Renderer>
                                    (lVar13,Method_UnityEngine_Component_GetComponent<Text>__);
                if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
                pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                if (pSVar12 != (System_Object_array *)0x0) {
                  if ((STR______26fc918 != (Il2CppObject *)0x0) &&
                     (lVar13 = FUN_18011e180(STR______26fc918,
                                             (((pSVar12->obj).klass)->_1).element_class),
                     lVar13 == 0)) {
                    uVar15 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  if ((int)pSVar12->max_length == 0) {
                    uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar15,0);
                  }
                  pSVar12->m_Items[0] = STR______26fc918;
                  if (pLVar11 != (LanguageTools_o *)0x0) {
                    pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
                    local_res8[0] = (__this->fields).xinzhi;
                    uVar15 = FUN_18011de60(int_TypeInfo,local_res8);
                    uVar15 = System_String__Concat(pSVar14,STR_____26dc0e0,uVar15,0);
                    if (plVar17 != (longlong *)0x0) {
                      (**(code **)(*plVar17 + 0x5e0))
                                (plVar17,uVar15,*(undefined8 *)(*plVar17 + 0x5e8));
                      (__this->fields).isClick = true;
                      pUVar7 = (__this->fields).TipBtn;
                      if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                         (pUVar8 = (pUVar7->fields).m_OnClick,
                         pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                        pUVar7 = (__this->fields).TipBtn;
                        if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                          pUVar8 = (pUVar7->fields).m_OnClick;
                          lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                          puVar10 = Method_LoveChatGameManager_____________;
                          *(undefined8 *)(lVar13 + 0x10) =
                               *Method_LoveChatGameManager_____________;
                          *(undefined8 **)(lVar13 + 0x28) = puVar10;
                          *(LoveChatGameManager_o **)(lVar13 + 0x20) = __this;
                          if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                            UnityEngine_Events_UnityEvent__AddListener(pUVar8);
                            (__this->fields)._________ = -1;
                            pSVar18 = (System_Collections_Generic_List_int__o *)
                                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                            FUN_18000a950(pSVar18);
                            (__this->fields).ShowWordID = pSVar18;
                            pSVar18 = (System_Collections_Generic_List_int__o *)
                                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                            FUN_18000a950(pSVar18);
                            (__this->fields).ShowWordsID = pSVar18;
                            pSVar18 = (System_Collections_Generic_List_int__o *)
                                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                            FUN_18000a950(pSVar18);
                            (__this->fields).showWordsCnt = pSVar18;
                            pSVar18 = (System_Collections_Generic_List_int__o *)
                                      FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
                            FUN_18000a950(pSVar18);
                            (__this->fields).nowhotlist = pSVar18;
                            LoveChatGameManager__set_Round(__this,0,(MethodInfo *)0x0);
                            pSVar19 = LoveChatGameManager__CreateWord
                                                (__this,(__this->fields).npcID,(MethodInfo *)0x0);
                            (__this->fields).wordsID = pSVar19;
                            uVar20 = (__this->fields).npcID;
                            if (DAT_1826c4da3 == '\0') {
                              local_a8 = (longlong *)0x0;
                              uStack_a0 = 0;
                              uStack_98 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d58 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d5c +
                                             DAT_1826bf490),&local_a8);
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c4da3 = '\x01';
                            }
                            local_88 = 0;
                            plStack_80 = (longlong *)0x0;
                            local_78 = 0;
                            uStack_70 = 0;
                            local_68 = 0;
                            uStack_50 = 0;
                            local_48 = 0;
                            uStack_40 = 0;
                            local_38 = 0;
                            uStack_60 = (ulonglong)uVar20;
                            local_58 = __this;
                            lVar13 = System_Threading_Thread__get_CurrentThread(0);
                            if (lVar13 == 0) {
                    /* WARNING: Subroutine does not return */
                              FUN_18015bce0();
                            }
                            if (((*(longlong *)(lVar13 + 0x40) != 0) &&
                                (plVar17 = *(longlong **)(*(longlong *)(lVar13 + 0x40) + 0x18),
                                plVar17 != (longlong *)0x0)) ||
                               (plVar17 = (longlong *)
                                          System_Threading_SynchronizationContext__GetThreadLocalContext
                                                    (0), plVar17 != (longlong *)0x0)) {
                              (**(code **)(*plVar17 + 400))
                                        (plVar17,*(undefined8 *)(*plVar17 + 0x198));
                            }
                            uStack_a0 = 0;
                            uStack_98 = 0;
                            uStack_90 = 0;
                            local_78 = 0;
                            uStack_70 = 0;
                            local_68 = 0;
                            local_88 = CONCAT44(local_88._4_4_,0xffffffff);
                            local_a8 = plVar17;
                            plStack_80 = plVar17;
                            FUN_180c231d0(&local_a8,&local_88,
                                          Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LoveChatGameManager_<CreateNpc>d__92>__
                                         );
                            LoveChatGameManager__CreateUIMap(__this,(MethodInfo *)0x0);
                            pUVar9 = (__this->fields).zdPanel;
                            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar16 == (code *)0x0) {
                                  uVar15 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar15,0);
                                }
                                DAT_1826cda70 = pcVar16;
                              }
                              lVar13 = (*DAT_1826cda70)(pUVar9);
                              if (lVar13 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar16 == (code *)0x0) {
                                    uVar15 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar15,0);
                                  }
                                  DAT_1826ccce0 = pcVar16;
                                }
                                (*DAT_1826ccce0)(lVar13,0);
                                pUVar7 = (__this->fields).xinzhiBtn;
                                if ((pUVar7 != (UnityEngine_UI_Button_o *)0x0) &&
                                   (pUVar8 = (pUVar7->fields).m_OnClick,
                                   pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                  UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar8,0);
                                  pUVar7 = (__this->fields).xinzhiBtn;
                                  if (pUVar7 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar8 = (pUVar7->fields).m_OnClick;
                                    lVar13 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar10 = Method_LoveChatGameManager_<DelayStart>b__89_0__;
                                    *(undefined8 *)(lVar13 + 0x10) =
                                         *Method_LoveChatGameManager_<DelayStart>b__89_0__;
                                    *(undefined8 **)(lVar13 + 0x28) = puVar10;
                                    *(LoveChatGameManager_o **)(lVar13 + 0x20) = __this;
                                    if (pUVar8 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar8,lVar13,0);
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
      goto LAB_1808ff0f0;
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar11 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar12 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pSVar1 = (__this->fields).words;
    if (pSVar1 == (System_String_array *)0x0) goto LAB_1808ff0f0;
    if ((uint)pSVar1->max_length <= uVar20) {
      uVar15 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar15,0);
    }
    pSVar14 = pSVar1->m_Items[(int)uVar20];
    if (pSVar12 == (System_Object_array *)0x0) goto LAB_1808ff0f0;
    if ((pSVar14 != (System_String_o *)0x0) &&
       (lVar13 = FUN_18011e180(pSVar14,(((pSVar12->obj).klass)->_1).element_class), lVar13 == 0)) {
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
    if (pLVar11 == (LanguageTools_o *)0x0) goto LAB_1808ff0f0;
    pSVar14 = LanguageTools__GetLanguage(pLVar11,pSVar12,(MethodInfo *)0x0);
    uVar15 = System_String__Concat(uVar15,pSVar14);
    uVar20 = uVar20 + 1;
  } while( true );
}


// ==== LoveChatGameManager$$���������� @ 1808ff1b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager____________
               (LoveChatGameManager_o *__this,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar2 = (__this->fields).TipPanel;
  (__this->fields).isClick = (__this->fields).isClick == false;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
    bVar1 = (__this->fields).isClick;
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001808ff245. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar4,bVar1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$CreateNpc @ 1808ff280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__CreateNpc(LoveChatGameManager_o *__this,int32_t _npcId,MethodInfo *method)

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
  ulonglong uStack_40;
  LoveChatGameManager_o *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4da3 == '\0') {
    local_88 = (longlong *)0x0;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d5c + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da3 = '\x01';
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
  uStack_40 = (ulonglong)(uint)_npcId;
  local_38 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808ff368;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808ff368:
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  local_68 = CONCAT44(local_68._4_4_,0xffffffff);
  local_88 = plVar2;
  plStack_60 = plVar2;
  FUN_180c231d0(&local_88,&local_68,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LoveChatGameManager_<CreateNpc>d__92>__
               );
  return;
}


// ==== LoveChatGameManager$$SetDigloh @ 1808ff3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__SetDigloh
               (LoveChatGameManager_o *__this,int32_t cnt,int32_t chatCnt,MethodInfo *method)

{
  System_String_array *pSVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_RectTransform_array *pUVar3;
  UnityEngine_RectTransform_o *pUVar4;
  UnityEngine_UI_Text_array *pUVar5;
  UnityEngine_UI_Text_o *pUVar6;
  LanguageTools_o *pLVar7;
  System_Object_array *pSVar8;
  longlong lVar9;
  System_String_o *pSVar10;
  System_String_o *pSVar11;
  code *pcVar12;
  undefined8 uVar13;
  int iVar14;
  undefined8 local_res8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (DAT_1826c4d4a == '\0') {
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30df0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30df4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d4a = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  pSVar1 = (__this->fields).chatTxt;
  if (pSVar1 != (System_String_array *)0x0) {
    if ((uint)pSVar1->max_length <= (uint)chatCnt) {
      uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar13,0);
    }
    pSVar10 = pSVar1->m_Items[chatCnt];
    if (pSVar8 != (System_Object_array *)0x0) {
      if (pSVar10 != (System_String_o *)0x0) {
        lVar9 = FUN_18011e180(pSVar10,(((pSVar8->obj).klass)->_1).element_class);
        if (lVar9 == 0) {
          uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar13,0);
        }
      }
      if ((int)pSVar8->max_length == 0) {
        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar13,0);
      }
      pSVar8->m_Items[0] = (Il2CppObject *)pSVar10;
      if (pLVar7 != (LanguageTools_o *)0x0) {
        pSVar10 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
        pLVar7 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        pSVar1 = (__this->fields).systemTxt;
        if (pSVar1 != (System_String_array *)0x0) {
          if ((uint)pSVar1->max_length <= (uint)chatCnt) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pSVar11 = pSVar1->m_Items[chatCnt];
          if (pSVar8 != (System_Object_array *)0x0) {
            if (pSVar11 != (System_String_o *)0x0) {
              lVar9 = FUN_18011e180(pSVar11,(((pSVar8->obj).klass)->_1).element_class);
              if (lVar9 == 0) {
                uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar13,0);
              }
            }
            if ((int)pSVar8->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            pSVar8->m_Items[0] = (Il2CppObject *)pSVar11;
            if (pLVar7 != (LanguageTools_o *)0x0) {
              pSVar11 = LanguageTools__GetLanguage(pLVar7,pSVar8,(MethodInfo *)0x0);
              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar2 != (FrameWork_GameManager_o *)0x0) && (pSVar10 != (System_String_o *)0x0))
              {
                if ((pFVar2->fields).CurLanguage == 1) {
                  iVar14 = (pSVar10->fields).m_stringLength * 0x1e;
                }
                else {
                  iVar14 = (pSVar10->fields).m_stringLength * 0xf;
                }
                iVar14 = iVar14 + 0x5a;
                if (0x30c < iVar14) {
                  iVar14 = 0x30c;
                }
                pUVar3 = (__this->fields).DialogBox;
                if (pUVar3 != (UnityEngine_RectTransform_array *)0x0) {
                  if ((uint)pUVar3->max_length <= (uint)cnt) {
                    uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar13,0);
                  }
                  pUVar4 = pUVar3->m_Items[cnt];
                  if (pUVar4 != (UnityEngine_RectTransform_o *)0x0) {
                    local_res8 = 0;
                    if (DAT_1826ceea8 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826ceea8 = pcVar12;
                    }
                    (*DAT_1826ceea8)(pUVar4,&local_res8);
                    local_48 = CONCAT44(local_res8._4_4_,(float)iVar14);
                    if (DAT_1826cefc0 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar12 == (code *)0x0) {
                        uVar13 = FUN_180116240(
                                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar13,0);
                      }
                      DAT_1826cefc0 = pcVar12;
                    }
                    (*DAT_1826cefc0)(pUVar4,&local_48);
                    pUVar5 = (__this->fields).DialogText;
                    if (pUVar5 != (UnityEngine_UI_Text_array *)0x0) {
                      if ((uint)pUVar5->max_length <= (uint)cnt) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pUVar6 = pUVar5->m_Items[cnt];
                      if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar6->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar6,pSVar10,(pUVar6->klass->vtable)._75_set_text.method);
                        pUVar5 = (__this->fields).TipsText;
                        if (pUVar5 != (UnityEngine_UI_Text_array *)0x0) {
                          if ((uint)pUVar5->max_length <= (uint)cnt) {
                            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar13,0);
                          }
                          pUVar6 = pUVar5->m_Items[cnt];
                          if (pUVar6 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar6->klass->vtable)._75_set_text.methodPtr)(pUVar6,pSVar11);
                            (__this->fields)._________ = chatCnt;
                            LoveChatGameManager__ShowDiglogAim
                                      (__this,(float)(__this->fields).MinPosY,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$EndSetDigloh @ 1808ff7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__EndSetDigloh
               (LoveChatGameManager_o *__this,int32_t cnt,System_String_o *dialog,MethodInfo *method
               )

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_RectTransform_array *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  UnityEngine_UI_Text_array *pUVar4;
  UnityEngine_UI_Text_o *pUVar5;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar6;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar7;
  System_String_o *pSVar8;
  undefined8 uVar9;
  int iVar10;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4d92 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d84 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d92 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) && (dialog != (System_String_o *)0x0)) {
    if ((pFVar1->fields).CurLanguage == 1) {
      iVar10 = (dialog->fields).m_stringLength * 0x1e;
    }
    else {
      iVar10 = (dialog->fields).m_stringLength * 0xf;
    }
    iVar10 = iVar10 + 0x5a;
    (__this->fields).width = iVar10;
    if (0x30c < iVar10) {
      iVar10 = 0x30c;
    }
    if (__this != (LoveChatGameManager_o *)0x0) {
      (__this->fields).width = iVar10;
      pUVar2 = (__this->fields).DialogBox;
      if (pUVar2 != (UnityEngine_RectTransform_array *)0x0) {
        if ((uint)pUVar2->max_length <= (uint)cnt) {
          uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar9,0);
        }
        pUVar3 = pUVar2->m_Items[cnt];
        if (pUVar3 != (UnityEngine_RectTransform_o *)0x0) {
          local_58 = 0;
          if (DAT_1826ceea8 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826ceea8 = pcVar6;
          }
          (*DAT_1826ceea8)(pUVar3,&local_58);
          local_50 = CONCAT44(local_58._4_4_,(float)iVar10);
          if (DAT_1826cefc0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cefc0 = pcVar6;
          }
          (*DAT_1826cefc0)(pUVar3,&local_50);
          pUVar4 = (__this->fields).DialogText;
          if (pUVar4 != (UnityEngine_UI_Text_array *)0x0) {
            if ((uint)pUVar4->max_length <= (uint)cnt) {
              uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar9,0);
            }
            pUVar5 = pUVar4->m_Items[cnt];
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              lVar7 = FUN_18011e180(dialog,(((pars->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar9 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              if ((int)pars->max_length == 0) {
                uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar9,0);
              }
              pars->m_Items[0] = (Il2CppObject *)dialog;
              if (__this_01 != (LanguageTools_o *)0x0) {
                pSVar8 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
                if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                  (*(pUVar5->klass->vtable)._75_set_text.methodPtr)(pUVar5,pSVar8);
                  pUVar4 = (__this->fields).TipsText;
                  if (pUVar4 != (UnityEngine_UI_Text_array *)0x0) {
                    if ((uint)pUVar4->max_length <= (uint)cnt) {
                      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar9,0);
                    }
                    pUVar5 = pUVar4->m_Items[cnt];
                    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar6 == (code *)0x0) {
                          uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar9,0);
                        }
                        DAT_1826cda70 = pcVar6;
                      }
                      lVar7 = (*DAT_1826cda70)(pUVar5);
                      if (lVar7 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240(
                                                 "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826ccce0 = pcVar6;
                        }
                        (*DAT_1826ccce0)(lVar7,0);
                        LoveChatGameManager__ShowDiglogAim
                                  (__this,(float)(__this->fields).MinPosY,(MethodInfo *)0x0);
                        (__this->fields).__________ = 0.0;
                        (__this->fields)._____________ = 0.3;
                        (__this->fields).isPlaySound = true;
                        (__this->fields).isSetDiglog = true;
                        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_00 = (pFVar1->fields).m_AudioManager,
                           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                          FrameWork_AudioManager__PlaySound
                                    (__this_00,STR_Chat_Up_26fc410,(MethodInfo *)0x0);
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


// ==== LoveChatGameManager$$GetEnglish4 @ 1808ffbd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_String_o *
LoveChatGameManager__GetEnglish4
          (LoveChatGameManager_o *__this,System_String_o *_str,MethodInfo *method)

{
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar1;
  System_String_o *pSVar2;
  undefined8 uVar3;
  
  if (DAT_1826c4da6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da6 = '\x01';
  }
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if (_str != (System_String_o *)0x0) {
      lVar1 = FUN_18011e180(_str,(((pars->obj).klass)->_1).element_class);
      if (lVar1 == 0) {
        uVar3 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
    }
    if ((int)pars->max_length == 0) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    pars->m_Items[0] = (Il2CppObject *)_str;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar2 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      return pSVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ResetHideUI @ 1808ffcf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ResetHideUI(LoveChatGameManager_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  int iVar2;
  code *pcVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  int iVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  iVar7 = 0;
  if (DAT_1826c4d57 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30de0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30de4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d57 = '\x01';
  }
  while (pUVar1 = (__this->fields).htContent, pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826ca918 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ca918 = pcVar3;
    }
    iVar2 = (*DAT_1826ca918)(pUVar1);
    if (iVar2 <= iVar7) {
      return;
    }
    pUVar1 = (__this->fields).htContent;
    if (iVar7 < (__this->fields).fondnessWordsCount) {
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4,0);
      if (lVar4 == 0) break;
      plVar5 = (longlong *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_GameObject_GetComponent<Image>__);
      if (plVar5 == (longlong *)0x0) break;
      local_28._0_4_ = (__this->fields).GrayColor.fields.r;
      local_28._4_4_ = (__this->fields).GrayColor.fields.g;
      uStack_20._0_4_ = (__this->fields).GrayColor.fields.b;
      uStack_20._4_4_ = (__this->fields).GrayColor.fields.a;
      (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_28);
      pUVar1 = (__this->fields).htContent;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (lVar4,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar4 == 0) break;
      UnityEngine_UI_Image__set_sprite(lVar4,(__this->fields).htHideSprite);
      pUVar1 = (__this->fields).htContent;
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_Transform__GetChild(lVar4,0,0);
      if (lVar4 == 0) break;
      lVar4 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4);
      if (lVar4 == 0) break;
      UnityEngine_GameObject__SetActive(lVar4);
      iVar7 = iVar7 + 1;
    }
    else {
      if (pUVar1 == (UnityEngine_Transform_o *)0x0) break;
      lVar4 = UnityEngine_Transform__GetChild(pUVar1,iVar7,0);
      if (lVar4 == 0) break;
      uVar6 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar4);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      UnityEngine_Object__Destroy(uVar6);
      iVar7 = iVar7 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$CreateUIMap @ 1808fff50

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__CreateUIMap(LoveChatGameManager_o *__this,MethodInfo *method)

{
  int32_t _id;
  UnityEngine_Transform_o *pUVar1;
  LoveChatGameManager_ContentGroupSetting_array *pLVar2;
  UnityEngine_Vector2Int_Fields UVar3;
  UnityEngine_GameObject_o *pUVar4;
  LoveChatGameManager_o *_sp;
  System_Collections_Generic_Dictionary_int__string__o *pSVar5;
  longlong lVar6;
  code *pcVar7;
  LoveChatCom_array *pLVar8;
  System_Int32_array *pSVar9;
  LoveChatCom_o *__this_00;
  System_String_o *word;
  undefined8 uVar10;
  uint uVar11;
  float local_res8;
  float fStackX_c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4d9f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d64 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d9f = '\x01';
  }
  pUVar1 = (__this->fields).MapContent;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar6 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<GridLayoutGroup>__);
    pLVar2 = (__this->fields).setting;
    if (pLVar2 != (LoveChatGameManager_ContentGroupSetting_array *)0x0) {
      uVar11 = (__this->fields).SetCnt;
      if ((uint)pLVar2->max_length <= uVar11) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      if (lVar6 != 0) {
        UnityEngine_UI_GridLayoutGroup__set_constraintCount
                  (lVar6,pLVar2->m_Items[(int)uVar11].fields.constraintCount,0);
        pLVar2 = (__this->fields).setting;
        if (pLVar2 != (LoveChatGameManager_ContentGroupSetting_array *)0x0) {
          uVar11 = (__this->fields).SetCnt;
          if ((uint)pLVar2->max_length <= uVar11) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar10,0);
          }
          UVar3 = pLVar2->m_Items[(int)uVar11].fields.spacing.fields;
          if ((((UnityEngine_Vector2Int_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector2Int_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_UI_GridLayoutGroup__set_spacing
                    (lVar6,CONCAT44((float)UVar3.m_Y,(float)UVar3.m_X),0);
          pUVar1 = (__this->fields).MapContent;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
            pLVar2 = (__this->fields).setting;
            if (pLVar2 != (LoveChatGameManager_ContentGroupSetting_array *)0x0) {
              uVar11 = (__this->fields).SetCnt;
              if ((uint)pLVar2->max_length <= uVar11) {
                uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
              _local_res8 = CONCAT44(pLVar2->m_Items[(int)uVar11].fields.ContentAnsPos.fields.y,
                                     pLVar2->m_Items[(int)uVar11].fields.ContentAnsPos.fields.x);
              if (lVar6 != 0) {
                if (DAT_1826ced28 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240(
                                          "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ced28 = pcVar7;
                }
                (*DAT_1826ced28)(lVar6,&local_res8);
                pUVar1 = (__this->fields).bgMapTrans;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  lVar6 = UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar1,
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  pLVar2 = (__this->fields).setting;
                  if (pLVar2 != (LoveChatGameManager_ContentGroupSetting_array *)0x0) {
                    uVar11 = (__this->fields).SetCnt;
                    if ((uint)pLVar2->max_length <= uVar11) {
                      uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                    _local_res8 = CONCAT44(pLVar2->m_Items[(int)uVar11].fields.bgSize.fields.y,
                                           pLVar2->m_Items[(int)uVar11].fields.bgSize.fields.x);
                    if (lVar6 != 0) {
                      if (DAT_1826cefc0 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar7 == (code *)0x0) {
                          uVar10 = FUN_180116240(
                                                "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cefc0 = pcVar7;
                      }
                      (*DAT_1826cefc0)(lVar6,&local_res8);
                      pSVar9 = (__this->fields).wordsID;
                      if (pSVar9 != (System_Int32_array *)0x0) {
                        pLVar8 = (LoveChatCom_array *)
                                 FUN_18010dcc0(LoveChatCom___TypeInfo,(int)pSVar9->max_length);
                        (__this->fields).wordsIDCom = pLVar8;
                        uVar11 = 0;
                        pSVar9 = (__this->fields).wordsID;
                        if (pSVar9 != (System_Int32_array *)0x0) {
                          while( true ) {
                            if ((int)pSVar9->max_length <= (int)uVar11) {
                              return;
                            }
                            pUVar4 = (__this->fields).mapObj;
                            pUVar1 = (__this->fields).MapContent;
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            lVar6 = UnityEngine_Object__Instantiate<object>
                                              (pUVar4,pUVar1,
                                               Method_UnityEngine_Object_Instantiate<GameObject>__);
                            if (lVar6 == 0) break;
                            __this_00 = (LoveChatCom_o *)
                                        UnityEngine_GameObject__GetComponent<Renderer>
                                                  (lVar6,
                                                  Method_UnityEngine_GameObject_GetComponent<LoveChatCom>__
                                                  );
                            _sp = LoveChatGameManager_TypeInfo->static_fields->SP;
                            pSVar9 = (__this->fields).wordsID;
                            if (pSVar9 == (System_Int32_array *)0x0) break;
                            if ((uint)pSVar9->max_length <= uVar11) {
                              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            _id = pSVar9->m_Items[(int)uVar11];
                            pSVar5 = (__this->fields).wordIdToName;
                            if ((pSVar5 == (System_Collections_Generic_Dictionary_int__string__o *)
                                           0x0) ||
                               (word = (System_String_o *)
                                       System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                 (pSVar5,_id,
                                                  Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__
                                                 ), __this_00 == (LoveChatCom_o *)0x0)) break;
                            LoveChatCom__Init(__this_00,_sp,_id,uVar11,word,(__this->fields).t_tips,
                                              (__this->fields).t_text,(MethodInfo *)0x0);
                            pLVar8 = (__this->fields).wordsIDCom;
                            if (pLVar8 == (LoveChatCom_array *)0x0) break;
                            lVar6 = FUN_18011e180(__this_00,
                                                  (((pLVar8->obj).klass)->_1).element_class);
                            if (lVar6 == 0) {
                              uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            if ((uint)pLVar8->max_length <= uVar11) {
                              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar10,0);
                            }
                            pLVar8->m_Items[(int)uVar11] = __this_00;
                            uVar11 = uVar11 + 1;
                            pSVar9 = (__this->fields).wordsID;
                            if (pSVar9 == (System_Int32_array *)0x0) break;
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


// ==== LoveChatGameManager$$CreateWord @ 180900410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
LoveChatGameManager__CreateWord(LoveChatGameManager_o *__this,int32_t npcId,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  System_Collections_Generic_Dictionary_int__int__o *pSVar4;
  PlayerDataModel_o *pPVar5;
  System_Collections_Generic_Dictionary_int__LoveChatData__o *pSVar6;
  System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *pSVar7;
  il2cpp_array_size_t iVar8;
  char cVar9;
  uint uVar10;
  int32_t wordsID;
  int iVar11;
  uint uVar12;
  int iVar13;
  PoolChar_o *pPVar14;
  NPCFriendShip_o *pNVar15;
  System_Int32_array *pSVar16;
  code *pcVar17;
  longlong lVar18;
  System_Int32_array *_hate;
  System_Int32_array *_nofeel;
  undefined8 uVar19;
  int _wordCount;
  int local_res10;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4db4 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db4 = '\x01';
  }
  pPVar14 = LoveChatGameManager__InitData(__this,npcId,(MethodInfo *)0x0);
  (__this->fields).PoolCom = pPVar14;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) {
    pNVar15 = PlayerDataSystem__GetNPCShipInfo(pPVar3,npcId,(MethodInfo *)0x0);
    if (pNVar15 == (NPCFriendShip_o *)0x0) {
      iVar11 = 0;
    }
    else {
      iVar11 = (pNVar15->fields).friendship;
    }
    (__this->fields).hot = 0x32;
    (__this->fields).width = 6;
    (__this->fields).SetCnt = 0;
    iVar13 = 0x24;
    local_res10 = 0x24;
    (__this->fields).fondnessWordsCount = 4;
    (__this->fields).fondnessWordCount = 2;
    _wordCount = 8;
    (__this->fields).fondneesLength = 8;
    if (0x4f < iVar11) {
      (__this->fields).SetCnt = 1;
      (__this->fields).width = 5;
      iVar13 = 0x19;
      local_res10 = 0x19;
      (__this->fields).fondnessWordsCount = 3;
      (__this->fields).fondnessWordCount = 3;
      (__this->fields).fondneesLength = 9;
      _wordCount = 6;
    }
    LoveChatGameManager__ShowProgressBar(__this,DAT_182366690,(MethodInfo *)0x0);
    LoveChatGameManager__ResetHideUI(__this,(MethodInfo *)0x0);
    pSVar16 = LoveChatGameManager__GetStateToWordId
                        (__this,(__this->fields).PoolCom,1,(__this->fields).fondnessWordsCount,
                         (__this->fields).fondnessWordCount,(__this->fields).fondneesLength,
                         (MethodInfo *)0x0);
    if (pSVar16 != (System_Int32_array *)0x0) {
      iVar8 = pSVar16->max_length;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar17 = (code *)FUN_180117fa0(
                                       "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                       );
        if (pcVar17 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cef00 = pcVar17;
      }
      uVar10 = (*DAT_1826cef00)(0,(int)iVar8);
      pSVar4 = (__this->fields).WordToWords;
      if ((uint)pSVar16->max_length <= uVar10) {
        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar19,0);
      }
      if (pSVar4 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
        wordsID = FUN_18000aba0(pSVar4,pSVar16->m_Items[(int)uVar10]);
        LoveChatGameManager__ShowWordsTipText(__this,wordsID,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0))
           && ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0
               && ((pPVar5 = (pPVar3->fields).model, pPVar5 != (PlayerDataModel_o *)0x0 &&
                   (pSVar6 = (pPVar5->fields).loveChatData,
                   pSVar6 != (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0))))))
        {
          iVar11 = (*(code *)**(undefined8 **)
                               (*(longlong *)
                                 (*(longlong *)
                                   (
                                   Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_ContainsKey__
                                   + 0x18) + 0xc0) + 0x88))(pSVar6,npcId);
          if (-1 < iVar11) {
            for (uVar10 = 0;
                lVar18 = Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__,
                uVar12 = (uint)pSVar16->max_length, (int)uVar10 < (int)uVar12; uVar10 = uVar10 + 1)
            {
              pSVar4 = (__this->fields).WordToWords;
              if (uVar12 <= uVar10) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              if (pSVar4 == (System_Collections_Generic_Dictionary_int__int__o *)0x0)
              goto LAB_1809009b0;
              if (DAT_1826cfb45 == '\0') {
                local_48 = 0;
                local_40 = 0;
                local_38 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b708 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1b70c + DAT_1826bf490),
                              &local_48);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826cfb45 = '\x01';
              }
              uVar12 = (*(code *)**(undefined8 **)
                                   (*(longlong *)(*(longlong *)(lVar18 + 0x18) + 0xc0) + 0x88))
                                 (pSVar4);
              if ((int)uVar12 < 0) {
                uVar19 = thunk_FUN_18011e230(
                                            System_Collections_Generic_KeyNotFoundException_TypeInfo
                                            );
                System_Collections_Generic_KeyNotFoundException___ctor(uVar19,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,
                              Method_System_Collections_Generic_Dictionary<int,_int>_get_Item__);
              }
              pSVar7 = (pSVar4->fields).entries;
              if (pSVar7 == (System_Collections_Generic_Dictionary_Entry_TKey__TValue__array *)0x0)
              goto LAB_1809009b0;
              if ((uint)pSVar7->max_length <= uVar12) {
                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar19,0);
              }
              iVar11 = *(int *)((longlong)&pSVar7->m_Items[0].fields.key +
                               (longlong)(int)uVar12 * 0x10 + 4);
              if (iVar11 != wordsID) {
                if ((__this->fields).ShowWordsID == (System_Collections_Generic_List_int__o *)0x0)
                goto LAB_1809009b0;
                cVar9 = FUN_180002540();
                if (cVar9 == '\0') {
                  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                       (pFVar2 = (pFVar1->fields).m_PlayerManager,
                       pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                      pPVar3 == (PlayerDataSystem_o *)0x0)) ||
                     ((pPVar5 = (pPVar3->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
                      (pSVar6 = (pPVar5->fields).loveChatData,
                      pSVar6 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)))
                     ) goto LAB_1809009b0;
                  lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                     (pSVar6,(__this->fields).npcID,
                                      Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                     );
                  if ((lVar18 == 0) || (*(longlong *)(lVar18 + 0x18) == 0)) goto LAB_1809009b0;
                  iVar13 = (*(code *)**(undefined8 **)
                                       (*(longlong *)
                                         (*(longlong *)
                                           (
                                           Method_System_Collections_Generic_Dictionary<int,_bool>_ContainsKey__
                                           + 0x18) + 0xc0) + 0x88))();
                  if (-1 < iVar13) {
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                        (pFVar2 = (pFVar1->fields).m_PlayerManager,
                        pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                        pPVar3 == (PlayerDataSystem_o *)0x0 ||
                        ((pPVar5 = (pPVar3->fields).model, pPVar5 == (PlayerDataModel_o *)0x0 ||
                         (pSVar6 = (pPVar5->fields).loveChatData,
                         pSVar6 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0
                         )))))) goto LAB_1809009b0;
                    lVar18 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar6,(__this->fields).npcID);
                    if ((lVar18 == 0) || (*(longlong *)(lVar18 + 0x18) == 0)) goto LAB_1809009b0;
                    cVar9 = FUN_180015c10();
                    if (cVar9 != '\0') {
                      LoveChatGameManager__ShowWordsTipText(__this,iVar11,(MethodInfo *)0x0);
                    }
                  }
                }
              }
            }
            iVar13 = local_res10;
          }
          _hate = LoveChatGameManager__GetStateToWordId
                            (__this,(__this->fields).PoolCom,2,0,_wordCount,_wordCount,
                             (MethodInfo *)0x0);
          iVar11 = (iVar13 - _wordCount) - (__this->fields).fondneesLength;
          _nofeel = LoveChatGameManager__GetStateToWordId
                              (__this,(__this->fields).PoolCom,0,0,iVar11,iVar11,(MethodInfo *)0x0);
          pSVar16 = LoveChatGameManager__GetWordsArrRandomToWords
                              (__this,pSVar16,_hate,_nofeel,(MethodInfo *)0x0);
          return pSVar16;
        }
      }
    }
  }
LAB_1809009b0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ShowWordsTipText @ 180900a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowWordsTipText
               (LoveChatGameManager_o *__this,int32_t wordsID,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  FrameWork_GameManager_o *pFVar3;
  System_Collections_Generic_Dictionary_int__string__o *pSVar4;
  char cVar5;
  int iVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  System_String_o *pSVar11;
  uint uVar12;
  int iVar13;
  UnityEngine_Transform_o *pUVar14;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  uVar12 = 0;
  if (DAT_1826c4d68 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e34 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d68 = '\x01';
  }
  pSVar2 = (__this->fields).ShowWordsID;
  if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
    cVar5 = FUN_180002540(pSVar2,wordsID);
    if (cVar5 == '\0') {
      iVar13 = 0;
      pUVar14 = (__this->fields).htContent;
      while (pUVar14 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826ca918 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ca918 = pcVar7;
        }
        iVar6 = (*DAT_1826ca918)(pUVar14);
        if (iVar6 <= iVar13) goto LAB_180901014;
        pUVar14 = (__this->fields).htContent;
        if (pUVar14 == (UnityEngine_Transform_o *)0x0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cac48 = pcVar7;
        }
        lVar8 = (*DAT_1826cac48)(pUVar14);
        if (lVar8 == 0) break;
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cac48 = pcVar7;
        }
        lVar8 = (*DAT_1826cac48)(lVar8);
        if (lVar8 == 0) break;
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cda70 = pcVar7;
        }
        lVar8 = (*DAT_1826cda70)(lVar8);
        if (lVar8 == 0) break;
        if (DAT_1826cc9b8 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826cc9b8 = pcVar7;
        }
        cVar5 = (*DAT_1826cc9b8)(lVar8);
        pUVar14 = (__this->fields).htContent;
        if (cVar5 == '\0') {
          if (((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
              (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0)) ||
             ((lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 == 0 ||
              (lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar8,0), lVar8 == 0)))) break;
          UnityEngine_GameObject__SetActive(lVar8,1,0);
          pSVar2 = (__this->fields).ShowWordsID;
          if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) break;
          FUN_180003cf0(pSVar2,wordsID);
          pSVar2 = (__this->fields).showWordsCnt;
          if (pSVar2 == (System_Collections_Generic_List_int__o *)0x0) break;
          FUN_180003cf0(pSVar2,iVar13);
          pUVar14 = (__this->fields).htContent;
          if (((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
              (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0)) ||
             ((lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar8,0), lVar8 == 0 ||
              (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar8,Method_UnityEngine_GameObject_GetComponent<Image>__),
              lVar8 == 0)))) break;
          UnityEngine_UI_Image__set_sprite(lVar8,(__this->fields).htOpenSprite,0);
          pUVar14 = (__this->fields).htContent;
          if ((((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
               (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0)) ||
              (lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                 (lVar8,0), lVar8 == 0)) ||
             (plVar9 = (longlong *)
                       UnityEngine_GameObject__GetComponent<Renderer>
                                 (lVar8,Method_UnityEngine_GameObject_GetComponent<Image>__),
             plVar9 == (longlong *)0x0)) break;
          local_38._0_4_ = (__this->fields).GrayColor.fields.r;
          local_38._4_4_ = (__this->fields).GrayColor.fields.g;
          uStack_30._0_4_ = (__this->fields).GrayColor.fields.b;
          uStack_30._4_4_ = (__this->fields).GrayColor.fields.a;
          (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_38,*(undefined8 *)(*plVar9 + 0x2a8));
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 == (FrameWork_GameManager_o *)0x0) break;
          pUVar14 = (__this->fields).htContent;
          if ((pFVar3->fields).CurLanguage == 1) {
            if (((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
                (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0)) ||
               (lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 == 0)) break;
            plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
            pSVar4 = (__this->fields).wordsIdToName;
            if ((pSVar4 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) ||
               (uVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar4,wordsID,
                                    Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__
                                   ), plVar9 == (longlong *)0x0)) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar10,*(undefined8 *)(*plVar9 + 0x5e8));
            pUVar14 = (__this->fields).htContent;
            if (((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
                ((lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0 ||
                 (lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 == 0)))) ||
               (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                  (lVar8,Method_UnityEngine_Component_GetComponent<Text>__),
               lVar8 == 0)) break;
            uVar10 = 0x1c;
          }
          else {
            if (((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
                (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0)) ||
               (lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 == 0)) break;
            plVar9 = (longlong *)
                     UnityEngine_Component__GetComponent<Renderer>
                               (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
            pSVar4 = (__this->fields).wordsIdToName;
            if (pSVar4 == (System_Collections_Generic_Dictionary_int__string__o *)0x0) break;
            pSVar11 = (System_String_o *)
                      System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar4,wordsID);
            pSVar11 = LoveChatGameManager__GetEnglish4(__this,pSVar11,(MethodInfo *)0x0);
            if (plVar9 == (longlong *)0x0) break;
            (**(code **)(*plVar9 + 0x5e0))(plVar9,pSVar11,*(undefined8 *)(*plVar9 + 0x5e8));
            pUVar14 = (__this->fields).htContent;
            if (((pUVar14 == (UnityEngine_Transform_o *)0x0) ||
                (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 == 0)) ||
               ((lVar8 = UnityEngine_Transform__GetChild(lVar8,0,0), lVar8 == 0 ||
                (lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                   (lVar8,Method_UnityEngine_Component_GetComponent<Text>__),
                lVar8 == 0)))) break;
            uVar10 = 0x19;
          }
          UnityEngine_UI_Text__set_fontSize(lVar8,uVar10,0);
          pUVar14 = (__this->fields).htContent;
          if ((pUVar14 != (UnityEngine_Transform_o *)0x0) &&
             (lVar8 = UnityEngine_Transform__GetChild(pUVar14,iVar13,0), lVar8 != 0)) {
            lVar8 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar8,Method_UnityEngine_Component_GetComponent<TriggerTips>__);
            pSVar4 = (__this->fields).wordsIdToName;
            if ((pSVar4 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) &&
               (uVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                   (pSVar4,wordsID,
                                    Method_System_Collections_Generic_Dictionary<int,_string>_get_Item__
                                   ), lVar8 != 0)) {
              *(undefined8 *)(lVar8 + 0x30) = uVar10;
              *(UnityEngine_GameObject_o **)(lVar8 + 0x18) = (__this->fields).t_tips;
              *(UnityEngine_UI_Text_o **)(lVar8 + 0x28) = (__this->fields).t_text;
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                UnityEngine_Behaviour__set_enabled(lVar8,(pFVar3->fields).CurLanguage != 1,0);
                return;
              }
            }
          }
          break;
        }
        iVar13 = iVar13 + 1;
      }
    }
    else {
LAB_180901014:
      pSVar2 = (__this->fields).ShowWordsID;
      if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
        uVar1 = (pSVar2->fields)._size;
        lVar8 = 0x20;
        do {
          if ((int)uVar1 <= (int)uVar12) {
            return;
          }
          if (uVar1 <= uVar12) {
LAB_1809010d2:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (*(int *)((longlong)((pSVar2->fields)._items)->m_Items + lVar8 + -0x20) == wordsID) {
            pUVar14 = (__this->fields).htContent;
            pSVar2 = (__this->fields).showWordsCnt;
            if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
              if ((uint)(pSVar2->fields)._size <= uVar12) goto LAB_1809010d2;
              if ((((pUVar14 != (UnityEngine_Transform_o *)0x0) &&
                   (lVar8 = UnityEngine_Transform__GetChild
                                      (pUVar14,((pSVar2->fields)._items)->m_Items[(int)uVar12],0),
                   lVar8 != 0)) &&
                  (lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                     (lVar8,0), lVar8 != 0)) &&
                 (plVar9 = (longlong *)
                           UnityEngine_GameObject__GetComponent<Renderer>
                                     (lVar8,Method_UnityEngine_GameObject_GetComponent<Image>__),
                 plVar9 != (longlong *)0x0)) {
                local_38._0_4_ = (__this->fields).OrangeColor.fields.r;
                local_38._4_4_ = (__this->fields).OrangeColor.fields.g;
                uStack_30._0_4_ = (__this->fields).OrangeColor.fields.b;
                uStack_30._4_4_ = (__this->fields).OrangeColor.fields.a;
                (**(code **)(*plVar9 + 0x2a0))(plVar9,&local_38,*(undefined8 *)(*plVar9 + 0x2a8));
                return;
              }
            }
            break;
          }
          uVar12 = uVar12 + 1;
          lVar8 = lVar8 + 4;
        } while( true );
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$GetWordsArrRandomToWords @ 180901160

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
LoveChatGameManager__GetWordsArrRandomToWords
          (LoveChatGameManager_o *__this,System_Int32_array *_fondnees,System_Int32_array *_hate,
          System_Int32_array *_nofeel,MethodInfo *method)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  uint uVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  System_Int32_array *pSVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar14 = 0;
  if (DAT_1826c4d4f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30da8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dac + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d4f = '\x01';
  }
  pSVar7 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar7);
  (__this->fields).fondneesIndexs = pSVar7;
  if (((_fondnees != (System_Int32_array *)0x0) && (_hate != (System_Int32_array *)0x0)) &&
     (_nofeel != (System_Int32_array *)0x0)) {
    iVar15 = (int)_nofeel->max_length + (int)_fondnees->max_length + (int)_hate->max_length;
    pSVar8 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,iVar15);
    lVar9 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(lVar9);
    if (iVar15 < 1) {
      return pSVar8;
    }
    iVar13 = 0;
    if (lVar9 != 0) {
      do {
        if (*(longlong *)(lVar9 + 0x10) == 0) goto LAB_180901415;
        if (*(int *)(lVar9 + 0x18) == *(int *)(*(longlong *)(lVar9 + 0x10) + 0x18)) {
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                      0xc0) + 0x60);
          (*(code *)*puVar4)(lVar9,*(int *)(lVar9 + 0x18) + 1,puVar4);
        }
        lVar5 = *(longlong *)(lVar9 + 0x10);
        uVar6 = *(uint *)(lVar9 + 0x18);
        *(uint *)(lVar9 + 0x18) = uVar6 + 1;
        if (lVar5 == 0) goto LAB_180901415;
        if (*(uint *)(lVar5 + 0x18) <= uVar6) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        *(int *)(lVar5 + 0x20 + (longlong)(int)uVar6 * 4) = iVar13;
        *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
        iVar13 = iVar13 + 1;
      } while (iVar13 < iVar15);
      if (lVar9 != 0) {
        do {
          uVar1 = *(undefined4 *)(lVar9 + 0x18);
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0(
                                           "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                           );
            if (pcVar10 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cef00 = pcVar10;
          }
          uVar6 = (*DAT_1826cef00)(0,uVar1);
          if (*(uint *)(lVar9 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          uVar6 = *(uint *)(*(longlong *)(lVar9 + 0x10) + 0x20 + (longlong)(int)uVar6 * 4);
          uVar2 = (uint)_fondnees->max_length;
          if ((int)uVar6 < (int)uVar2) {
            if (uVar2 <= uVar6) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (pSVar8 == (System_Int32_array *)0x0) break;
            if ((uint)pSVar8->max_length <= uVar14) {
              uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            pSVar8->m_Items[(int)uVar14] = _fondnees->m_Items[(int)uVar6];
            pSVar7 = (__this->fields).fondneesIndexs;
            if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) break;
            FUN_180003cf0(pSVar7,uVar14);
          }
          else {
            uVar3 = (uint)_hate->max_length;
            uVar12 = uVar6 - uVar2;
            if ((int)uVar6 < (int)(uVar2 + uVar3)) {
              if (uVar3 <= uVar12) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (pSVar8 == (System_Int32_array *)0x0) break;
              if ((uint)pSVar8->max_length <= uVar14) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar8->m_Items[(int)uVar14] = _hate->m_Items[(int)uVar12];
            }
            else {
              if ((uint)_nofeel->max_length <= uVar12 - uVar3) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              if (pSVar8 == (System_Int32_array *)0x0) break;
              if ((uint)pSVar8->max_length <= uVar14) {
                uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,0);
              }
              pSVar8->m_Items[(int)uVar14] = _nofeel->m_Items[(int)(uVar12 - uVar3)];
            }
          }
          FUN_18000a780();
          uVar14 = uVar14 + 1;
          if (iVar15 <= (int)uVar14) {
            return pSVar8;
          }
        } while( true );
      }
    }
  }
LAB_180901415:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$GetStateToWordId @ 1809014a0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Int32_array *
LoveChatGameManager__GetStateToWordId
          (LoveChatGameManager_o *__this,PoolChar_o *_pool,int32_t _word,int32_t _wordsCount,
          int32_t _wordCount,int32_t _length,MethodInfo *method)

{
  undefined4 uVar1;
  uint uVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  longlong lVar4;
  longlong lVar5;
  System_Collections_Generic_List_List_int___o *pSVar6;
  System_String_o *pSVar7;
  System_Collections_Generic_Dictionary_int__string__o *pSVar8;
  System_Collections_Generic_Dictionary_int__int__o *pSVar9;
  undefined8 *puVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  System_Int32_array *pSVar14;
  longlong lVar15;
  code *pcVar16;
  longlong lVar17;
  Il2CppObject *message;
  undefined8 uVar18;
  int iVar19;
  longlong lVar20;
  int iVar21;
  int iVar22;
  ulonglong uVar23;
  int32_t local_98 [2];
  System_Collections_Generic_Dictionary_int__string__o *local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 local_70;
  System_Collections_Generic_Dictionary_int__string__o *local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  if (DAT_1826c4dad == '\0') {
    local_90 = (System_Collections_Generic_Dictionary_int__string__o *)0x0;
    uStack_88 = 0;
    local_80 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30da0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30da4 + DAT_1826bf490),&local_90);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dad = '\x01';
  }
  pSVar14 = (System_Int32_array *)FUN_18010dcc0(int___TypeInfo,_length);
  if (_wordsCount == 0) {
    if (_word == 2) {
      lVar15 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar15);
      iVar21 = 0;
      if (_pool != (PoolChar_o *)0x0) {
        while (pSVar3 = (_pool->fields).hateWords,
              pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
          if ((pSVar3->fields)._size <= iVar21) {
            if (_length < 1) {
              return pSVar14;
            }
            uVar12 = 0;
            if (lVar15 != 0) goto LAB_180901bbc;
            break;
          }
          if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x10) == 0)) break;
          if (*(int *)(lVar15 + 0x18) == *(int *)(*(longlong *)(lVar15 + 0x10) + 0x18)) {
            puVar10 = *(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                         0xc0) + 0x60);
            (*(code *)*puVar10)(lVar15,*(int *)(lVar15 + 0x18) + 1,puVar10);
          }
          lVar4 = *(longlong *)(lVar15 + 0x10);
          uVar12 = *(uint *)(lVar15 + 0x18);
          *(uint *)(lVar15 + 0x18) = uVar12 + 1;
          if (lVar4 == 0) break;
          if (*(uint *)(lVar4 + 0x18) <= uVar12) {
            uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar18,0);
          }
          *(int *)(lVar4 + 0x20 + (longlong)(int)uVar12 * 4) = iVar21;
          *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
          iVar21 = iVar21 + 1;
        }
      }
    }
    else {
      if (_word != 0) {
        return pSVar14;
      }
      lVar15 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
      FUN_18000a950(lVar15);
      pSVar8 = (__this->fields).wordIdToName;
      if (pSVar8 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
        local_70 = 2;
        uStack_88 = (ulonglong)(uint)(pSVar8->fields).version;
        uStack_58 = uStack_88;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 2;
        local_90 = pSVar8;
        local_60 = pSVar8;
        while (cVar11 = FUN_180c828a0(&local_60,
                                      Method_System_Collections_Generic_Dictionary_Enumerator<int,_string>_MoveNext__
                                     ), uVar23 = local_50, cVar11 != '\0') {
          pSVar9 = (__this->fields).WordToWords;
          if (pSVar9 == (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          puVar10 = *(undefined8 **)
                     (*(longlong *)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ +
                         0x18) + 0xc0) + 0x88);
          iVar21 = (*(code *)*puVar10)(pSVar9,local_50 & 0xffffffff,puVar10);
          if (iVar21 < 0) {
            if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bce0();
            }
            FUN_180003cf0(lVar15,uVar23 & 0xffffffff);
          }
        }
        if (_length < 1) {
          return pSVar14;
        }
        uVar12 = 0;
        if (lVar15 != 0) {
          while( true ) {
            uVar1 = *(undefined4 *)(lVar15 + 0x18);
            if (DAT_1826cef00 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0(
                                             "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                             );
              if (pcVar16 == (code *)0x0) {
                uVar18 = FUN_180116240(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar18,0);
              }
              DAT_1826cef00 = pcVar16;
            }
            uVar13 = (*DAT_1826cef00)(0,uVar1);
            if (*(uint *)(lVar15 + 0x18) <= uVar13) break;
            if (pSVar14 == (System_Int32_array *)0x0) goto LAB_180901c9a;
            if ((uint)pSVar14->max_length <= uVar12) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            pSVar14->m_Items[(int)uVar12] =
                 *(int32_t *)(*(longlong *)(lVar15 + 0x10) + 0x20 + (longlong)(int)uVar13 * 4);
            if (*(uint *)(lVar15 + 0x18) <= uVar13) break;
            iVar21 = *(uint *)(lVar15 + 0x18) - 1;
            *(int *)(lVar15 + 0x18) = iVar21;
            if ((int)uVar13 < iVar21) {
              System_Array__Copy(*(undefined8 *)(lVar15 + 0x10),uVar13 + 1,
                                 *(undefined8 *)(lVar15 + 0x10),(longlong)(int)uVar13,
                                 iVar21 - uVar13,0);
            }
            lVar4 = *(longlong *)(lVar15 + 0x10);
            if (lVar4 == 0) goto LAB_180901c9a;
            if (*(uint *)(lVar4 + 0x18) <= *(uint *)(lVar15 + 0x18)) {
              uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar18,0);
            }
            *(undefined4 *)(lVar4 + 0x20 + (longlong)(int)*(uint *)(lVar15 + 0x18) * 4) = 0;
            *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
            uVar12 = uVar12 + 1;
            if (_length <= (int)uVar12) {
              return pSVar14;
            }
          }
LAB_180901d68:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
      }
    }
  }
  else {
    lVar15 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950();
    iVar21 = 0;
    if (_pool != (PoolChar_o *)0x0) {
      while (pSVar3 = (_pool->fields).fondnessWordsID,
            pSVar3 != (System_Collections_Generic_List_int__o *)0x0) {
        if ((pSVar3->fields)._size <= iVar21) {
          if (_wordsCount < 1) {
            return pSVar14;
          }
          iVar21 = 0;
          iVar19 = 0;
          if (lVar15 != 0) {
            while( true ) {
              uVar1 = *(undefined4 *)(lVar15 + 0x18);
              if (DAT_1826cef00 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0(
                                               "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                               );
                if (pcVar16 == (code *)0x0) {
                  uVar18 = FUN_180116240(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar18,0);
                }
                DAT_1826cef00 = pcVar16;
              }
              uVar12 = (*DAT_1826cef00)(0,uVar1);
              lVar17 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
              lVar4 = Method_System_Collections_Generic_List<int>__ctor__;
              if (lVar17 == 0) break;
              lVar20 = *(longlong *)(Method_System_Collections_Generic_List<int>__ctor__ + 0x18);
              lVar5 = **(longlong **)(lVar20 + 0xc0);
              if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
                FUN_180114120(lVar5);
                lVar20 = *(longlong *)(lVar4 + 0x18);
              }
              if ((*(byte *)(lVar5 + 0x12f) & 2) != 0) {
                lVar5 = **(longlong **)(lVar20 + 0xc0);
                if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
                  FUN_180114120(lVar5);
                  lVar20 = *(longlong *)(lVar4 + 0x18);
                }
                if (*(int *)(lVar5 + 0xe0) == 0) {
                  lVar5 = **(longlong **)(lVar20 + 0xc0);
                  if ((*(byte *)(lVar5 + 0x12e) & 1) == 0) {
                    FUN_180114120(lVar5);
                  }
                  FUN_180125050(lVar5);
                }
              }
              lVar4 = **(longlong **)(*(longlong *)(lVar4 + 0x18) + 0xc0);
              if ((*(byte *)(lVar4 + 0x12e) & 1) == 0) {
                FUN_180114120(lVar4);
              }
              *(undefined8 *)(lVar17 + 0x10) = **(undefined8 **)(lVar4 + 0xb8);
              iVar22 = 0;
              uVar23 = (longlong)(int)uVar12;
              while( true ) {
                pSVar6 = (_pool->fields).fondnessWords;
                if (*(uint *)(lVar15 + 0x18) <= (uint)uVar23) goto LAB_180901d68;
                lVar4 = (longlong)(int)uVar12 * 4 + 0x20;
                uVar13 = *(uint *)(*(longlong *)(lVar15 + 0x10) + lVar4);
                if (pSVar6 == (System_Collections_Generic_List_List_int___o *)0x0)
                goto LAB_180901c9a;
                if ((uint)(pSVar6->fields)._size <= uVar13) goto LAB_180901d68;
                pSVar3 = ((pSVar6->fields)._items)->m_Items[(int)uVar13];
                if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180901c9a;
                if ((pSVar3->fields)._size <= iVar22) break;
                FUN_180003cf0(lVar17,iVar22);
                iVar22 = iVar22 + 1;
                uVar23 = (ulonglong)uVar12;
              }
              if (*(int *)(lVar17 + 0x18) < _wordCount) {
                pSVar7 = (_pool->fields).charName;
                local_98[0] = _wordCount;
                uVar18 = FUN_18011de60(int_TypeInfo,local_98);
                message = (Il2CppObject *)
                          System_String__Format
                                    (STR_Error___0____1_______2___26fcee0,pSVar7,pSVar3,uVar18,0);
                if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((Log_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                Log__Error(message,(MethodInfo *)0x0);
              }
              iVar22 = 0;
              if (0 < _wordCount) {
                do {
                  uVar13 = UnityEngine_Random__RandomRangeInt(0,*(undefined4 *)(lVar17 + 0x18),0);
                  pSVar6 = (_pool->fields).fondnessWords;
                  if (*(uint *)(lVar15 + 0x18) <= uVar12) goto LAB_180901d68;
                  uVar2 = *(uint *)(*(longlong *)(lVar15 + 0x10) + lVar4);
                  if (pSVar6 == (System_Collections_Generic_List_List_int___o *)0x0)
                  goto LAB_180901c9a;
                  if (((uint)(pSVar6->fields)._size <= uVar2) ||
                     (pSVar3 = ((pSVar6->fields)._items)->m_Items[(int)uVar2],
                     *(uint *)(lVar17 + 0x18) <= uVar13)) goto LAB_180901d68;
                  uVar2 = *(uint *)(*(longlong *)(lVar17 + 0x10) + 0x20 + (longlong)(int)uVar13 * 4)
                  ;
                  if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180901c9a;
                  if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_180901d68;
                  if (pSVar14 == (System_Int32_array *)0x0) goto LAB_180901c9a;
                  if ((uint)pSVar14->max_length <= (uint)(iVar21 + iVar22)) {
                    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar18,0);
                  }
                  pSVar14->m_Items[iVar21 + iVar22] = ((pSVar3->fields)._items)->m_Items[(int)uVar2]
                  ;
                  FUN_18000a780(lVar17,uVar13);
                  iVar22 = iVar22 + 1;
                } while (iVar22 < _wordCount);
              }
              FUN_18000a780(lVar15,uVar12);
              iVar19 = iVar19 + 1;
              iVar21 = iVar21 + _wordCount;
              if (_wordsCount <= iVar19) {
                return pSVar14;
              }
            }
          }
          break;
        }
        if ((lVar15 == 0) || (*(longlong *)(lVar15 + 0x10) == 0)) break;
        if (*(int *)(lVar15 + 0x18) == *(int *)(*(longlong *)(lVar15 + 0x10) + 0x18)) {
          (*(code *)**(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)(Method_System_Collections_Generic_List<int>_Add__ + 0x18) +
                        0xc0) + 0x60))(lVar15,*(int *)(lVar15 + 0x18) + 1);
        }
        lVar4 = *(longlong *)(lVar15 + 0x10);
        uVar12 = *(uint *)(lVar15 + 0x18);
        *(uint *)(lVar15 + 0x18) = uVar12 + 1;
        if (lVar4 == 0) break;
        if (*(uint *)(lVar4 + 0x18) <= uVar12) {
          uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar18,0);
        }
        *(int *)(lVar4 + 0x20 + (longlong)(int)uVar12 * 4) = iVar21;
        *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
        iVar21 = iVar21 + 1;
      }
    }
  }
LAB_180901c9a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_180901bbc:
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar16 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)")
    ;
    if (pcVar16 == (code *)0x0) {
      uVar18 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar18,0);
    }
    DAT_1826cef00 = pcVar16;
  }
  uVar13 = (*DAT_1826cef00)(0);
  pSVar3 = (_pool->fields).hateWords;
  if (*(uint *)(lVar15 + 0x18) <= uVar13) goto LAB_180901d68;
  uVar2 = *(uint *)(*(longlong *)(lVar15 + 0x10) + 0x20 + (longlong)(int)uVar13 * 4);
  if (pSVar3 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180901c9a;
  if ((uint)(pSVar3->fields)._size <= uVar2) goto LAB_180901d68;
  if (pSVar14 == (System_Int32_array *)0x0) goto LAB_180901c9a;
  if ((uint)pSVar14->max_length <= uVar12) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  pSVar14->m_Items[(int)uVar12] = ((pSVar3->fields)._items)->m_Items[(int)uVar2];
  if (*(uint *)(lVar15 + 0x18) <= uVar13) goto LAB_180901d68;
  iVar21 = *(uint *)(lVar15 + 0x18) - 1;
  *(int *)(lVar15 + 0x18) = iVar21;
  if ((int)uVar13 < iVar21) {
    System_Array__Copy(*(undefined8 *)(lVar15 + 0x10),uVar13 + 1,*(undefined8 *)(lVar15 + 0x10),
                       (longlong)(int)uVar13,iVar21 - uVar13,0);
  }
  lVar4 = *(longlong *)(lVar15 + 0x10);
  if (lVar4 == 0) goto LAB_180901c9a;
  if (*(uint *)(lVar4 + 0x18) <= *(uint *)(lVar15 + 0x18)) {
    uVar18 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar18,0);
  }
  *(undefined4 *)(lVar4 + 0x20 + (longlong)(int)*(uint *)(lVar15 + 0x18) * 4) = 0;
  *(int *)(lVar15 + 0x1c) = *(int *)(lVar15 + 0x1c) + 1;
  uVar12 = uVar12 + 1;
  if (_length <= (int)uVar12) {
    return pSVar14;
  }
  goto LAB_180901bbc;
}


// ==== LoveChatGameManager$$ShowScoreEff @ 180901d70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowScoreEff
               (LoveChatGameManager_o *__this,int32_t _number,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  undefined8 uVar3;
  longlong lVar4;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int32_t local_res10 [2];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4d58 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e20 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e24 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d58 = '\x01';
  }
  local_res10[0] = _number;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar3 = System_String__Concat(STR___2710a28,uVar3,0);
  fVar8 = (__this->fields).GreenColor.fields.r;
  fVar9 = (__this->fields).GreenColor.fields.g;
  fVar10 = (__this->fields).GreenColor.fields.b;
  fVar11 = (__this->fields).GreenColor.fields.a;
  if (_number < 0) {
    uVar3 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar3 = System_Number__FormatInt32(_number,0,uVar3,0);
    fVar8 = (__this->fields).RedColor.fields.r;
    fVar9 = (__this->fields).RedColor.fields.g;
    fVar10 = (__this->fields).RedColor.fields.b;
    fVar11 = (__this->fields).RedColor.fields.a;
  }
  pUVar1 = (__this->fields).ScoreEffObj;
  pUVar2 = (__this->fields).ScoreEffTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar4 != 0) {
    if (DAT_1826cbf40 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cbf40 = pcVar5;
    }
    lVar6 = (*DAT_1826cbf40)(lVar4);
    if (lVar6 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar5 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cac48 = pcVar5;
      }
      lVar6 = (*DAT_1826cac48)(lVar6,0);
      if (lVar6 != 0) {
        plVar7 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((plVar7 != (longlong *)0x0) && (lVar6 = plVar7[0x19], lVar6 != 0)) {
          if (*(int *)(lVar6 + 0x18) != 0x1e) {
            *(undefined4 *)(lVar6 + 0x18) = 0x1e;
            (**(code **)(*plVar7 + 0x2f0))(plVar7,*(undefined8 *)(*plVar7 + 0x2f8));
            (**(code **)(*plVar7 + 0x2e0))(plVar7,*(undefined8 *)(*plVar7 + 0x2e8));
          }
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar3,0);
            }
            DAT_1826cbf40 = pcVar5;
          }
          lVar6 = (*DAT_1826cbf40)(lVar4);
          if (lVar6 != 0) {
            if (DAT_1826cac48 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
              if (pcVar5 == (code *)0x0) {
                uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar3,0);
              }
              DAT_1826cac48 = pcVar5;
            }
            lVar6 = (*DAT_1826cac48)(lVar6,0);
            if (lVar6 != 0) {
              plVar7 = (longlong *)
                       UnityEngine_Component__GetComponent<Renderer>
                                 (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
              if (plVar7 != (longlong *)0x0) {
                (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar3,*(undefined8 *)(*plVar7 + 0x5e8));
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar5 == (code *)0x0) {
                    uVar3 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar3,0);
                  }
                  DAT_1826cbf40 = pcVar5;
                }
                lVar6 = (*DAT_1826cbf40)(lVar4);
                if (lVar6 != 0) {
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                    if (pcVar5 == (code *)0x0) {
                      uVar3 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar3,0);
                    }
                    DAT_1826cac48 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cac48)(lVar6,0);
                  if (lVar6 != 0) {
                    plVar7 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
                    if (plVar7 != (longlong *)0x0) {
                      local_38 = CONCAT44(fVar9,fVar8);
                      uStack_30 = CONCAT44(fVar11,fVar10);
                      (**(code **)(*plVar7 + 0x2a0))
                                (plVar7,&local_38,*(undefined8 *)(*plVar7 + 0x2a8));
                      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                                        (lVar4,
                                         Method_UnityEngine_GameObject_GetComponent<Animator>__);
                      if (lVar4 != 0) {
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar5 == (code *)0x0) {
                            uVar3 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar3,0);
                          }
                          DAT_1826cdea0 = pcVar5;
                        }
                    /* WARNING: Could not recover jumptable at 0x0001809020ed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*DAT_1826cdea0)(lVar4,1);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$RollTurnOn @ 1809021a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__RollTurnOn(LoveChatGameManager_o *__this,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  LoveChatCom_array *pLVar3;
  longlong lVar4;
  code *pcVar5;
  undefined8 uVar6;
  System_Collections_Generic_List_int__o *pSVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c4d5c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30de8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d5c = '\x01';
  }
  lVar4 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(lVar4);
  pSVar7 = (__this->fields).fondneesIndexs;
  if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) {
    return;
  }
  lVar9 = 0x20;
  do {
    if ((pSVar7->fields)._size <= (int)uVar8) {
      if (lVar4 != 0) {
        iVar2 = *(int *)(lVar4 + 0x18);
        if (iVar2 < 1) {
          return;
        }
        if (DAT_1826cef00 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cef00 = pcVar5;
        }
        uVar8 = (*DAT_1826cef00)(0,iVar2);
        pLVar3 = (__this->fields).wordsIDCom;
        if (*(uint *)(lVar4 + 0x18) <= uVar8) {
LAB_18090235b:
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        if (pLVar3 != (LoveChatCom_array *)0x0) {
          uVar8 = *(uint *)(*(longlong *)(lVar4 + 0x10) + 0x20 + (longlong)(int)uVar8 * 4);
          if ((uint)pLVar3->max_length <= uVar8) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if (pLVar3->m_Items[(int)uVar8] != (LoveChatCom_o *)0x0) {
            LoveChatCom__OnClick
                      (pLVar3->m_Items[(int)uVar8],
                       (UnityEngine_EventSystems_PointerEventData_o *)0x0,(MethodInfo *)0x0);
            return;
          }
        }
      }
      break;
    }
    pLVar3 = (__this->fields).wordsIDCom;
    if (pSVar7 == (System_Collections_Generic_List_int__o *)0x0) break;
    if ((uint)(pSVar7->fields)._size <= uVar8) goto LAB_18090235b;
    if (pLVar3 == (LoveChatCom_array *)0x0) break;
    uVar1 = *(uint *)((longlong)((pSVar7->fields)._items)->m_Items + lVar9 + -0x20);
    if ((uint)pLVar3->max_length <= uVar1) {
      uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar6,0);
    }
    if (pLVar3->m_Items[(int)uVar1] == (LoveChatCom_o *)0x0) break;
    if ((pLVar3->m_Items[(int)uVar1]->fields).isClick == false) {
      if (lVar4 == 0) break;
      FUN_180003cf0(lVar4);
    }
    uVar8 = uVar8 + 1;
    lVar9 = lVar9 + 4;
    pSVar7 = (__this->fields).fondneesIndexs;
  } while (pSVar7 != (System_Collections_Generic_List_int__o *)0x0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$GetJudge @ 180902390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LoveChatGameManager__GetJudge(LoveChatGameManager_o *__this,int32_t _id,MethodInfo *method)

{
  PoolChar_o *pPVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  char cVar3;
  int32_t iVar4;
  
  if (DAT_1826c4dd1 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd1 = '\x01';
  }
  iVar4 = LoveChatGameManager__GetWordsID(__this,_id,(MethodInfo *)0x0);
  if (iVar4 == -1) {
    return 0;
  }
  pPVar1 = (__this->fields).PoolCom;
  if ((pPVar1 != (PoolChar_o *)0x0) &&
     (pSVar2 = (pPVar1->fields).fondnessWordsID,
     pSVar2 != (System_Collections_Generic_List_int__o *)0x0)) {
    cVar3 = FUN_180002540(pSVar2,iVar4);
    if (cVar3 != '\0') {
      return 1;
    }
    pPVar1 = (__this->fields).PoolCom;
    if ((pPVar1 != (PoolChar_o *)0x0) &&
       (pSVar2 = (pPVar1->fields).hateWords, pSVar2 != (System_Collections_Generic_List_int__o *)0x0
       )) {
      cVar3 = FUN_180002540(pSVar2,_id);
      if (cVar3 == '\0') {
        return 0;
      }
      return 2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ClickCom @ 180902490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ClickCom
               (LoveChatGameManager_o *__this,int32_t _id,int32_t _cnt,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  System_Collections_Generic_Dictionary_int__LoveChatData__o *pSVar5;
  undefined8 *puVar6;
  FrameWork_AudioManager_o *pFVar7;
  PoolChar_o *pPVar8;
  LoveChatCom_o *pLVar9;
  char cVar10;
  int iVar11;
  int32_t iVar12;
  int32_t iVar13;
  LoveChatData_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 uVar17;
  LoveChatCom_array *pLVar18;
  uint uVar19;
  int32_t iVar20;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  LoveChatGameManager_o *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4da7 == '\0') {
    local_98 = (longlong *)0x0;
    uStack_90 = 0;
    uStack_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d54 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da7 = '\x01';
  }
  LoveChatGameManager__set_Round(__this,(__this->fields).round + 1,(MethodInfo *)0x0);
  LoveChatGameManager__SetDigloh(__this,0,(__this->fields)._________,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
      (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0)) ||
     ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
      ((pPVar4->fields).loveChatData ==
       (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)))) goto LAB_180902d98;
  iVar11 = (*(code *)**(undefined8 **)
                       (*(longlong *)
                         (*(longlong *)
                           (
                           Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_ContainsKey__
                           + 0x18) + 0xc0) + 0x88))();
  if (iVar11 < 0) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0 ||
        (pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0)))) goto LAB_180902d98;
    pSVar5 = (pPVar4->fields).loveChatData;
    iVar12 = (__this->fields).npcID;
    __this_00 = (LoveChatData_o *)FUN_18011e230(LoveChatData_TypeInfo);
    LoveChatData___ctor(__this_00,(MethodInfo *)0x0);
    if (pSVar5 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)
    goto LAB_180902d98;
    puVar6 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_Add__ + 0x18) +
                0xc0) + 0x90);
    (*(code *)*puVar6)(pSVar5,iVar12,__this_00,
                       CONCAT71((int7)((ulonglong)
                                       *(longlong *)
                                        (
                                        Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_Add__
                                        + 0x18) >> 8),2),puVar6);
  }
  pSVar14 = (System_Collections_Generic_List_int__o *)
            FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar14);
  (__this->fields).nowhotlist = pSVar14;
  iVar12 = LoveChatGameManager__GetWordsID(__this,_id,(MethodInfo *)0x0);
  pSVar14 = (__this->fields).ShowWordID;
  if (pSVar14 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_180902d98;
  FUN_180003cf0(pSVar14,_id);
  if (iVar12 == -1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar1->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180902d98;
    FrameWork_AudioManager__PlaySound(pFVar7,STR_Chat_Other_26fd330,(MethodInfo *)0x0);
    LoveChatGameManager__SetDigloh(__this,1,0,(MethodInfo *)0x0);
  }
  else {
    pPVar8 = (__this->fields).PoolCom;
    if ((pPVar8 == (PoolChar_o *)0x0) ||
       (pSVar14 = (pPVar8->fields).fondnessWordsID,
       pSVar14 == (System_Collections_Generic_List_int__o *)0x0)) goto LAB_180902d98;
    cVar10 = FUN_180002540(pSVar14,iVar12);
    if (cVar10 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar7 = (pFVar1->fields).m_AudioManager, pFVar7 != (FrameWork_AudioManager_o *)0x0)) {
        FrameWork_AudioManager__PlaySound(pFVar7,STR_Chat_Right_26fcc40,(MethodInfo *)0x0);
        LoveChatGameManager__SetDigloh(__this,1,1,(MethodInfo *)0x0);
        LoveChatGameManager__AddHot(__this,10,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
            (((pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0
              && (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0
                 )) && (pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0)))) &&
           (((pSVar5 = (pPVar4->fields).loveChatData,
             pSVar5 != (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0 &&
             (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                 (pSVar5,(__this->fields).npcID,
                                  Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                 ), lVar15 != 0)) && (*(longlong *)(lVar15 + 0x10) != 0)))) {
          puVar6 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)
                        (Method_System_Collections_Generic_Dictionary<int,_List<int>>_ContainsKey__
                        + 0x18) + 0xc0) + 0x88);
          iVar11 = (*(code *)*puVar6)(*(longlong *)(lVar15 + 0x10),iVar12,puVar6);
          if (iVar11 < 0) {
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 == (PlayerDataSystem_o *)0x0
                || (((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                     (pSVar5 = (pPVar4->fields).loveChatData,
                     pSVar5 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0))
                    || (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                           (pSVar5,(__this->fields).npcID,
                                            Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                           ), lVar15 == 0)))))) goto LAB_180902d98;
            lVar15 = *(longlong *)(lVar15 + 0x10);
            uVar17 = FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(uVar17);
            if (lVar15 == 0) goto LAB_180902d98;
            puVar6 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_List<int>>_Add__ + 0x18
                          ) + 0xc0) + 0x90);
            (*(code *)*puVar6)(lVar15,iVar12,uVar17,2,puVar6);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                (pFVar2 = (pFVar1->fields).m_PlayerManager,
                pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
               ((((pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 == (PlayerDataSystem_o *)0x0 ||
                  ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                   (pSVar5 = (pPVar4->fields).loveChatData,
                   pSVar5 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0))))
                 || (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (pSVar5,(__this->fields).npcID,
                                         Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                        ), lVar15 == 0)) || (*(longlong *)(lVar15 + 0x18) == 0))))
            goto LAB_180902d98;
            puVar6 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_Dictionary<int,_bool>_Add__ + 0x18) +
                        0xc0) + 0x90);
            (*(code *)*puVar6)(*(longlong *)(lVar15 + 0x18),iVar12,0,2,puVar6);
          }
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar2 = (pFVar1->fields).m_PlayerManager,
                 pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
                (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)
                ) && ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
                      (pSVar5 = (pPVar4->fields).loveChatData,
                      pSVar5 != (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)))
               ) && (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (pSVar5,(__this->fields).npcID,
                                         Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                        ), lVar15 != 0)) &&
             ((*(longlong *)(lVar15 + 0x10) != 0 &&
              (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                  (*(longlong *)(lVar15 + 0x10),iVar12), lVar15 != 0)))) {
            cVar10 = FUN_180002540(lVar15,_id);
            if (cVar10 == '\0') {
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar2 = (pFVar1->fields).m_PlayerManager,
                   pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
                  (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 == (PlayerDataSystem_o *)0x0)) ||
                 (((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
                   (pSVar5 = (pPVar4->fields).loveChatData,
                   pSVar5 == (System_Collections_Generic_Dictionary_int__LoveChatData__o *)0x0)) ||
                  ((lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                       (pSVar5,(__this->fields).npcID,
                                        Method_System_Collections_Generic_Dictionary<int,_LoveChatData>_get_Item__
                                       ), lVar15 == 0 ||
                   ((*(longlong *)(lVar15 + 0x10) == 0 ||
                    (lVar15 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                        (*(longlong *)(lVar15 + 0x10),iVar12), lVar15 == 0))))))))
              goto LAB_180902d98;
              FUN_180003cf0(lVar15,_id);
            }
            pSVar14 = (__this->fields).ShowWordsID;
            if (pSVar14 != (System_Collections_Generic_List_int__o *)0x0) {
              cVar10 = FUN_180002540(pSVar14,iVar12);
              if (cVar10 == '\0') {
                LoveChatGameManager__ShowWordsTipText(__this,iVar12,(MethodInfo *)0x0);
              }
              iVar20 = (__this->fields).fondnessWordCount;
              uVar19 = 0;
              pLVar18 = (__this->fields).wordsIDCom;
              if (pLVar18 != (LoveChatCom_array *)0x0) {
                do {
                  if ((int)pLVar18->max_length <= (int)uVar19) goto LAB_180902701;
                  if (pLVar18 == (LoveChatCom_array *)0x0) break;
                  if ((uint)pLVar18->max_length <= uVar19) {
                    uVar17 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar17,0);
                  }
                  pLVar9 = pLVar18->m_Items[(int)uVar19];
                  if (pLVar9 == (LoveChatCom_o *)0x0) break;
                  if ((((pLVar9->fields).isClick != false) &&
                      (iVar13 = LoveChatGameManager__GetWordsID
                                          (__this,(pLVar9->fields).wordID,(MethodInfo *)0x0),
                      iVar13 == iVar12)) && (iVar20 = iVar20 + -1, iVar20 == 0)) {
                    LoveChatGameManager__AddHot
                              (__this,(__this->fields).fondnessWordCount * 5,(MethodInfo *)0x0);
                    LoveChatGameManager__ShowWordsTipText(__this,iVar12,(MethodInfo *)0x0);
                    goto LAB_180902701;
                  }
                  uVar19 = uVar19 + 1;
                  pLVar18 = (__this->fields).wordsIDCom;
                } while (pLVar18 != (LoveChatCom_array *)0x0);
              }
            }
          }
        }
      }
LAB_180902d98:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pPVar8 = (__this->fields).PoolCom;
    if ((pPVar8 == (PoolChar_o *)0x0) ||
       ((pPVar8->fields).hateWords == (System_Collections_Generic_List_int__o *)0x0))
    goto LAB_180902d98;
    cVar10 = FUN_180002540();
    if (cVar10 == '\0') goto LAB_180902701;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar7 = (pFVar1->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_180902d98;
    FrameWork_AudioManager__PlaySound(pFVar7,STR_Chat_Other_26fd330,(MethodInfo *)0x0);
    LoveChatGameManager__SetDigloh(__this,1,2,(MethodInfo *)0x0);
    LoveChatGameManager__AddHot(__this,-5,(MethodInfo *)0x0);
  }
  LoveChatGameManager__CalculatePointToNxet(__this,_cnt,(MethodInfo *)0x0);
LAB_180902701:
  LoveChatGameManager__ShowHot(__this,(MethodInfo *)0x0);
  (__this->fields).__________ = 0.0;
  (__this->fields)._____________ = 0.3;
  (__this->fields).isPlaySound = false;
  (__this->fields).isSetDiglog = true;
  if ((__this->fields).round == (__this->fields).maxRound) {
    if (DAT_1826c4d9b == '\0') {
      local_98 = (longlong *)0x0;
      uStack_90 = 0;
      uStack_88 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d70 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d74 + DAT_1826bf490),&local_98)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c4d9b = '\x01';
    }
    local_74 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    local_50 = __this;
    lVar15 = System_Threading_Thread__get_CurrentThread(0);
    if (lVar15 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (((*(longlong *)(lVar15 + 0x40) != 0) &&
        (plVar16 = *(longlong **)(*(longlong *)(lVar15 + 0x40) + 0x18), plVar16 != (longlong *)0x0))
       || (plVar16 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
          plVar16 != (longlong *)0x0)) {
      (**(code **)(*plVar16 + 400))(plVar16,*(undefined8 *)(*plVar16 + 0x198));
    }
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    local_98._0_4_ = SUB84(plVar16,0);
    local_98._4_4_ = (undefined4)((ulonglong)plVar16 >> 0x20);
    local_70 = (undefined4)local_98;
    uStack_6c = local_98._4_4_;
    uStack_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    uStack_5c = 0;
    uStack_58 = 0;
    uStack_54 = 0;
    local_78 = 0xffffffff;
    local_98 = plVar16;
    FUN_180c232c0(&local_98,&local_78,
                  Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LoveChatGameManager_<DelayOver>d__112>__
                 );
  }
  return;
}


// ==== LoveChatGameManager$$DelayOver @ 180902db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__DelayOver(LoveChatGameManager_o *__this,MethodInfo *method)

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
  LoveChatGameManager_o *local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4d9b == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d74 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d9b = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  local_30 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_180902e77;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_180902e77:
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
  FUN_180c232c0(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LoveChatGameManager_<DelayOver>d__112>__
               );
  return;
}


// ==== LoveChatGameManager$$ShowSetText @ 180902ee0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ShowSetText
               (LoveChatGameManager_o *__this,System_String_o *word,int32_t i,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 local_res8;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (DAT_1826c4d3a == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e2c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d3a = '\x01';
  }
  pUVar1 = (__this->fields).setTextObj;
  pUVar2 = (__this->fields).setTextTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar4 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if ((lVar4 == 0) ||
     (plVar5 = (longlong *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_GameObject_GetComponent<Text>__),
     plVar5 == (longlong *)0x0)) goto LAB_180903278;
  (**(code **)(*plVar5 + 0x5e0))(plVar5,word,*(undefined8 *)(*plVar5 + 0x5e8));
  if (i != -1) {
    if (i == 1) {
      plVar5 = (longlong *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_GameObject_GetComponent<Text>__);
      if (plVar5 == (longlong *)0x0) goto LAB_180903278;
      fVar8 = (__this->fields).GreenColor.fields.r;
      fVar9 = (__this->fields).GreenColor.fields.g;
      fVar10 = (__this->fields).GreenColor.fields.b;
      fVar11 = (__this->fields).GreenColor.fields.a;
    }
    else {
      if (i != 2) goto LAB_18090303b;
      plVar5 = (longlong *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar4,Method_UnityEngine_GameObject_GetComponent<Text>__);
      if (plVar5 == (longlong *)0x0) goto LAB_180903278;
      fVar8 = (__this->fields).RedColor.fields.r;
      fVar9 = (__this->fields).RedColor.fields.g;
      fVar10 = (__this->fields).RedColor.fields.b;
      fVar11 = (__this->fields).RedColor.fields.a;
    }
    local_38 = CONCAT44(fVar9,fVar8);
    uStack_30 = CONCAT44(fVar11,fVar10);
    (**(code **)(*plVar5 + 0x2a0))(plVar5,&local_38,*(undefined8 *)(*plVar5 + 0x2a8));
  }
LAB_18090303b:
  pUVar2 = (__this->fields).personTrans;
  if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
     (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__),
     lVar4 != 0)) {
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cec70 = pcVar6;
    }
    (*DAT_1826cec70)(lVar4,&local_res8);
    pUVar2 = (__this->fields).setTextTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826ca918 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
        if (pcVar6 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ca918 = pcVar6;
      }
      iVar3 = (*DAT_1826ca918)(pUVar2);
      if (iVar3 < 2) {
        return;
      }
      pUVar2 = (__this->fields).setTextView;
      if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
         (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__),
         lVar4 != 0)) {
        local_res8 = UnityEngine_RectTransform__get_sizeDelta(lVar4,0);
        pUVar2 = (__this->fields).setTextView;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__);
          local_38 = CONCAT44(local_res8._4_4_ + DAT_1823665fc,(int)local_res8);
          if (lVar4 != 0) {
            local_res8 = local_38;
            if (DAT_1826cefc0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar6 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cefc0 = pcVar6;
            }
            (*DAT_1826cefc0)(lVar4,&local_res8);
            pUVar2 = (__this->fields).setTextDk;
            if ((pUVar2 != (UnityEngine_Transform_o *)0x0) &&
               (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__
                                  ), lVar4 != 0)) {
              local_res8 = UnityEngine_RectTransform__get_sizeDelta(lVar4,0);
              pUVar2 = (__this->fields).setTextDk;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                lVar4 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar2,Method_UnityEngine_Component_GetComponent<RectTransform>__
                                  );
                local_38 = CONCAT44(local_res8._4_4_ + DAT_1823665fc,(int)local_res8);
                if (lVar4 != 0) {
                  local_res8 = local_38;
                  if (DAT_1826cefc0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cefc0 = pcVar6;
                  }
                  (*DAT_1826cefc0)(lVar4,&local_res8);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180903278:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ShowWordsAllWord @ 1809032d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool LoveChatGameManager__ShowWordsAllWord
               (LoveChatGameManager_o *__this,int32_t wordsID,int32_t wordCount,MethodInfo *method)

{
  LoveChatCom_o *pLVar1;
  int32_t iVar2;
  undefined8 uVar3;
  uint uVar4;
  LoveChatCom_array *pLVar5;
  
  pLVar5 = (__this->fields).wordsIDCom;
  uVar4 = 0;
  if (pLVar5 != (LoveChatCom_array *)0x0) {
    do {
      if ((int)pLVar5->max_length <= (int)uVar4) {
        return false;
      }
      if (pLVar5 == (LoveChatCom_array *)0x0) break;
      if ((uint)pLVar5->max_length <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      pLVar1 = pLVar5->m_Items[(int)uVar4];
      if (pLVar1 == (LoveChatCom_o *)0x0) break;
      if ((((pLVar1->fields).isClick != false) &&
          (iVar2 = LoveChatGameManager__GetWordsID(__this,(pLVar1->fields).wordID,(MethodInfo *)0x0)
          , iVar2 == wordsID)) && (wordCount = wordCount + -1, wordCount == 0)) {
        return true;
      }
      pLVar5 = (__this->fields).wordsIDCom;
      uVar4 = uVar4 + 1;
    } while (pLVar5 != (LoveChatCom_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$CalculatePointToNxet @ 180903390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__CalculatePointToNxet
               (LoveChatGameManager_o *__this,int32_t _cnt,MethodInfo *method)

{
  LoveChatCom_array *pLVar1;
  PoolChar_o *pPVar2;
  System_Collections_Generic_List_int__o *pSVar3;
  char cVar4;
  int32_t iVar5;
  undefined8 uVar6;
  System_Int32_array *pSVar7;
  uint _cnt2;
  float angle;
  
  _cnt2 = 0;
  if (DAT_1826c4d3c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d4c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d3c = '\x01';
  }
  pSVar7 = (__this->fields).wordsID;
  if (pSVar7 != (System_Int32_array *)0x0) {
    do {
      if ((int)pSVar7->max_length <= (int)_cnt2) {
        return;
      }
      if (pSVar7 == (System_Int32_array *)0x0) break;
      if ((uint)pSVar7->max_length <= _cnt2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      iVar5 = LoveChatGameManager__GetWordsID(__this,pSVar7->m_Items[(int)_cnt2],(MethodInfo *)0x0);
      if (_cnt != _cnt2) {
        pLVar1 = (__this->fields).wordsIDCom;
        if (pLVar1 == (LoveChatCom_array *)0x0) break;
        if ((uint)pLVar1->max_length <= _cnt2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if (pLVar1->m_Items[(int)_cnt2] == (LoveChatCom_o *)0x0) break;
        if ((pLVar1->m_Items[(int)_cnt2]->fields).isClick == false) {
          pPVar2 = (__this->fields).PoolCom;
          if ((pPVar2 == (PoolChar_o *)0x0) ||
             (pSVar3 = (pPVar2->fields).fondnessWordsID,
             pSVar3 == (System_Collections_Generic_List_int__o *)0x0)) break;
          cVar4 = FUN_180002540(pSVar3,iVar5);
          if (cVar4 != '\0') {
            angle = LoveChatGameManager__ShowPointToNextAngle(__this,_cnt,_cnt2,(MethodInfo *)0x0);
            pLVar1 = (__this->fields).wordsIDCom;
            if (pLVar1 != (LoveChatCom_array *)0x0) {
              if ((uint)pLVar1->max_length <= (uint)_cnt) {
                uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar6,0);
              }
              if (pLVar1->m_Items[_cnt] != (LoveChatCom_o *)0x0) {
                LoveChatCom__ShowArrow(pLVar1->m_Items[_cnt],angle,(MethodInfo *)0x0);
                return;
              }
            }
            break;
          }
        }
      }
      _cnt2 = _cnt2 + 1;
      pSVar7 = (__this->fields).wordsID;
    } while (pSVar7 != (System_Int32_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ShowPointToNextAngle @ 180903540

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float LoveChatGameManager__ShowPointToNextAngle
                (LoveChatGameManager_o *__this,int32_t _cnt1,int32_t _cnt2,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar7 = 0;
  if (DAT_1826c4dd2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e14 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dd2 = '\x01';
  }
  iVar6 = (__this->fields).width;
  lVar4 = FUN_18011e230(LoveChatGameManager_coords_TypeInfo);
  *(int *)(lVar4 + 0x10) = _cnt1 / iVar6;
  *(int *)(lVar4 + 0x14) = _cnt1 % iVar6;
  iVar6 = (__this->fields).width;
  lVar5 = FUN_18011e230(LoveChatGameManager_coords_TypeInfo);
  iVar3 = _cnt2 / iVar6;
  *(int *)(lVar5 + 0x10) = iVar3;
  iVar6 = _cnt2 % iVar6;
  *(int *)(lVar5 + 0x14) = iVar6;
  iVar1 = *(int *)(lVar4 + 0x14);
  if (iVar1 == iVar6) {
    iVar7 = 0;
    if (*(int *)(lVar4 + 0x10) <= iVar3) {
      iVar7 = 0xb4;
    }
  }
  else {
    iVar2 = *(int *)(lVar4 + 0x10);
    if (iVar2 == iVar3) {
      iVar7 = -0x5a;
      if (iVar1 <= iVar6) {
        iVar7 = 0x5a;
      }
    }
    else if (iVar2 < iVar3) {
      if ((iVar2 < iVar3) && (iVar7 = -0x87, iVar1 <= iVar6)) {
        iVar7 = 0x87;
      }
    }
    else {
      iVar7 = -0x2d;
      if (iVar1 <= iVar6) {
        iVar7 = 0x2d;
      }
    }
  }
  return (float)iVar7;
}


// ==== LoveChatGameManager$$GetWordsID @ 180903680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t LoveChatGameManager__GetWordsID
                  (LoveChatGameManager_o *__this,int32_t wordID,MethodInfo *method)

{
  System_Collections_Generic_Dictionary_int__int__o *pSVar1;
  undefined8 *puVar2;
  int iVar3;
  int32_t iVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d45 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30db0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30db4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d45 = '\x01';
  }
  pSVar1 = (__this->fields).WordToWords;
  if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
    puVar2 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)
                  (Method_System_Collections_Generic_Dictionary<int,_int>_ContainsKey__ + 0x18) +
                0xc0) + 0x88);
    iVar3 = (*(code *)*puVar2)(pSVar1,wordID,puVar2);
    if (iVar3 < 0) {
      return -1;
    }
    pSVar1 = (__this->fields).WordToWords;
    if (pSVar1 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
      iVar4 = FUN_18000aba0(pSVar1,wordID);
      return iVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$GameOver @ 180903750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__GameOver(LoveChatGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerDataSystem_o *pPVar3;
  PlayerDataModel_o *pPVar4;
  FrameWork_SceneManager_o *__this_00;
  char cVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d63 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30d8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d63 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0)) {
    PlayerDataSystem__SetNPCPersionShip
              (pPVar3,(__this->fields).npcID,(__this->fields).______,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) &&
       ((pPVar3 = (pFVar2->fields).GetPlayerDataSystem, pPVar3 != (PlayerDataSystem_o *)0x0 &&
        ((pPVar4 = (pPVar3->fields).model, pPVar4 != (PlayerDataModel_o *)0x0 &&
         ((pPVar4->fields).allreadyChatNpcList != (System_Collections_Generic_List_int__o *)0x0)))))
       ) {
      cVar5 = FUN_180002540();
      if (cVar5 == '\0') {
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
             (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)
             ) || (pPVar3 = (pFVar2->fields).GetPlayerDataSystem,
                  pPVar3 == (PlayerDataSystem_o *)0x0)) ||
           ((pPVar4 = (pPVar3->fields).model, pPVar4 == (PlayerDataModel_o *)0x0 ||
            ((pPVar4->fields).allreadyChatNpcList == (System_Collections_Generic_List_int__o *)0x0))
           )) goto LAB_180903956;
        FUN_180003cf0();
      }
      if (DAT_1826c4d4d == '\0') {
        local_28 = 0;
        local_20 = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e38 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e3c + DAT_1826bf490),
                      &local_28);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4d4d = '\x01';
      }
      LoveChatGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)
         ) {
        FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
LAB_180903956:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$ReleaseSmallGame @ 180903960

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__ReleaseSmallGame(LoveChatGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  code *pcVar6;
  longlong lVar7;
  System_Object_array *pSVar8;
  Il2CppObject *pIVar9;
  undefined8 uVar10;
  undefined4 local_res18 [2];
  
  if (DAT_1826c4dac == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30dd8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30ddc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dac = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar5);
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
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_UIManager;
          pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          local_res18[0] = 7;
          pIVar9 = (Il2CppObject *)FUN_18011de60(PhonePanel_PhoneType_TypeInfo,local_res18);
          if (pSVar8 != (System_Object_array *)0x0) {
            if (pIVar9 != (Il2CppObject *)0x0) {
              lVar7 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class);
              if (lVar7 == 0) {
                uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar10,0);
              }
            }
            if ((int)pSVar8->max_length == 0) {
              uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar10,0);
            }
            pSVar8->m_Items[0] = pIVar9;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,10,false,pSVar8,(MethodInfo *)0x0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar1->fields).m_MessageManager;
                pSVar8 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                local_res18[0] = CONCAT31(local_res18[0]._1_3_,1);
                pIVar9 = (Il2CppObject *)FUN_18011de60(bool_TypeInfo,local_res18);
                if (pSVar8 != (System_Object_array *)0x0) {
                  if (pIVar9 != (Il2CppObject *)0x0) {
                    lVar7 = FUN_18011e180(pIVar9,(((pSVar8->obj).klass)->_1).element_class);
                    if (lVar7 == 0) {
                      uVar10 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar10,0);
                    }
                  }
                  if ((int)pSVar8->max_length == 0) {
                    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar10,0);
                  }
                  pSVar8->m_Items[0] = pIVar9;
                  if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
                    FrameWork_MessageManager__DelayDispatchMessage
                              (__this_01,0x138a,pSVar8,(MethodInfo *)0x0);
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


// ==== LoveChatGameManager$$SmallOverAction @ 180903ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__SmallOverAction(LoveChatGameManager_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d4d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d4d = '\x01';
  }
  LoveChatGameManager__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 == (FrameWork_SceneManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
  return;
}


// ==== LoveChatGameManager$$.ctor @ 180903d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager___ctor(LoveChatGameManager_o *__this,MethodInfo *method)

{
  undefined8 *puVar1;
  System_String_array *pSVar2;
  longlong lVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  System_Collections_Generic_Dictionary_int__string__o *pSVar5;
  System_Collections_Generic_Dictionary_int__PoolChar__o *pSVar6;
  System_Collections_Generic_Dictionary_int__int__o *pSVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d88 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d88 = '\x01';
  }
  pSVar2 = (System_String_array *)FUN_18010dcc0(string___TypeInfo,3);
  if (pSVar2 != (System_String_array *)0x0) {
    if ((STR__size_18____size_____________________26fc618 != (System_String_o *)0x0) &&
       (lVar3 = FUN_18011e180(STR__size_18____size_____________________26fc618,
                              (((pSVar2->obj).klass)->_1).element_class), lVar3 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((int)pSVar2->max_length == 0) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar2->m_Items[0] = STR__size_18____size_____________________26fc618;
    if ((STR__size_18____size_____________________26fcbf0 != (System_String_o *)0x0) &&
       (lVar3 = FUN_18011e180(STR__size_18____size_____________________26fcbf0,
                              (((pSVar2->obj).klass)->_1).element_class), lVar3 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pSVar2->max_length < 2) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar2->m_Items[1] = STR__size_18____size_____________________26fcbf0;
    if ((STR__size_18____size_____________________26fc448 != (System_String_o *)0x0) &&
       (lVar3 = FUN_18011e180(STR__size_18____size_____________________26fc448,
                              (((pSVar2->obj).klass)->_1).element_class), lVar3 == 0)) {
      uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    if ((uint)pSVar2->max_length < 3) {
      uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar8,0);
    }
    pSVar2->m_Items[2] = STR__size_18____size_____________________26fc448;
    (__this->fields).words = pSVar2;
    (__this->fields).maxRound = 8;
    pSVar4 = (System_Collections_Generic_List_int__o *)
             FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
    FUN_18000a950(pSVar4);
    (__this->fields).nowhotlist = pSVar4;
    pSVar5 = (System_Collections_Generic_Dictionary_int__string__o *)
             FUN_18011e230(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
    if (pSVar5 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
      puVar1 = (undefined8 *)
               **(undefined8 **)
                 (*(longlong *)
                   (Method_System_Collections_Generic_Dictionary<int,_string>__ctor__ + 0x18) + 0xc0
                 );
      (*(code *)*puVar1)(pSVar5,0,0,puVar1);
      (__this->fields).wordIdToName = pSVar5;
      pSVar5 = (System_Collections_Generic_Dictionary_int__string__o *)
               FUN_18011e230(System_Collections_Generic_Dictionary<int,_string>_TypeInfo);
      if (pSVar5 != (System_Collections_Generic_Dictionary_int__string__o *)0x0) {
        puVar1 = (undefined8 *)
                 **(undefined8 **)
                   (*(longlong *)
                     (Method_System_Collections_Generic_Dictionary<int,_string>__ctor__ + 0x18) +
                   0xc0);
        (*(code *)*puVar1)(pSVar5,0,0,puVar1);
        (__this->fields).wordsIdToName = pSVar5;
        pSVar6 = (System_Collections_Generic_Dictionary_int__PoolChar__o *)
                 FUN_18011e230(System_Collections_Generic_Dictionary<int,_PoolChar>_TypeInfo);
        if (pSVar6 != (System_Collections_Generic_Dictionary_int__PoolChar__o *)0x0) {
          puVar1 = (undefined8 *)
                   **(undefined8 **)
                     (*(longlong *)
                       (Method_System_Collections_Generic_Dictionary<int,_PoolChar>__ctor__ + 0x18)
                     + 0xc0);
          (*(code *)*puVar1)(pSVar6,0,0,puVar1);
          (__this->fields).npcIdToPools = pSVar6;
          pSVar7 = (System_Collections_Generic_Dictionary_int__int__o *)
                   FUN_18011e230(System_Collections_Generic_Dictionary<int,_int>_TypeInfo);
          if (pSVar7 != (System_Collections_Generic_Dictionary_int__int__o *)0x0) {
            puVar1 = (undefined8 *)
                     **(undefined8 **)
                       (*(longlong *)
                         (Method_System_Collections_Generic_Dictionary<int,_int>__ctor__ + 0x18) +
                       0xc0);
            (*(code *)*puVar1)(pSVar7,0,0,puVar1);
            (__this->fields).WordToWords = pSVar7;
            pSVar4 = (System_Collections_Generic_List_int__o *)
                     FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
            FUN_18000a950(pSVar4);
            (__this->fields).showWordsCnt = pSVar4;
            (__this->fields).super.panelType = 1;
            UnityEngine_Component___ctor(__this,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== LoveChatGameManager$$<Loading>b__73_0 @ 180904040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__<Loading>b__73_0(LoveChatGameManager_o *__this,MethodInfo *method)

{
  LoveChatGameManager__GameOver(__this,(MethodInfo *)0x0);
  return;
}


// ==== LoveChatGameManager$$<Loading>b__73_1 @ 180904050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__<Loading>b__73_1(LoveChatGameManager_o *__this,MethodInfo *method)

{
  (__this->fields).ESC = false;
  return;
}


// ==== LoveChatGameManager$$<DelayStart>b__89_0 @ 180904060

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager__<DelayStart>b__89_0(LoveChatGameManager_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Button_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  PlayerDataSystem_o *pPVar5;
  PlayerDataModel_o *pPVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar10;
  undefined8 uVar11;
  int32_t local_res8 [2];
  
  if (DAT_1826c4d5d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x30e44 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d5d = '\x01';
  }
  iVar1 = (__this->fields).xinzhi;
  if (iVar1 < 1) {
    return;
  }
  (__this->fields).xinzhi = iVar1 + -1;
  pUVar2 = (__this->fields).xinzhiBtn;
  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar2);
    if (lVar8 != 0) {
      if (DAT_1826cac48 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
        if (pcVar7 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826cac48 = pcVar7;
      }
      lVar8 = (*DAT_1826cac48)(lVar8,0);
      if (lVar8 != 0) {
        plVar9 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR______26fc918 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR______26fc918,(((pars->obj).klass)->_1).element_class),
             lVar8 == 0)) {
            uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          if ((int)pars->max_length == 0) {
            uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar11,0);
          }
          pars->m_Items[0] = STR______26fc918;
          if (__this_00 != (LanguageTools_o *)0x0) {
            pSVar10 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
            local_res8[0] = (__this->fields).xinzhi;
            uVar11 = FUN_18011de60(int_TypeInfo,local_res8);
            uVar11 = System_String__Concat(pSVar10,STR_____26dc0e0,uVar11,0);
            if (plVar9 != (longlong *)0x0) {
              (**(code **)(*plVar9 + 0x5e0))(plVar9,uVar11,*(undefined8 *)(*plVar9 + 0x5e8));
              LoveChatGameManager__RollTurnOn(__this,(MethodInfo *)0x0);
              pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar4 = (pFVar3->fields).m_PlayerManager,
                   pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
                  (pPVar5 = (pFVar4->fields).GetPlayerDataSystem,
                  pPVar5 != (PlayerDataSystem_o *)0x0)) &&
                 (pPVar6 = (pPVar5->fields).model, pPVar6 != (PlayerDataModel_o *)0x0)) {
                (pPVar6->fields).loveChatXinZhi = (__this->fields).xinzhi;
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


// ==== LoveChatGameManager.<>c__DisplayClass92_0$$<CreateNpc>b__0 @ 180904310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LoveChatGameManager_<>c__DisplayClass92_0__<CreateNpc>b__0
               (LoveChatGameManager___c__DisplayClass92_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  LoveChatGameManager_o *pLVar1;
  UnityEngine_Transform_o *pUVar2;
  char cVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d98 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d98 = '\x01';
  }
  pLVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pLVar1,0,0);
  if (cVar3 == '\0') {
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Inequality(s,0,0);
    if (cVar3 != '\0') {
      pLVar1 = (__this->fields).__4__this;
      if ((((pLVar1 == (LoveChatGameManager_o *)0x0) ||
           (pUVar2 = (pLVar1->fields).personTrans, pUVar2 == (UnityEngine_Transform_o *)0x0)) ||
          (lVar4 = UnityEngine_Transform__GetChild(pUVar2,(__this->fields).index,0), lVar4 == 0)) ||
         ((lVar4 = UnityEngine_Transform__GetChild(lVar4,0,0), lVar4 == 0 ||
          (lVar4 = UnityEngine_Component__GetComponent<Renderer>
                             (lVar4,Method_UnityEngine_Component_GetComponent<Image>__), lVar4 == 0)
          ))) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_UI_Image__set_sprite(lVar4,s,0);
      return;
    }
  }
  return;
}


