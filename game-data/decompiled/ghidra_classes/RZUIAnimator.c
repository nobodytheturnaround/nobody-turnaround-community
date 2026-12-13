// ==== RZUIAnimator$$InitText @ 1805bcac0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIAnimator__InitText(RZUIAnimator_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_FontData_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_UI_Text_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa9 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c35c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa9 = '\x01';
  }
  (__this->fields).isText = false;
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cda70 = pcVar3;
  }
  lVar4 = (*DAT_1826cda70)(__this);
  if (lVar4 != 0) {
    pUVar5 = (UnityEngine_UI_Text_o *)
             UnityEngine_GameObject__GetComponent<Renderer>
                       (lVar4,Method_UnityEngine_GameObject_GetComponent<Text>__);
    (__this->fields).m_text = pUVar5;
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      local_28 = CONCAT44(_UNK_1823674f4,_DAT_1823674f0);
      uStack_20 = CONCAT44(_UNK_1823674fc,_UNK_1823674f8);
      (*(pUVar5->klass->vtable)._23_set_color.methodPtr)
                (pUVar5,&local_28,(pUVar5->klass->vtable)._23_set_color.method);
      pUVar5 = (__this->fields).m_text;
      iVar1 = (__this->fields).fontSize;
      if ((pUVar5 != (UnityEngine_UI_Text_o *)0x0) &&
         (pUVar2 = (pUVar5->fields).m_FontData, pUVar2 != (UnityEngine_UI_FontData_o *)0x0)) {
        if ((pUVar2->fields).m_FontSize != iVar1) {
          (pUVar2->fields).m_FontSize = iVar1;
          (*(pUVar5->klass->vtable)._28_SetVerticesDirty.methodPtr)
                    (pUVar5,(pUVar5->klass->vtable)._28_SetVerticesDirty.method);
          (*(pUVar5->klass->vtable)._27_SetLayoutDirty.methodPtr)
                    (pUVar5,(pUVar5->klass->vtable)._27_SetLayoutDirty.method);
        }
        pUVar5 = (__this->fields).m_text;
        iVar1 = (__this->fields).fontStyle;
        if ((pUVar5 != (UnityEngine_UI_Text_o *)0x0) &&
           (pUVar2 = (pUVar5->fields).m_FontData, pUVar2 != (UnityEngine_UI_FontData_o *)0x0)) {
          if ((pUVar2->fields).m_FontStyle != iVar1) {
            (pUVar2->fields).m_FontStyle = iVar1;
            (*(pUVar5->klass->vtable)._28_SetVerticesDirty.methodPtr)
                      (pUVar5,(pUVar5->klass->vtable)._28_SetVerticesDirty.method);
            (*(pUVar5->klass->vtable)._27_SetLayoutDirty.methodPtr)
                      (pUVar5,(pUVar5->klass->vtable)._27_SetLayoutDirty.method);
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIAnimator$$Update @ 1805bcc60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIAnimator__Update(RZUIAnimator_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_UI_FontData_o *pUVar3;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((__this->fields).isText == false) {
    return;
  }
  pUVar2 = (__this->fields).m_text;
  if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
    local_18 = (__this->fields).color.fields.r;
    fStack_14 = (__this->fields).color.fields.g;
    fStack_10 = (__this->fields).color.fields.b;
    fStack_c = (__this->fields).color.fields.a;
    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
              (pUVar2,&local_18,(pUVar2->klass->vtable)._23_set_color.method);
    pUVar2 = (__this->fields).m_text;
    if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
       (pUVar3 = (pUVar2->fields).m_FontData, pUVar3 != (UnityEngine_UI_FontData_o *)0x0)) {
      iVar1 = (__this->fields).fontSize;
      if ((pUVar3->fields).m_FontSize != iVar1) {
        (pUVar3->fields).m_FontSize = iVar1;
        (*(pUVar2->klass->vtable)._28_SetVerticesDirty.methodPtr)
                  (pUVar2,(pUVar2->klass->vtable)._28_SetVerticesDirty.method);
        (*(pUVar2->klass->vtable)._27_SetLayoutDirty.methodPtr)
                  (pUVar2,(pUVar2->klass->vtable)._27_SetLayoutDirty.method);
      }
      pUVar2 = (__this->fields).m_text;
      if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
         (pUVar3 = (pUVar2->fields).m_FontData, pUVar3 != (UnityEngine_UI_FontData_o *)0x0)) {
        iVar1 = (__this->fields).fontStyle;
        if ((pUVar3->fields).m_FontStyle == iVar1) {
          return;
        }
        (pUVar3->fields).m_FontStyle = iVar1;
        (*(pUVar2->klass->vtable)._28_SetVerticesDirty.methodPtr)
                  (pUVar2,(pUVar2->klass->vtable)._28_SetVerticesDirty.method);
        (*(pUVar2->klass->vtable)._27_SetLayoutDirty.methodPtr)
                  (pUVar2,(pUVar2->klass->vtable)._27_SetLayoutDirty.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZUIAnimator$$AnimatorAudioCountdown @ 1805bcd50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZUIAnimator__AnimatorAudioCountdown(RZUIAnimator_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3a9a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c354 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a9a = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_Expressage_Countdown2_26fbf60,(MethodInfo *)0x0);
  return;
}


