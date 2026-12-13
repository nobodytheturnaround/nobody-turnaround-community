// ==== storySelectTrigger$$get_isLock @ 1805c3c10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool storySelectTrigger__get_isLock(storySelectTrigger_o *__this,MethodInfo *method)

{
  return (__this->fields)._islock;
}


// ==== storySelectTrigger$$set_isLock @ 181784ee0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void storySelectTrigger__set_isLock(storySelectTrigger_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (__this->fields)._islock = value;
  if (value) {
    pUVar2 = (__this->fields).lockobj;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2,CONCAT71(in_register_00000011,1));
      pUVar1 = (__this->fields).text;
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        local_18 = _DAT_1823673c0;
        uStack_14 = _UNK_1823673c4;
        uStack_10 = _UNK_1823673c8;
        uStack_c = _UNK_1823673cc;
        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                  (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
  else {
    pUVar1 = (__this->fields).text;
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      local_18 = _DAT_182367630;
      uStack_14 = _UNK_182367634;
      uStack_10 = _UNK_182367638;
      uStack_c = _UNK_18236763c;
      (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
      pUVar2 = (__this->fields).lockobj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar3;
        }
                    /* WARNING: Could not recover jumptable at 0x000181784f67. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(pUVar2,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== storySelectTrigger$$set_isSelect @ 181785010

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void storySelectTrigger__set_isSelect(storySelectTrigger_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  StoryPanel_o *__this_00;
  code *pcVar2;
  undefined8 uVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  (__this->fields)._isselect = value;
  if (value) {
    __this_00 = (__this->fields).story;
    if (__this_00 != (StoryPanel_o *)0x0) {
      StoryPanel__UpdateSelect(__this_00,(__this->fields).selectindex,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).PointObj;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826ccce0 = pcVar2;
        }
        (*DAT_1826ccce0)(pUVar1,1);
        pUVar4 = (__this->fields).text;
        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
          local_18 = _DAT_1823673d0;
          uStack_14 = _UNK_1823673d4;
          uStack_10 = _UNK_1823673d8;
          uStack_c = _UNK_1823673dc;
          goto LAB_1817850ea;
        }
      }
    }
  }
  else {
    pUVar1 = (__this->fields).PointObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar4 = (__this->fields).text;
      local_18 = _DAT_1823673c0;
      uStack_14 = _UNK_1823673c4;
      uStack_10 = _UNK_1823673c8;
      uStack_c = _UNK_1823673cc;
      if ((__this->fields)._islock == false) {
        local_18 = _DAT_182367630;
        uStack_14 = _UNK_182367634;
        uStack_10 = _UNK_182367638;
        uStack_c = _UNK_18236763c;
      }
      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
LAB_1817850ea:
        (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                  (pUVar4,&local_18,(pUVar4->klass->vtable)._23_set_color.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== storySelectTrigger$$OnPointerClick @ 181785150

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void storySelectTrigger__OnPointerClick
               (storySelectTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  StoryPanel_o *__this_00;
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_01;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826cf411 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e238 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e23c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf411 = '\x01';
  }
  (__this->fields)._isselect = true;
  __this_00 = (__this->fields).story;
  if (__this_00 != (StoryPanel_o *)0x0) {
    StoryPanel__UpdateSelect(__this_00,(__this->fields).selectindex,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).PointObj;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(pUVar1,1);
      pUVar2 = (__this->fields).text;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        local_28 = CONCAT44(_UNK_1823673d4,_DAT_1823673d0);
        uStack_20 = CONCAT44(_UNK_1823673dc,_UNK_1823673d8);
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)(pUVar2,&local_28);
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
           (__this_01 = (pFVar3->fields).m_AudioManager,
           __this_01 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_01,STR_UI_Click_27109f0,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== storySelectTrigger$$OnPointerEnter @ 181785290

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void storySelectTrigger__OnPointerEnter
               (storySelectTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826cf415 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e240 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5e244 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826cf415 = '\x01';
  }
  if ((__this->fields)._isselect != false) {
    return;
  }
  pUVar1 = (__this->fields).text;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
    uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)(pUVar1,&local_28);
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== storySelectTrigger$$OnPointerExit @ 181785370

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void storySelectTrigger__OnPointerExit
               (storySelectTrigger_o *__this,UnityEngine_EventSystems_PointerEventData_o *eventData,
               MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if ((__this->fields)._isselect == false) {
    pUVar1 = (__this->fields).text;
    if ((__this->fields)._islock == false) {
      local_18 = _DAT_182367630;
      uStack_14 = _UNK_182367634;
      uStack_10 = _UNK_182367638;
      uStack_c = _UNK_18236763c;
    }
    else {
      local_18 = _DAT_1823673c0;
      uStack_14 = _UNK_1823673c4;
      uStack_10 = _UNK_1823673c8;
      uStack_c = _UNK_1823673cc;
    }
    if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
              (pUVar1,&local_18,(pUVar1->klass->vtable)._23_set_color.method);
  }
  return;
}


