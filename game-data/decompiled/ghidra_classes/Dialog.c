// ==== Dialog$$Awake @ 1803d08d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__Awake(Dialog_o *__this,MethodInfo *method)

{
  char cVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f1b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f1b = '\x01';
  }
  pUVar2 = (__this->fields).anim;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar1 = UnityEngine_Object__op_Equality(pUVar2,0,0);
  if (cVar1 != '\0') {
    pUVar2 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    (__this->fields).anim = pUVar2;
  }
  return;
}


// ==== Dialog$$Start @ 1803d0990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__Start(Dialog_o *__this,MethodInfo *method)

{
  MethodInfo *pMVar1;
  longlong lVar2;
  System_Action_o *pSVar3;
  code *pcVar4;
  undefined8 uVar5;
  System_Action_o *pSVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar6 = (System_Action_o *)0x0;
  if (DAT_1826c2f84 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f84 = '\x01';
  }
  pSVar3 = (__this->fields).onDialogCompleteClosed;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  pMVar1 = (__this->klass->vtable)._8_OnDialogCompleteClosed.method;
  *(Il2CppMethodPointer *)(lVar2 + 0x10) = pMVar1->methodPointer;
  *(MethodInfo **)(lVar2 + 0x28) = pMVar1;
  *(Dialog_o **)(lVar2 + 0x20) = __this;
  pSVar3 = (System_Action_o *)System_Delegate__Combine(pSVar3,lVar2,0);
  if (pSVar3 != (System_Action_o *)0x0) {
    if (pSVar3->klass == System_Action_TypeInfo) {
      pSVar6 = pSVar3;
    }
    if (pSVar6 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar3);
    }
  }
  (__this->fields).onDialogCompleteClosed = pSVar6;
  lVar2 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Canvas>__);
  if (DAT_1826cdb48 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Camera::get_main()");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Camera::get_main()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdb48 = pcVar4;
  }
  uVar5 = (*DAT_1826cdb48)();
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d3d40 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Canvas::set_worldCamera(UnityEngine.Camera)");
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Canvas::set_worldCamera(UnityEngine.Camera)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d3d40 = pcVar4;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803d0aca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d3d40)(lVar2,uVar5);
  return;
}


// ==== Dialog$$Update @ 1803d0b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__Update(Dialog_o *__this,MethodInfo *method)

{
  char cVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d4a60 = pcVar2;
  }
  cVar1 = (*DAT_1826d4a60)(0x1b);
  if (cVar1 == '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001803d0b5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_Close.methodPtr)(__this,(__this->klass->vtable)._7_Close.method);
  return;
}


// ==== Dialog$$Show @ 1803d0b80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__Show(Dialog_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  char cVar2;
  bool bVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f79 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f79 = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar4;
  }
  lVar5 = (*DAT_1826cda70)(__this);
  if (lVar5 == 0) goto LAB_1803d0d0c;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar4 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar4;
  }
  (*DAT_1826ccce0)(lVar5);
  pUVar1 = (__this->fields).anim;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if (cVar2 != '\0') {
    bVar3 = Dialog__IsIdle(__this,(MethodInfo *)0x0);
    if (bVar3) {
      (__this->fields).isShowing = true;
      pUVar1 = (__this->fields).anim;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        UnityEngine_Animator__SetTriggerString(pUVar1,STR_show_26dbb78,0);
        __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
                    (__this->fields).onDialogOpened;
        if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
          System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                    (__this_00,(Il2CppObject *)__this,Method_System_Action<Dialog>_Invoke__);
          goto LAB_1803d0cc6;
        }
      }
LAB_1803d0d0c:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
LAB_1803d0cc6:
  if ((((__this->fields).enableAd != false) && (((CUtils_TypeInfo->_2).bitflags2 & 2) != 0)) &&
     ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return;
}


// ==== Dialog$$Close @ 1803d0d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__Close(Dialog_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_AnimationClip_o *pUVar2;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  intptr_t *piVar3;
  char cVar4;
  bool bVar5;
  Timer_Task_o *task;
  code *pcVar6;
  undefined8 uVar7;
  float delay;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c2f2b == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c64 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f2b = '\x01';
  }
  if ((__this->fields).isShowing == false) {
    return;
  }
  (__this->fields).isShowing = false;
  pUVar1 = (__this->fields).anim;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
  if ((cVar4 != '\0') && (bVar5 = Dialog__IsIdle(__this,(MethodInfo *)0x0), bVar5)) {
    pUVar2 = (__this->fields).hidingAnimation;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar4 = UnityEngine_Object__op_Inequality(pUVar2,0,0);
    if (cVar4 != '\0') {
      pUVar1 = (__this->fields).anim;
      if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_1803d0fba;
      UnityEngine_Animator__SetTriggerString(pUVar1,STR_hide_26dc388,0);
      pUVar2 = (__this->fields).hidingAnimation;
      if (pUVar2 == (UnityEngine_AnimationClip_o *)0x0) goto LAB_1803d0fba;
      delay = (float)UnityEngine_AnimationClip__get_length(pUVar2,0);
      task = (Timer_Task_o *)FUN_18011e230(Timer_Task_TypeInfo);
      piVar3 = Method_Dialog_DoClose__;
      (task->fields).super.super.method_ptr = *Method_Dialog_DoClose__;
      (task->fields).super.super.method = (intptr_t)piVar3;
      (task->fields).super.super.m_target = (Il2CppObject *)__this;
      Timer__Schedule((UnityEngine_MonoBehaviour_o *)__this,delay,task,(MethodInfo *)0x0);
      goto LAB_1803d0f70;
    }
  }
  if (DAT_1826c2f9d == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c6c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f9d = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onDialogClosed;
  if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
LAB_1803d0fba:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (__this_00,(Il2CppObject *)__this,Method_System_Action<Dialog>_Invoke__);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar6 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cda70 = pcVar6;
  }
  uVar7 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar7);
  __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).onDialogCompleteClosed;
  if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
  }
