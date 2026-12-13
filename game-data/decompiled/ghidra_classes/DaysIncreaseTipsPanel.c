// ==== DaysIncreaseTipsPanel.<ShowPanel>d__8$$MoveNext @ 18000e990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel_<ShowPanel>d__8__MoveNext
               (DaysIncreaseTipsPanel__ShowPanel_d__8_o *__this,MethodInfo *method)

{
  FUN_1803cdd10(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== DaysIncreaseTipsPanel$$OnWillShowPanel @ 1803cd7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel__OnWillShowPanel(DaysIncreaseTipsPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  return;
}


// ==== DaysIncreaseTipsPanel$$HidePanel @ 1803cd7e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel__HidePanel(DaysIncreaseTipsPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826c2f34 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18068 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f34 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  (__this->fields).isUpdate = false;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__UnloadPanel(__this_00,0xbe,(MethodInfo *)0x0);
  return;
}


// ==== DaysIncreaseTipsPanel$$OnInit @ 1803cd890

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel__OnInit(DaysIncreaseTipsPanel_o *__this,MethodInfo *method)

{
  IPointerHandler_o *pIVar1;
  
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pIVar1 = (__this->fields).handler;
  if (pIVar1 == (IPointerHandler_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (pIVar1->fields).ClickAction = (System_Action_o *)0x0;
  (__this->fields).super.panelType = 2;
  return;
}


// ==== DaysIncreaseTipsPanel$$ShowPanel @ 1803cd8d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel__ShowPanel
               (DaysIncreaseTipsPanel_o *__this,System_Object_array *objs,MethodInfo *method)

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
  DaysIncreaseTipsPanel_o *local_20;
  System_Object_array *local_18;
  undefined8 local_10;
  
  if (DAT_1826c2f6e == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18070 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18074 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f6e = '\x01';
  }
  local_44 = 0;
  local_10 = 0;
  local_20 = __this;
  local_18 = objs;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1803cd99a;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1803cd99a:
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
  FUN_180c1e040(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<DaysIncreaseTipsPanel_<ShowPanel>d__8>__
               );
  return;
}


// ==== DaysIncreaseTipsPanel$$Update @ 1803cda00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel__Update(DaysIncreaseTipsPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Text_o *pUVar2;
  IPointerHandler_o *pIVar3;
  Il2CppObject *pIVar4;
  intptr_t *piVar5;
  code *pcVar6;
  undefined8 uVar7;
  System_Action_o *pSVar8;
  int iVar9;
  float fVar10;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2f57 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x18078 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1807c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f57 = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    fVar1 = (__this->fields).temptime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cb4a8 = pcVar6;
    }
    fVar10 = (float)(*DAT_1826cb4a8)();
    fVar10 = fVar10 + fVar1;
    (__this->fields).temptime = fVar10;
    if (DAT_182365cb8 <= fVar10) {
      (__this->fields).temptime = 0.0;
      iVar9 = (__this->fields).olddays + 1;
      (__this->fields).olddays = iVar9;
      pUVar2 = (__this->fields).text;
      uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar7 = System_Number__FormatInt32(iVar9,0,uVar7,0);
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,uVar7,(pUVar2->klass->vtable)._75_set_text.method);
        if ((__this->fields).olddays < (__this->fields).newdays) {
          return;
        }
        (__this->fields).isUpdate = false;
        pIVar3 = (__this->fields).handler;
        if (pIVar3 != (IPointerHandler_o *)0x0) {
          (pIVar3->fields).ClickAction = (System_Action_o *)0x0;
          pIVar3 = (__this->fields).handler;
          if ((((DaysIncreaseTipsPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((DaysIncreaseTipsPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pSVar8 = DaysIncreaseTipsPanel_<>c_TypeInfo->static_fields->__9__10_0;
          if (pSVar8 == (System_Action_o *)0x0) {
            if ((((DaysIncreaseTipsPanel_<>c_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((DaysIncreaseTipsPanel_<>c_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            pIVar4 = (Il2CppObject *)DaysIncreaseTipsPanel_<>c_TypeInfo->static_fields->__9;
            pSVar8 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar5 = Method_DaysIncreaseTipsPanel_<>c_<Update>b__10_0__;
            (pSVar8->fields).super.super.method_ptr =
                 *Method_DaysIncreaseTipsPanel_<>c_<Update>b__10_0__;
            (pSVar8->fields).super.super.method = (intptr_t)piVar5;
            (pSVar8->fields).super.super.m_target = pIVar4;
            DaysIncreaseTipsPanel_<>c_TypeInfo->static_fields->__9__10_0 = pSVar8;
          }
          if (pIVar3 != (IPointerHandler_o *)0x0) {
            (pIVar3->fields).ClickAction = pSVar8;
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== DaysIncreaseTipsPanel.<>c$$.cctor @ 1803cdc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel_<>c___cctor(MethodInfo *method)

{
  DaysIncreaseTipsPanel___c_o *pDVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f3e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x53214 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f3e = '\x01';
  }
  pDVar1 = (DaysIncreaseTipsPanel___c_o *)FUN_18011e230(DaysIncreaseTipsPanel_<>c_TypeInfo);
  DaysIncreaseTipsPanel_<>c_TypeInfo->static_fields->__9 = pDVar1;
  return;
}


// ==== DaysIncreaseTipsPanel.<>c$$<Update>b__10_0 @ 1803cdc80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DaysIncreaseTipsPanel_<>c__<Update>b__10_0
               (DaysIncreaseTipsPanel___c_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f5a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x514c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f5a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__PopPanel(__this_00,(MethodInfo *)0x0);
  return;
}


