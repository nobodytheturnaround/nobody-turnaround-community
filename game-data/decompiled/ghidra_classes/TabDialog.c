// ==== TabDialog$$TabChanged @ 1807f6650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabDialog__TabChanged(TabDialog_o *__this,int32_t index,MethodInfo *method)

{
  Sound_o *__this_00;
  UnityEngine_GameObject_array *pUVar1;
  TabDialog_c *pTVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  if (DAT_1826c4847 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4847 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 != (Sound_o *)0x0) {
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    (__this->fields).currentTab = index;
    pUVar1 = (__this->fields).tabButtons;
    while (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
      iVar3 = (int)uVar4;
      if ((int)pUVar1->max_length <= iVar3) {
        return;
      }
      (*(__this->klass->vtable)._9_TabVisible.methodPtr)
                (__this,uVar4,(__this->klass->vtable)._9_TabVisible.method);
      pTVar2 = __this->klass;
      if (iVar3 == index) {
        (*(pTVar2->vtable)._10_TabSelected.methodPtr)
                  (__this,uVar4,(pTVar2->vtable)._10_TabSelected.method);
      }
      else {
        (*(pTVar2->vtable)._11_TabUnselected.methodPtr)
                  (__this,uVar4,(pTVar2->vtable)._11_TabUnselected.method);
      }
      uVar4 = (ulonglong)(iVar3 + 1);
      pUVar1 = (__this->fields).tabButtons;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TabDialog$$TabSelected @ 1807f6760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabDialog__TabSelected(TabDialog_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).tabContents;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    if ((uint)pUVar1->max_length <= (uint)index) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pUVar2 = pUVar1->m_Items[index];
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
                    /* WARNING: Could not recover jumptable at 0x0001807f67b3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar2,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TabDialog$$TabUnselected @ 1807f67f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabDialog__TabUnselected(TabDialog_o *__this,int32_t index,MethodInfo *method)

{
  UnityEngine_GameObject_array *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).tabContents;
  if (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
    if ((uint)pUVar1->max_length <= (uint)index) {
      uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,0);
    }
    pUVar2 = pUVar1->m_Items[index];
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
                    /* WARNING: Could not recover jumptable at 0x0001807f6843. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TabDialog$$SetCurrentTab @ 1807f6880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabDialog__SetCurrentTab(TabDialog_o *__this,int32_t index,MethodInfo *method)

{
  Sound_o *__this_00;
  UnityEngine_GameObject_array *pUVar1;
  TabDialog_c *pTVar2;
  int iVar3;
  ulonglong uVar4;
  
  if (index == (__this->fields).currentTab) {
    return;
  }
  uVar4 = 0;
  if (DAT_1826c4847 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4847 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 != (Sound_o *)0x0) {
    Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
    (__this->fields).currentTab = index;
    pUVar1 = (__this->fields).tabButtons;
    while (pUVar1 != (UnityEngine_GameObject_array *)0x0) {
      iVar3 = (int)uVar4;
      if ((int)pUVar1->max_length <= iVar3) {
        return;
      }
      (*(__this->klass->vtable)._9_TabVisible.methodPtr)
                (__this,uVar4,(__this->klass->vtable)._9_TabVisible.method);
      pTVar2 = __this->klass;
      if (iVar3 == index) {
        (*(pTVar2->vtable)._10_TabSelected.methodPtr)
                  (__this,uVar4,(pTVar2->vtable)._10_TabSelected.method);
      }
      else {
        (*(pTVar2->vtable)._11_TabUnselected.methodPtr)
                  (__this,uVar4,(pTVar2->vtable)._11_TabUnselected.method);
      }
      uVar4 = (ulonglong)(iVar3 + 1);
      pUVar1 = (__this->fields).tabButtons;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