LAB_1803d0f70:
  if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  return;
}


// ==== Dialog$$DoClose @ 1803d0fc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__DoClose(Dialog_o *__this,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  FrameWork_TimerCallback_o *__this_01;
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c2f9d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f9d = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
              (__this->fields).onDialogClosed;
  if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (__this_00,(Il2CppObject *)__this,Method_System_Action<Dialog>_Invoke__);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  uVar2 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar2);
  __this_01 = (FrameWork_TimerCallback_o *)(__this->fields).onDialogCompleteClosed;
  if (__this_01 != (FrameWork_TimerCallback_o *)0x0) {
    FrameWork_TimerCallback__Invoke(__this_01,(MethodInfo *)0x0);
  }
  return;
}


// ==== Dialog$$Hide @ 1803d10d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__Hide(Dialog_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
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
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2,0);
  (__this->fields).isShowing = false;
  return;
}


// ==== Dialog$$IsIdle @ 1803d1180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dialog__IsIdle(Dialog_o *__this,MethodInfo *method)

{
  UnityEngine_AnimatorStateInfo_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined1 uVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  int32_t local_18;
  
  if (DAT_1826c2f44 == '\0') {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c74 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f44 = '\x01';
  }
  pUVar2 = (__this->fields).anim;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  if (DAT_1826d1998 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                                  );
    if (pcVar4 == (code *)0x0) {
      uVar5 = FUN_180116240(
                           "UnityEngine.Animator::GetAnimatorStateInfo(System.Int32,UnityEngine.StateInfoIndex,UnityEngine.AnimatorStateInfo&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826d1998 = pcVar4;
  }
  (*DAT_1826d1998)(pUVar2,0,0,&local_38);
  pUVar1 = &(__this->fields).info;
  (pUVar1->fields).m_Name = (int32_t)local_38;
  (__this->fields).info.fields.m_Path = local_38._4_4_;
  (__this->fields).info.fields.m_FullPath = (int32_t)uStack_30;
  (__this->fields).info.fields.m_NormalizedTime = uStack_30._4_4_;
  (__this->fields).info.fields.m_Length = (float)local_28;
  (__this->fields).info.fields.m_Speed = local_28._4_4_;
  (__this->fields).info.fields.m_SpeedMultiplier = (float)uStack_20;
  (__this->fields).info.fields.m_Tag = uStack_20._4_4_;
  (__this->fields).info.fields.m_Loop = local_18;
  uVar3 = FUN_181c01640(pUVar1,STR_Idle_26daba0);
  return (bool)uVar3;
}


// ==== Dialog$$IsShowing @ 1803d1290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool Dialog__IsShowing(Dialog_o *__this,MethodInfo *method)

{
  return (__this->fields).isShowing;
}


// ==== Dialog$$OnDialogCompleteClosed @ 1803d12a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Dialog__OnDialogCompleteClosed(Dialog_o *__this,MethodInfo *method)

{
  MethodInfo *pMVar1;
  longlong lVar2;
  System_Action_o *pSVar3;
  System_Action_o *pSVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar4 = (System_Action_o *)0x0;
  if (DAT_1826c2f50 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c2f50 = '\x01';
  }
  pSVar3 = (__this->fields).onDialogCompleteClosed;
  lVar2 = FUN_18011e230(System_Action_TypeInfo);
  pMVar1 = (__this->klass->vtable)._8_OnDialogCompleteClosed.method;
  *(Il2CppMethodPointer *)(lVar2 + 0x10) = pMVar1->methodPointer;
  *(MethodInfo **)(lVar2 + 0x28) = pMVar1;
  *(Dialog_o **)(lVar2 + 0x20) = __this;
  pSVar3 = (System_Action_o *)System_Delegate__Remove(pSVar3,lVar2,0);
  if (pSVar3 != (System_Action_o *)0x0) {
    if (pSVar3->klass == System_Action_TypeInfo) {
      pSVar4 = pSVar3;
    }
    if (pSVar4 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar3);
    }
  }
  (__this->fields).onDialogCompleteClosed = pSVar4;
  return;
}


