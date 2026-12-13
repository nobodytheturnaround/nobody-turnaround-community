// ==== DialogTriggerAnim$$Start @ 181d71cd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogTriggerAnim__Start(DialogTriggerAnim_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d599d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d599d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_DialogTriggerAnim_TriggerAnim__;
    (pCallback->fields).super.super.method_ptr = *Method_DialogTriggerAnim_TriggerAnim__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__AddHandler(__this_00,0x1394,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogTriggerAnim$$TriggerAnim @ 181d71de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogTriggerAnim__TriggerAnim
               (DialogTriggerAnim_o *__this,System_Object_array *pars,MethodInfo *method)

{
  Il2CppObject *pIVar1;
  longlong lVar2;
  code *pcVar3;
  undefined8 uVar4;
  Il2CppObject *pIVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d59a7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c4c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d59a7 = '\x01';
  }
  if (pars != (System_Object_array *)0x0) {
    if ((int)pars->max_length == 0) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pIVar1 = pars->m_Items[0];
    pIVar5 = (Il2CppObject *)0x0;
    if ((pIVar1 != (Il2CppObject *)0x0) && (pIVar1->klass == (Il2CppClass *)string_TypeInfo)) {
      pIVar5 = pIVar1;
    }
    lVar2 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar2 != 0) {
      if (DAT_1826d1dc0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Animator::SetTriggerString(System.String)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetTriggerString(System.String)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1dc0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d71ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826d1dc0)(lVar2,pIVar5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== DialogTriggerAnim$$OnDestroy @ 181d71f00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void DialogTriggerAnim__OnDestroy(DialogTriggerAnim_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  intptr_t *piVar2;
  char cVar3;
  FrameWork_MessageCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a0d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x19c3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a0d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pFVar1,0,0);
  if (cVar3 != '\0') {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pCallback = (FrameWork_MessageCallback_o *)FUN_18011e230(FrameWork_MessageCallback_TypeInfo);
    piVar2 = Method_DialogTriggerAnim_TriggerAnim__;
    (pCallback->fields).super.super.method_ptr = *Method_DialogTriggerAnim_TriggerAnim__;
    (pCallback->fields).super.super.method = (intptr_t)piVar2;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
      FrameWork_MessageManager__RemoveHandler(__this_00,0x1394,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


