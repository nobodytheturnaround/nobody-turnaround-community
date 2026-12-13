// ==== LeaveHomePanel.<>c.<<LeveHome>b__3_0>d$$MoveNext @ 18001dd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel_<>c_<<LeveHome>b__3_0>d__MoveNext
               (LeaveHomePanel___c___LeveHome_b__3_0_d_o *__this,MethodInfo *method)

{
  FUN_1808f2f50(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LeaveHomePanel.<LeveHome>d__3$$MoveNext @ 18001dd30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel_<LeveHome>d__3__MoveNext
               (LeaveHomePanel__LeveHome_d__3_o *__this,MethodInfo *method)

{
  FUN_1808f2fe0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== LeaveHomePanel$$HidePanel @ 1808f2890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel__HidePanel(LeaveHomePanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c4d42 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e700 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d42 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0x9f,(MethodInfo *)0x0);
  return;
}


// ==== LeaveHomePanel$$ShowPanel @ 1808f2940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel__ShowPanel
               (LeaveHomePanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  FrameWork_UIManager_o *pFVar3;
  longlong lVar4;
  longlong *plVar5;
  System_Object_array *pSVar6;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  System_String_o *pSVar7;
  undefined8 uVar8;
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
  System_Object_array *local_30;
  undefined8 local_28;
  
  if (DAT_1826c4db5 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e710 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e714 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4db5 = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar2->fields)._curmaptype == 9) {
      if (DAT_1826c4da1 == '\0') {
        local_78 = (longlong *)0x0;
        uStack_70 = 0;
        uStack_68 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e708 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e70c + DAT_1826bf490),
                      &local_78);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4da1 = '\x01';
      }
      local_54 = 0;
      local_28 = 0;
      local_30 = objs;
      lVar4 = System_Threading_Thread__get_CurrentThread(0);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if (((*(longlong *)(lVar4 + 0x40) != 0) &&
          (plVar5 = *(longlong **)(*(longlong *)(lVar4 + 0x40) + 0x18), plVar5 != (longlong *)0x0))
         || (plVar5 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
            plVar5 != (longlong *)0x0)) {
        (**(code **)(*plVar5 + 400))(plVar5,*(undefined8 *)(*plVar5 + 0x198));
      }
      uStack_70 = 0;
      uStack_68 = 0;
      uStack_60 = 0;
      local_78._0_4_ = SUB84(plVar5,0);
      local_78._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
      local_50 = (undefined4)local_78;
      uStack_4c = local_78._4_4_;
      uStack_48 = 0;
      uStack_44 = 0;
      local_40 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      local_58 = 0xffffffff;
      local_78 = plVar5;
      FUN_180c22f00(&local_78,&local_58,
                    Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LeaveHomePanel_<LeveHome>d__3>__
                   );
      return;
    }
    pFVar3 = (pFVar1->fields).m_UIManager;
    pSVar6 = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
    if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(pFVar3,7,false,pSVar6,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
        pFVar3 = (pFVar1->fields).m_UIManager;
        pSVar6 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR__________270abb0 != (Il2CppObject *)0x0) &&
             (lVar4 = FUN_18011e180(STR__________270abb0,(((pars->obj).klass)->_1).element_class),
             lVar4 == 0)) {
            uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          if ((int)pars->max_length == 0) {
            uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar8,0);
          }
          pars->m_Items[0] = STR__________270abb0;
          if ((__this_00 != (LanguageTools_o *)0x0) &&
             (pSVar7 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0),
             pSVar6 != (System_Object_array *)0x0)) {
            if ((pSVar7 != (System_String_o *)0x0) &&
               (lVar4 = FUN_18011e180(pSVar7,(((pSVar6->obj).klass)->_1).element_class), lVar4 == 0)
               ) {
              uVar8 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            if ((int)pSVar6->max_length == 0) {
              uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar8,0);
            }
            pSVar6->m_Items[0] = (Il2CppObject *)pSVar7;
            if (pFVar3 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(pFVar3,0xc,true,pSVar6,(MethodInfo *)0x0);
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


// ==== LeaveHomePanel$$LeveHome @ 1808f2ca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel__LeveHome(LeaveHomePanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  System_Object_array *local_20;
  undefined8 local_18;
  
  if (DAT_1826c4da1 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e708 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2e70c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da1 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808f2d5b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808f2d5b:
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
  FUN_180c22f00(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LeaveHomePanel_<LeveHome>d__3>__
               );
  return;
}


// ==== LeaveHomePanel.<>c$$.cctor @ 1808f2dc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel_<>c___cctor(MethodInfo *method)

{
  LeaveHomePanel___c_o *pLVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4da9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53160 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53164 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4da9 = '\x01';
  }
  pLVar1 = (LeaveHomePanel___c_o *)FUN_18011e230(LeaveHomePanel_<>c_TypeInfo);
  LeaveHomePanel_<>c_TypeInfo->static_fields->__9 = pLVar1;
  return;
}


// ==== LeaveHomePanel.<>c$$<LeveHome>b__3_0 @ 1808f2e40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void LeaveHomePanel_<>c__<LeveHome>b__3_0(LeaveHomePanel___c_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  if (DAT_1826c4d35 == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50c6c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d35 = '\x01';
  }
  local_34 = 0;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808f2eeb;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808f2eeb:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c22e10(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<LeaveHomePanel_<>c_<<LeveHome>b__3_0>d>__
               );
  return;
}


