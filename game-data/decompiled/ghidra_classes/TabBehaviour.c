// ==== TabBehaviour$$Start @ 1807f6230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabBehaviour__Start(TabBehaviour_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  UnityEngine_GameObject_array *pUVar5;
  uint uVar6;
  
  pUVar5 = (__this->fields).tabContents;
  uVar6 = 0;
  if (pUVar5 != (UnityEngine_GameObject_array *)0x0) {
    do {
      if ((int)pUVar5->max_length <= (int)uVar6) {
        return;
      }
      if (pUVar5 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar5->max_length <= uVar6) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pUVar1 = pUVar5->m_Items[(int)uVar6];
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) break;
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cc9b8 = pcVar3;
      }
      cVar2 = (*DAT_1826cc9b8)(pUVar1);
      if (cVar2 != '\0') {
        (__this->fields).currentTab = uVar6;
        return;
      }
      pUVar5 = (__this->fields).tabContents;
      uVar6 = uVar6 + 1;
    } while (pUVar5 != (UnityEngine_GameObject_array *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TabBehaviour$$SetCurrentTab @ 1807f6300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabBehaviour__SetCurrentTab(TabBehaviour_o *__this,int32_t index,MethodInfo *method)

{
  Sound_o *__this_00;
  UnityEngine_GameObject_array *pUVar1;
  TabBehaviour_c *pTVar2;
  int iVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  if (DAT_1826c4821 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x49f40 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4821 = '\x01';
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
      (*(__this->klass->vtable)._4_TabVisible.methodPtr)
                (__this,uVar4,(__this->klass->vtable)._4_TabVisible.method);
      pTVar2 = __this->klass;
      if (iVar3 == index) {
        (*(pTVar2->vtable)._5_TabSelected.methodPtr)
                  (__this,uVar4,(pTVar2->vtable)._5_TabSelected.method);
      }
      else {
        (*(pTVar2->vtable)._6_TabUnselected.methodPtr)
                  (__this,uVar4,(pTVar2->vtable)._6_TabUnselected.method);
      }
      uVar4 = (ulonglong)(iVar3 + 1);
      pUVar1 = (__this->fields).tabButtons;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TabBehaviour$$TabSelected @ 1807f6410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabBehaviour__TabSelected(TabBehaviour_o *__this,int32_t index,MethodInfo *method)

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
      (*DAT_1826ccce0)(pUVar2,1);
      pUVar1 = (__this->fields).selectedTabs;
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
                    /* WARNING: Could not recover jumptable at 0x0001807f64ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar2,1);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== TabBehaviour$$TabUnselected @ 1807f6530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void TabBehaviour__TabUnselected(TabBehaviour_o *__this,int32_t index,MethodInfo *method)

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
      (*DAT_1826ccce0)(pUVar2,0);
      pUVar1 = (__this->fields).selectedTabs;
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
                    /* WARNING: Could not recover jumptable at 0x0001807f65ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(pUVar2,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


