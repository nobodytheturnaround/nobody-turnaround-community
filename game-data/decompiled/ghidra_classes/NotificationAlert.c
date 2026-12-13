// ==== NotificationAlert$$Start @ 18090cd00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NotificationAlert__Start(NotificationAlert_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  undefined1 uVar3;
  UnityEngine_Animator_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4dee == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35210 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35214 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dee = '\x01';
  }
  pUVar4 = (__this->fields).anim;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar4,0,0);
  if (cVar2 != '\0') {
    pUVar4 = (UnityEngine_Animator_o *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    (__this->fields).anim = pUVar4;
  }
  uVar3 = (*(__this->klass->vtable)._5_IsNotificationAlertVisible.methodPtr)
                    (__this,(__this->klass->vtable)._5_IsNotificationAlertVisible.method);
  pUVar1 = (__this->fields).notificationObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ccce0 = pcVar5;
  }
                    /* WARNING: Could not recover jumptable at 0x00018090ce00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,uVar3);
  return;
}


// ==== NotificationAlert$$OnAlertNotification @ 18090ce20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NotificationAlert__OnAlertNotification(NotificationAlert_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e9f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35208 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3520c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e9f = '\x01';
  }
  pUVar1 = (__this->fields).notificationObj;
  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar1,1);
    uVar4 = STR_show_26dbb78;
    pUVar2 = (__this->fields).anim;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d1a40 = pcVar3;
      }
      (*DAT_1826d1a40)(pUVar2,uVar4,1);
      UnityEngine_MonoBehaviour__InvokeDelayed
                (__this,STR_OnAlertComplete_26f9f50,(__this->fields).showAnimationTime,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NotificationAlert$$OnAlertComplete @ 18090cf70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NotificationAlert__OnAlertComplete(NotificationAlert_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e49 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35200 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x35204 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e49 = '\x01';
  }
  pUVar1 = (__this->fields).anim;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_18090d049:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ce4d8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_isActiveAndEnabled()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::get_isActiveAndEnabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826ce4d8 = pcVar3;
  }
  cVar2 = (*DAT_1826ce4d8)(pUVar1);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).anim;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_18090d049;
    UnityEngine_Animator__SetBoolString(pUVar1,STR_show_26dbb78,0,0);
  }
  return;
}


// ==== NotificationAlert$$.ctor @ 18090d050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NotificationAlert___ctor(NotificationAlert_o *__this,MethodInfo *method)

{
  (__this->fields).showAnimationTime = 5.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


