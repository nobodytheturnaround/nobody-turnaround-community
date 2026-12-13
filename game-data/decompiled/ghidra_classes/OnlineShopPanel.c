// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__6 @ 180628870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__6
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  CustomEventTrigger_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e81 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525e4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e81 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
     (pUVar2 = (pOVar1->fields).homePageToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if ((pUVar2->fields).m_IsOn != false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar1->fields).clickscrollAudio,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).hometoggle;
      if (pCVar4 != (CustomEventTrigger_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pCVar4);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_hd_26ef6b0,0);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x0001806289d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(lVar6,1);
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__7 @ 180628a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__7
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  CustomEventTrigger_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e38 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e38 = '\x01';
  }
  pCVar1 = (__this->fields).hometoggle;
  if (pCVar1 != (CustomEventTrigger_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_hd_26ef6b0,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x000180628b0d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__8 @ 180628b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__8
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  CustomEventTrigger_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e61 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e61 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
     (pUVar2 = (pOVar1->fields).ShopViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if ((pUVar2->fields).m_IsOn != false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar1->fields).clickscrollAudio,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).shopViewToggle;
      if (pCVar4 != (CustomEventTrigger_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pCVar4);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_hd_26ef6b0,0);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x000180628cb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(lVar6,1);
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__9 @ 180628cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__9
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  CustomEventTrigger_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e17 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e17 = '\x01';
  }
  pCVar1 = (__this->fields).shopViewToggle;
  if (pCVar1 != (CustomEventTrigger_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_hd_26ef6b0,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x000180628ded. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__10 @ 180628e30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__10
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  CustomEventTrigger_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e77 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5257c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e77 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
     (pUVar2 = (pOVar1->fields).OrderViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if ((pUVar2->fields).m_IsOn != false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar1->fields).clickscrollAudio,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).orderViewToggle;
      if (pCVar4 != (CustomEventTrigger_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pCVar4);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_hd_26ef6b0,0);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x000180628f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(lVar6,1);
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__11 @ 180628fd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__11
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  CustomEventTrigger_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e36 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e36 = '\x01';
  }
  pCVar1 = (__this->fields).orderViewToggle;
  if (pCVar1 != (CustomEventTrigger_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_hd_26ef6b0,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806290cd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__12 @ 180629110

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__12
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  CustomEventTrigger_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e96 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5258c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e96 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
     (pUVar2 = (pOVar1->fields).AfterSaleToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if ((pUVar2->fields).m_IsOn != false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar1->fields).clickscrollAudio,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).afterSaleViewToggle;
      if (pCVar4 != (CustomEventTrigger_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pCVar4);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_hd_26ef6b0,0);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x000180629270. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(lVar6,1);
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__13 @ 1806292b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__13
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  CustomEventTrigger_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e71 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e71 = '\x01';
  }
  pCVar1 = (__this->fields).afterSaleViewToggle;
  if (pCVar1 != (CustomEventTrigger_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_hd_26ef6b0,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x0001806293ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__14 @ 1806293f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__14
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  CustomEventTrigger_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e53 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x5259c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e53 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
     (pUVar2 = (pOVar1->fields).chartToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if ((pUVar2->fields).m_IsOn != false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar1->fields).clickscrollAudio,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).chartViewToggle;
      if (pCVar4 != (CustomEventTrigger_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pCVar4);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_hd_26ef6b0,0);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x000180629550. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(lVar6,1);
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__15 @ 180629590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__15
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  CustomEventTrigger_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e62 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e62 = '\x01';
  }
  pCVar1 = (__this->fields).chartViewToggle;
  if (pCVar1 != (CustomEventTrigger_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_hd_26ef6b0,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x00018062968d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__16 @ 1806296d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__16
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_AudioManager_o *__this_00;
  CustomEventTrigger_o *pCVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if (DAT_1826c3e49 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e49 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
     (pUVar2 = (pOVar1->fields).employeeToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if ((pUVar2->fields).m_IsOn != false) {
      return;
    }
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
    {
      FrameWork_AudioManager__PlaySound
                (__this_00,(pOVar1->fields).clickscrollAudio,(MethodInfo *)0x0);
      pCVar4 = (__this->fields).employeeViewToggle;
      if (pCVar4 != (CustomEventTrigger_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(pCVar4);
        if (lVar6 != 0) {
          lVar6 = UnityEngine_Transform__Find(lVar6,STR_hd_26ef6b0,0);
          if (lVar6 != 0) {
            lVar6 = UnityEngine_Component__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_Component_GetComponent<Image>__);
            if (lVar6 != 0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdea0 = pcVar5;
              }
                    /* WARNING: Could not recover jumptable at 0x000180629830. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826cdea0)(lVar6,1);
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__17 @ 180629870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__17
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,MethodInfo *method)

{
  CustomEventTrigger_o *pCVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3e19 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e19 = '\x01';
  }
  pCVar1 = (__this->fields).employeeViewToggle;
  if (pCVar1 != (CustomEventTrigger_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pCVar1);
    if (lVar3 != 0) {
      lVar3 = UnityEngine_Transform__Find(lVar3,STR_hd_26ef6b0,0);
      if (lVar3 != 0) {
        lVar3 = UnityEngine_Component__GetComponent<Renderer>
                          (lVar3,Method_UnityEngine_Component_GetComponent<Image>__);
        if (lVar3 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
                    /* WARNING: Could not recover jumptable at 0x00018062996d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826cdea0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__0 @ 1806299b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__0
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,bool b,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  HomePage_o *pHVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e6c == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52570 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52574 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e6c = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if (b) {
    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
       (pHVar2 = (pOVar1->fields)._HomePage, pHVar2 != (HomePage_o *)0x0)) {
      HomePage__ShowPanel(pHVar2,pOVar1,(MethodInfo *)0x0);
      pOVar1 = (__this->fields).__4__this;
      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
         (pUVar3 = (pOVar1->fields).homePageToggle, pUVar3 != (UnityEngine_UI_Toggle_o *)0x0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar3);
        if ((lVar5 != 0) &&
           (lVar5 = UnityEngine_Transform__Find(lVar5,STR_to_27040d8,0), lVar5 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,1);
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (pUVar3 = (pOVar1->fields).homePageToggle, pUVar3 != (UnityEngine_UI_Toggle_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(pUVar3);
              if (lVar5 != 0) {
                lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
                if (DAT_1826c4cb8 == '\0') {
                  local_28 = 0;
                  uStack_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar5 != 0) &&
                   (plVar6 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar6 != (longlong *)0x0)) {
                  local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                  uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                  (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
                  pOVar1 = (__this->fields).__4__this;
                  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                     (pUVar3 = (pOVar1->fields).homePageToggle,
                     pUVar3 != (UnityEngine_UI_Toggle_o *)0x0)) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar4 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdc30 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cdc30)(pUVar3);
                    if (lVar5 != 0) {
                      lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788,0);
                      if (DAT_1826c4cea == '\0') {
                        local_28 = 0;
                        uStack_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cea = '\x01';
                      }
                      if ((lVar5 != 0) &&
                         (plVar6 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar5,
                                              Method_UnityEngine_Component_GetComponent<Text>__),
                         uVar8 = _DAT_182367630, uVar9 = _UNK_182367634, uVar10 = _UNK_182367638,
                         uVar11 = _UNK_18236763c, plVar6 != (longlong *)0x0)) {
LAB_180629d6b:
                        local_28 = CONCAT44(uVar9,uVar8);
                        uStack_20 = CONCAT44(uVar11,uVar10);
                        (**(code **)(*plVar6 + 0x2a0))
                                  (plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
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
  else if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
          (pHVar2 = (pOVar1->fields)._HomePage, pHVar2 != (HomePage_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pHVar2);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pOVar1 = (__this->fields).__4__this;
      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
         (pUVar3 = (pOVar1->fields).homePageToggle, pUVar3 != (UnityEngine_UI_Toggle_o *)0x0)) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar3);
        if ((lVar5 != 0) &&
           (lVar5 = UnityEngine_Transform__Find(lVar5,STR_to_27040d8,0), lVar5 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,0);
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (pUVar3 = (pOVar1->fields).homePageToggle, pUVar3 != (UnityEngine_UI_Toggle_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cdc30 = pcVar4;
              }
              lVar5 = (*DAT_1826cdc30)(pUVar3);
              if (lVar5 != 0) {
                lVar5 = UnityEngine_Transform__Find(lVar5,STR_Image_2704190,0);
                if (DAT_1826c4cb8 == '\0') {
                  local_28 = 0;
                  uStack_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar5 != 0) &&
                   (plVar6 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar5,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar6 != (longlong *)0x0)) {
                  local_28 = CONCAT44(_UNK_182367404,_DAT_182367400);
                  uStack_20 = CONCAT44(_UNK_18236740c,_UNK_182367408);
                  (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
                  pOVar1 = (__this->fields).__4__this;
                  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                     (pUVar3 = (pOVar1->fields).homePageToggle,
                     pUVar3 != (UnityEngine_UI_Toggle_o *)0x0)) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar4 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdc30 = pcVar4;
                    }
                    lVar5 = (*DAT_1826cdc30)(pUVar3);
                    if (lVar5 != 0) {
                      lVar5 = UnityEngine_Transform__Find(lVar5,STR_Text_2712788,0);
                      if (DAT_1826c4cea == '\0') {
                        local_28 = 0;
                        uStack_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cea = '\x01';
                      }
                      if ((lVar5 != 0) &&
                         (plVar6 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar5,
                                              Method_UnityEngine_Component_GetComponent<Text>__),
                         plVar6 != (longlong *)0x0)) {
                        uVar8 = _DAT_182367400;
                        uVar9 = _UNK_182367404;
                        uVar10 = _UNK_182367408;
                        uVar11 = _UNK_18236740c;
                        goto LAB_180629d6b;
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__1 @ 18062a190

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__1
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,bool b,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  GoodsPage_o *pGVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e4d == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e4d = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if (b) {
    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
       (pUVar2 = (pOVar1->fields).ShopViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_to_27040d8), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_AudioManager;
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,(pOVar1->fields).buttonClickAudio,(MethodInfo *)0x0);
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pGVar3 = (pOVar1->fields)._GoodsPage, pGVar3 != (GoodsPage_o *)0x0)) {
                GoodsPage__ShowPanel(pGVar3,pOVar1,(MethodInfo *)0x0);
                pOVar1 = (__this->fields).__4__this;
                if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                   (pUVar2 = (pOVar1->fields).ShopViewToggle,
                   pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cdc30)(pUVar2);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0);
                    if (DAT_1826c4cb8 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb8 = '\x01';
                    }
                    if ((lVar6 != 0) &&
                       (plVar7 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar6,Method_UnityEngine_Component_GetComponent<Image>__
                                           ), plVar7 != (longlong *)0x0)) {
                      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                      (**(code **)(*plVar7 + 0x2a0))
                                (plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
                      pOVar1 = (__this->fields).__4__this;
                      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                         (pUVar2 = (pOVar1->fields).ShopViewToggle,
                         pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar5;
                        }
                        lVar6 = (*DAT_1826cdc30)(pUVar2);
                        if (lVar6 != 0) {
                          lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
                          if (DAT_1826c4cea == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if ((lVar6 != 0) &&
                             (plVar7 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , uVar9 = _DAT_182367630, uVar10 = _UNK_182367634,
                             uVar11 = _UNK_182367638, uVar12 = _UNK_18236763c,
                             plVar7 != (longlong *)0x0)) goto LAB_18062a54b;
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
  else if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
          (pUVar2 = (pOVar1->fields).ShopViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_to_27040d8,0), lVar6 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(lVar6);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        pOVar1 = (__this->fields).__4__this;
        if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
           (pGVar3 = (pOVar1->fields)._GoodsPage, pGVar3 != (GoodsPage_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pGVar3);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (pUVar2 = (pOVar1->fields).ShopViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0);
                if (DAT_1826c4cb8 == '\0') {
                  local_28 = 0;
                  uStack_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar6 != 0) &&
                   (plVar7 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar7 != (longlong *)0x0)) {
                  local_28 = CONCAT44(_UNK_182367404,_DAT_182367400);
                  uStack_20 = CONCAT44(_UNK_18236740c,_UNK_182367408);
                  (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
                  pOVar1 = (__this->fields).__4__this;
                  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                     (pUVar2 = (pOVar1->fields).ShopViewToggle,
                     pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cdc30 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cdc30)(pUVar2);
                    if (lVar6 != 0) {
                      lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
                      if (DAT_1826c4cea == '\0') {
                        local_28 = 0;
                        uStack_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cea = '\x01';
                      }
                      if ((lVar6 != 0) &&
                         (plVar7 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar6,
                                              Method_UnityEngine_Component_GetComponent<Text>__),
                         plVar7 != (longlong *)0x0)) {
                        uVar9 = _DAT_182367400;
                        uVar10 = _UNK_182367404;
                        uVar11 = _UNK_182367408;
                        uVar12 = _UNK_18236740c;
LAB_18062a54b:
                        local_28 = CONCAT44(uVar10,uVar9);
                        uStack_20 = CONCAT44(uVar12,uVar11);
                        (**(code **)(*plVar7 + 0x2a0))
                                  (plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__2 @ 18062a9c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__2
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,bool b,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  StoreEvaluate_o *pSVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e7d == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525c4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e7d = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if (b) {
    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
       (pUVar2 = (pOVar1->fields).chartToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_to_27040d8), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_AudioManager;
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,(pOVar1->fields).buttonClickAudio,(MethodInfo *)0x0);
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pSVar3 = (pOVar1->fields)._StoreEvaluate, pSVar3 != (StoreEvaluate_o *)0x0)) {
                StoreEvaluate__ShowPanel(pSVar3,(MethodInfo *)0x0);
                pOVar1 = (__this->fields).__4__this;
                if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                   (pUVar2 = (pOVar1->fields).chartToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)
                   ) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cdc30)(pUVar2);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0);
                    if (DAT_1826c4cb8 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb8 = '\x01';
                    }
                    if ((lVar6 != 0) &&
                       (plVar7 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar6,Method_UnityEngine_Component_GetComponent<Image>__
                                           ), plVar7 != (longlong *)0x0)) {
                      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                      (**(code **)(*plVar7 + 0x2a0))
                                (plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
                      pOVar1 = (__this->fields).__4__this;
                      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                         (pUVar2 = (pOVar1->fields).chartToggle,
                         pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar5;
                        }
                        lVar6 = (*DAT_1826cdc30)(pUVar2);
                        if (lVar6 != 0) {
                          lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
                          if (DAT_1826c4cea == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if ((lVar6 != 0) &&
                             (plVar7 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , uVar9 = _DAT_182367630, uVar10 = _UNK_182367634,
                             uVar11 = _UNK_182367638, uVar12 = _UNK_18236763c,
                             plVar7 != (longlong *)0x0)) goto LAB_18062ad7b;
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
  else if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
          (pUVar2 = (pOVar1->fields).chartToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_to_27040d8,0), lVar6 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(lVar6);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        pOVar1 = (__this->fields).__4__this;
        if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
           (pSVar3 = (pOVar1->fields)._StoreEvaluate, pSVar3 != (StoreEvaluate_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pSVar3);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (pUVar2 = (pOVar1->fields).chartToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0);
                if (DAT_1826c4cb8 == '\0') {
                  local_28 = 0;
                  uStack_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar6 != 0) &&
                   (plVar7 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar7 != (longlong *)0x0)) {
                  local_28 = CONCAT44(_UNK_182367404,_DAT_182367400);
                  uStack_20 = CONCAT44(_UNK_18236740c,_UNK_182367408);
                  (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
                  pOVar1 = (__this->fields).__4__this;
                  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                     (pUVar2 = (pOVar1->fields).chartToggle,
                     pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cdc30 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cdc30)(pUVar2);
                    if (lVar6 != 0) {
                      lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
                      if (DAT_1826c4cea == '\0') {
                        local_28 = 0;
                        uStack_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cea = '\x01';
                      }
                      if ((lVar6 != 0) &&
                         (plVar7 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar6,
                                              Method_UnityEngine_Component_GetComponent<Text>__),
                         plVar7 != (longlong *)0x0)) {
                        uVar9 = _DAT_182367400;
                        uVar10 = _UNK_182367404;
                        uVar11 = _UNK_182367408;
                        uVar12 = _UNK_18236740c;
LAB_18062ad7b:
                        local_28 = CONCAT44(uVar10,uVar9);
                        uStack_20 = CONCAT44(uVar12,uVar11);
                        (**(code **)(*plVar7 + 0x2a0))
                                  (plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__3 @ 18062b1f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__3
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,bool b,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  EmployeeMgrPanel_o *pEVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_AudioManager_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e5d == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525cc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e5d = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if (b) {
    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
       (pUVar2 = (pOVar1->fields).employeeToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_to_27040d8), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cda70 = pcVar5;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826ccce0 = pcVar5;
          }
          (*DAT_1826ccce0)(lVar6,1);
          pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar4->fields).m_AudioManager;
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,(pOVar1->fields).buttonClickAudio,(MethodInfo *)0x0);
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pEVar3 = (pOVar1->fields)._EmployeePage, pEVar3 != (EmployeeMgrPanel_o *)0x0)) {
                EmployeeMgrPanel__ShowPanel(pEVar3,(MethodInfo *)0x0);
                pOVar1 = (__this->fields).__4__this;
                if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                   (pUVar2 = (pOVar1->fields).employeeToggle,
                   pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar5;
                  }
                  lVar6 = (*DAT_1826cdc30)(pUVar2);
                  if (lVar6 != 0) {
                    lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0);
                    if (DAT_1826c4cb8 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb8 = '\x01';
                    }
                    if ((lVar6 != 0) &&
                       (plVar7 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar6,Method_UnityEngine_Component_GetComponent<Image>__
                                           ), plVar7 != (longlong *)0x0)) {
                      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                      (**(code **)(*plVar7 + 0x2a0))
                                (plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
                      pOVar1 = (__this->fields).__4__this;
                      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                         (pUVar2 = (pOVar1->fields).employeeToggle,
                         pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar5 == (code *)0x0) {
                            uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar8,0);
                          }
                          DAT_1826cdc30 = pcVar5;
                        }
                        lVar6 = (*DAT_1826cdc30)(pUVar2);
                        if (lVar6 != 0) {
                          lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
                          if (DAT_1826c4cea == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if ((lVar6 != 0) &&
                             (plVar7 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar6,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , uVar9 = _DAT_182367630, uVar10 = _UNK_182367634,
                             uVar11 = _UNK_182367638, uVar12 = _UNK_18236763c,
                             plVar7 != (longlong *)0x0)) goto LAB_18062b5ab;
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
  else if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
          (pUVar2 = (pOVar1->fields).employeeToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdc30 = pcVar5;
    }
    lVar6 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar6 != 0) && (lVar6 = UnityEngine_Transform__Find(lVar6,STR_to_27040d8,0), lVar6 != 0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(lVar6);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
        (*DAT_1826ccce0)(lVar6,0);
        pOVar1 = (__this->fields).__4__this;
        if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
           (pEVar3 = (pOVar1->fields)._EmployeePage, pEVar3 != (EmployeeMgrPanel_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pEVar3);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (pUVar2 = (pOVar1->fields).employeeToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0))
            {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cdc30 = pcVar5;
              }
              lVar6 = (*DAT_1826cdc30)(pUVar2);
              if (lVar6 != 0) {
                lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0);
                if (DAT_1826c4cb8 == '\0') {
                  local_28 = 0;
                  uStack_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cb8 = '\x01';
                }
                if ((lVar6 != 0) &&
                   (plVar7 = (longlong *)
                             UnityEngine_Component__GetComponent<Renderer>
                                       (lVar6,Method_UnityEngine_Component_GetComponent<Image>__),
                   plVar7 != (longlong *)0x0)) {
                  local_28 = CONCAT44(_UNK_182367404,_DAT_182367400);
                  uStack_20 = CONCAT44(_UNK_18236740c,_UNK_182367408);
                  (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
                  pOVar1 = (__this->fields).__4__this;
                  if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                     (pUVar2 = (pOVar1->fields).employeeToggle,
                     pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                    if (DAT_1826cdc30 == (code *)0x0) {
                      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                      if (pcVar5 == (code *)0x0) {
                        uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar8,0);
                      }
                      DAT_1826cdc30 = pcVar5;
                    }
                    lVar6 = (*DAT_1826cdc30)(pUVar2);
                    if (lVar6 != 0) {
                      lVar6 = UnityEngine_Transform__Find(lVar6,STR_Text_2712788,0);
                      if (DAT_1826c4cea == '\0') {
                        local_28 = 0;
                        uStack_20 = 0;
                        local_18 = 0;
                        FUN_18011c660(*(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                       DAT_1826bf490),
                                      *(undefined4 *)
                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                       DAT_1826bf490),&local_28);
                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                        DAT_1826c4cea = '\x01';
                      }
                      if ((lVar6 != 0) &&
                         (plVar7 = (longlong *)
                                   UnityEngine_Component__GetComponent<Renderer>
                                             (lVar6,
                                              Method_UnityEngine_Component_GetComponent<Text>__),
                         plVar7 != (longlong *)0x0)) {
                        uVar9 = _DAT_182367400;
                        uVar10 = _UNK_182367404;
                        uVar11 = _UNK_182367408;
                        uVar12 = _UNK_18236740c;
LAB_18062b5ab:
                        local_28 = CONCAT44(uVar10,uVar9);
                        uStack_20 = CONCAT44(uVar12,uVar11);
                        (**(code **)(*plVar7 + 0x2a0))
                                  (plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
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


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__4 @ 18062ba20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__4
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,bool b,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  GoodsOrderPage_o *pGVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e48 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e48 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if (b) {
    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
       (pUVar2 = (pOVar1->fields).OrderViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar8 != 0) && (lVar8 = UnityEngine_Transform__Find(lVar8,STR_to_27040d8), lVar8 != 0)) {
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
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,1);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar5->fields).m_AudioManager;
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,(pOVar1->fields).buttonClickAudio,(MethodInfo *)0x0);
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pGVar3 = (pOVar1->fields)._GoodsOrderPage, pGVar3 != (GoodsOrderPage_o *)0x0)) {
                GoodsOrderPage__ShowPanel(pGVar3,pOVar1,(MethodInfo *)0x0);
                pOVar1 = (__this->fields).__4__this;
                if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                   (pUVar2 = (pOVar1->fields).OrderViewToggle,
                   pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cdc30)(pUVar2);
                  if (lVar8 != 0) {
                    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image_2704190,0);
                    if (DAT_1826c4cb8 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb8 = '\x01';
                    }
                    if ((lVar8 != 0) &&
                       (plVar9 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar8,Method_UnityEngine_Component_GetComponent<Image>__
                                           ), plVar9 != (longlong *)0x0)) {
                      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                      (**(code **)(*plVar9 + 0x2a0))
                                (plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
                      pOVar1 = (__this->fields).__4__this;
                      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                         (pUVar2 = (pOVar1->fields).OrderViewToggle,
                         pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cdc30 = pcVar7;
                        }
                        lVar8 = (*DAT_1826cdc30)(pUVar2);
                        if (lVar8 != 0) {
                          lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
                          if (DAT_1826c4cea == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if ((lVar8 != 0) &&
                             (plVar9 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , uVar11 = _DAT_182367630, uVar12 = _UNK_182367634,
                             uVar13 = _UNK_182367638, uVar14 = _UNK_18236763c,
                             plVar9 != (longlong *)0x0)) goto LAB_18062be5b;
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
  else if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
          (pUVar2 = (pOVar1->fields).OrderViewToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar8 != 0) && (lVar8 = UnityEngine_Transform__Find(lVar8,STR_to_27040d8,0), lVar8 != 0)) {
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
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,0);
        pOVar1 = (__this->fields).__4__this;
        if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
           (pGVar3 = (pOVar1->fields)._GoodsOrderPage, pGVar3 != (GoodsOrderPage_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pGVar3);
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar8,0);
            pUVar4 = (pGVar3->fields).triggerTipsObj;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cc9b8 = pcVar7;
              }
              cVar6 = (*DAT_1826cc9b8)(pUVar4);
              if (cVar6 != '\0') {
                pUVar4 = (pGVar3->fields).triggerTipsObj;
                if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18062c1c8;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(pUVar4,0);
              }
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pUVar2 = (pOVar1->fields).OrderViewToggle,
                 pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cdc30 = pcVar7;
                }
                lVar8 = (*DAT_1826cdc30)(pUVar2);
                if (lVar8 != 0) {
                  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image_2704190,0);
                  if (DAT_1826c4cb8 == '\0') {
                    local_28 = 0;
                    uStack_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cb8 = '\x01';
                  }
                  if ((lVar8 != 0) &&
                     (plVar9 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar8,Method_UnityEngine_Component_GetComponent<Image>__),
                     plVar9 != (longlong *)0x0)) {
                    local_28 = CONCAT44(_UNK_182367404,_DAT_182367400);
                    uStack_20 = CONCAT44(_UNK_18236740c,_UNK_182367408);
                    (**(code **)(*plVar9 + 0x2a0))
                              (plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
                    pOVar1 = (__this->fields).__4__this;
                    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                       (pUVar2 = (pOVar1->fields).OrderViewToggle,
                       pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar7 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cdc30 = pcVar7;
                      }
                      lVar8 = (*DAT_1826cdc30)(pUVar2);
                      if (lVar8 != 0) {
                        lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
                        if (DAT_1826c4cea == '\0') {
                          local_28 = 0;
                          uStack_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4cea = '\x01';
                        }
                        if ((lVar8 != 0) &&
                           (plVar9 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar8,
                                                Method_UnityEngine_Component_GetComponent<Text>__),
                           plVar9 != (longlong *)0x0)) {
                          uVar11 = _DAT_182367400;
                          uVar12 = _UNK_182367404;
                          uVar13 = _UNK_182367408;
                          uVar14 = _UNK_18236740c;
LAB_18062be5b:
                          local_28 = CONCAT44(uVar12,uVar11);
                          uStack_20 = CONCAT44(uVar14,uVar13);
                          (**(code **)(*plVar9 + 0x2a0))
                                    (plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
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
LAB_18062c1c8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel.<>c__DisplayClass43_0$$<InitAllToggleInfo>b__5 @ 18062c300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel_<>c__DisplayClass43_0__<InitAllToggleInfo>b__5
               (OnlineShopPanel___c__DisplayClass43_0_o *__this,bool b,MethodInfo *method)

{
  OnlineShopPanel_o *pOVar1;
  UnityEngine_UI_Toggle_o *pUVar2;
  AfterSalePage_o *pAVar3;
  UnityEngine_GameObject_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c3e28 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x525dc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3e28 = '\x01';
  }
  pOVar1 = (__this->fields).__4__this;
  if (b) {
    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
       (pUVar2 = (pOVar1->fields).AfterSaleToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar7 == (code *)0x0) {
          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826cdc30 = pcVar7;
      }
      lVar8 = (*DAT_1826cdc30)(pUVar2);
      if ((lVar8 != 0) && (lVar8 = UnityEngine_Transform__Find(lVar8,STR_to_27040d8), lVar8 != 0)) {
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
        if (lVar8 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826ccce0 = pcVar7;
          }
          (*DAT_1826ccce0)(lVar8,1);
          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar5->fields).m_AudioManager;
            pOVar1 = (__this->fields).__4__this;
            if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
               (__this_00 != (FrameWork_AudioManager_o *)0x0)) {
              FrameWork_AudioManager__PlaySound
                        (__this_00,(pOVar1->fields).buttonClickAudio,(MethodInfo *)0x0);
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pAVar3 = (pOVar1->fields)._AfterSalePage, pAVar3 != (AfterSalePage_o *)0x0)) {
                AfterSalePage__ShowPanel(pAVar3,pOVar1,(MethodInfo *)0x0);
                pOVar1 = (__this->fields).__4__this;
                if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                   (pUVar2 = (pOVar1->fields).AfterSaleToggle,
                   pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar7 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cdc30 = pcVar7;
                  }
                  lVar8 = (*DAT_1826cdc30)(pUVar2);
                  if (lVar8 != 0) {
                    lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image_2704190,0);
                    if (DAT_1826c4cb8 == '\0') {
                      local_28 = 0;
                      uStack_20 = 0;
                      local_18 = 0;
                      FUN_18011c660(*(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                     DAT_1826bf490),
                                    *(undefined4 *)
                                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                     DAT_1826bf490),&local_28);
                      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                      DAT_1826c4cb8 = '\x01';
                    }
                    if ((lVar8 != 0) &&
                       (plVar9 = (longlong *)
                                 UnityEngine_Component__GetComponent<Renderer>
                                           (lVar8,Method_UnityEngine_Component_GetComponent<Image>__
                                           ), plVar9 != (longlong *)0x0)) {
                      local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
                      uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
                      (**(code **)(*plVar9 + 0x2a0))
                                (plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
                      pOVar1 = (__this->fields).__4__this;
                      if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                         (pUVar2 = (pOVar1->fields).AfterSaleToggle,
                         pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar7 == (code *)0x0) {
                            uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar10,0);
                          }
                          DAT_1826cdc30 = pcVar7;
                        }
                        lVar8 = (*DAT_1826cdc30)(pUVar2);
                        if (lVar8 != 0) {
                          lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
                          if (DAT_1826c4cea == '\0') {
                            local_28 = 0;
                            uStack_20 = 0;
                            local_18 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                           DAT_1826bf490),&local_28);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c4cea = '\x01';
                          }
                          if ((lVar8 != 0) &&
                             (plVar9 = (longlong *)
                                       UnityEngine_Component__GetComponent<Renderer>
                                                 (lVar8,
                                                  Method_UnityEngine_Component_GetComponent<Text>__)
                             , uVar11 = _DAT_182367630, uVar12 = _UNK_182367634,
                             uVar13 = _UNK_182367638, uVar14 = _UNK_18236763c,
                             plVar9 != (longlong *)0x0)) goto LAB_18062c73b;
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
  else if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
          (pUVar2 = (pOVar1->fields).AfterSaleToggle, pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar7 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cdc30 = pcVar7;
    }
    lVar8 = (*DAT_1826cdc30)(pUVar2);
    if ((lVar8 != 0) && (lVar8 = UnityEngine_Transform__Find(lVar8,STR_to_27040d8,0), lVar8 != 0)) {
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
      if (lVar8 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar7 == (code *)0x0) {
            uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          DAT_1826ccce0 = pcVar7;
        }
        (*DAT_1826ccce0)(lVar8,0);
        pOVar1 = (__this->fields).__4__this;
        if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
           (pAVar3 = (pOVar1->fields)._AfterSalePage, pAVar3 != (AfterSalePage_o *)0x0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pAVar3);
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar8,0);
            pUVar4 = (pAVar3->fields).triggerTipsObj;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cc9b8 = pcVar7;
              }
              cVar6 = (*DAT_1826cc9b8)(pUVar4);
              if (cVar6 != '\0') {
                pUVar4 = (pAVar3->fields).triggerTipsObj;
                if (pUVar4 == (UnityEngine_GameObject_o *)0x0) goto LAB_18062caa8;
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ccce0 = pcVar7;
                }
                (*DAT_1826ccce0)(pUVar4,0);
              }
              pOVar1 = (__this->fields).__4__this;
              if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                 (pUVar2 = (pOVar1->fields).AfterSaleToggle,
                 pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar7 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cdc30 = pcVar7;
                }
                lVar8 = (*DAT_1826cdc30)(pUVar2);
                if (lVar8 != 0) {
                  lVar8 = UnityEngine_Transform__Find(lVar8,STR_Image_2704190,0);
                  if (DAT_1826c4cb8 == '\0') {
                    local_28 = 0;
                    uStack_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23250 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23254 +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c4cb8 = '\x01';
                  }
                  if ((lVar8 != 0) &&
                     (plVar9 = (longlong *)
                               UnityEngine_Component__GetComponent<Renderer>
                                         (lVar8,Method_UnityEngine_Component_GetComponent<Image>__),
                     plVar9 != (longlong *)0x0)) {
                    local_28 = CONCAT44(_UNK_182367404,_DAT_182367400);
                    uStack_20 = CONCAT44(_UNK_18236740c,_UNK_182367408);
                    (**(code **)(*plVar9 + 0x2a0))
                              (plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
                    pOVar1 = (__this->fields).__4__this;
                    if ((pOVar1 != (OnlineShopPanel_o *)0x0) &&
                       (pUVar2 = (pOVar1->fields).AfterSaleToggle,
                       pUVar2 != (UnityEngine_UI_Toggle_o *)0x0)) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar7 == (code *)0x0) {
                          uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar10,0);
                        }
                        DAT_1826cdc30 = pcVar7;
                      }
                      lVar8 = (*DAT_1826cdc30)(pUVar2);
                      if (lVar8 != 0) {
                        lVar8 = UnityEngine_Transform__Find(lVar8,STR_Text_2712788,0);
                        if (DAT_1826c4cea == '\0') {
                          local_28 = 0;
                          uStack_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                         DAT_1826bf490),&local_28);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c4cea = '\x01';
                        }
                        if ((lVar8 != 0) &&
                           (plVar9 = (longlong *)
                                     UnityEngine_Component__GetComponent<Renderer>
                                               (lVar8,
                                                Method_UnityEngine_Component_GetComponent<Text>__),
                           plVar9 != (longlong *)0x0)) {
                          uVar11 = _DAT_182367400;
                          uVar12 = _UNK_182367404;
                          uVar13 = _UNK_182367408;
                          uVar14 = _UNK_18236740c;
LAB_18062c73b:
                          local_28 = CONCAT44(uVar12,uVar11);
                          uStack_20 = CONCAT44(uVar14,uVar13);
                          (**(code **)(*plVar9 + 0x2a0))
                                    (plVar9,&local_28,*(undefined8 *)(*plVar9 + 0x2a8));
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
LAB_18062caa8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$OnInit @ 1809240a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__OnInit(OnlineShopPanel_o *__this,MethodInfo *method)

{
  DailyFeedback_o *pDVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  UnityEngine_UI_Button_o *pUVar4;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar5;
  OnLineShopSystem_o *__this_00;
  HomePage_o *__this_01;
  GoodsPage_o *__this_02;
  GoodsOrderPage_o *__this_03;
  AfterSalePage_o *__this_04;
  StoreEvaluate_o *pSVar6;
  EmployeeMgrPanel_o *pEVar7;
  undefined8 *puVar8;
  intptr_t *piVar9;
  longlong lVar10;
  EmployeeMgrPanelViewCom_o *pEVar11;
  UnityEngine_Events_UnityAction_o *action;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e48 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e48 = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pDVar1 = (__this->fields)._DailyFeedback;
  if (pDVar1 != (DailyFeedback_o *)0x0) {
    if (DAT_1826c3dd2 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x15398 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1539c + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c3dd2 = '\x01';
    }
    (pDVar1->fields).shopPanel = __this;
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
      (pDVar1->fields).onLineShopSystem = (pFVar3->fields).GetOnLineShopSystem;
      pUVar4 = (pDVar1->fields).confirmBtn;
      if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
         (pUVar5 = (pUVar4->fields).m_OnClick,
         pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
        UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
        pUVar4 = (pDVar1->fields).confirmBtn;
        if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
          pUVar5 = (pUVar4->fields).m_OnClick;
          lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar8 = Method_DailyFeedback_<Init>b__10_0__;
          *(undefined8 *)(lVar10 + 0x10) = *Method_DailyFeedback_<Init>b__10_0__;
          *(undefined8 **)(lVar10 + 0x28) = puVar8;
          *(DailyFeedback_o **)(lVar10 + 0x20) = pDVar1;
          if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
            UnityEngine_Events_UnityEvent__AddListener(pUVar5);
            pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar3 = (pFVar2->fields).m_PlayerManager,
                pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
               (__this_00 = (pFVar3->fields).GetOnLineShopSystem,
               __this_00 != (OnLineShopSystem_o *)0x0)) {
              OnLineShopSystem__UpdateDate(__this_00,false,false,false,true,false,(MethodInfo *)0x0)
              ;
              __this_01 = (__this->fields)._HomePage;
              if (__this_01 != (HomePage_o *)0x0) {
                HomePage__Init(__this_01,__this,(MethodInfo *)0x0);
                __this_02 = (__this->fields)._GoodsPage;
                if (__this_02 != (GoodsPage_o *)0x0) {
                  GoodsPage__Init(__this_02,__this,(MethodInfo *)0x0);
                  __this_03 = (__this->fields)._GoodsOrderPage;
                  if (__this_03 != (GoodsOrderPage_o *)0x0) {
                    GoodsOrderPage__Init(__this_03,__this,(MethodInfo *)0x0);
                    __this_04 = (__this->fields)._AfterSalePage;
                    if (__this_04 != (AfterSalePage_o *)0x0) {
                      AfterSalePage__Init(__this_04,__this,(MethodInfo *)0x0);
                      pSVar6 = (__this->fields)._StoreEvaluate;
                      if (pSVar6 != (StoreEvaluate_o *)0x0) {
                        if (DAT_1826c33b1 == '\0') {
                          local_28 = 0;
                          local_20 = 0;
                          local_18 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47bc0 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x47bc4 +
                                         DAT_1826bf490));
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c33b1 = '\x01';
                        }
                        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
                           (pFVar3 = (pFVar2->fields).m_PlayerManager,
                           pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
                          (pSVar6->fields).onLineShopSystem = (pFVar3->fields).GetOnLineShopSystem;
                          pEVar7 = (__this->fields)._EmployeePage;
                          if (pEVar7 != (EmployeeMgrPanel_o *)0x0) {
                            if (DAT_1826c5967 == '\0') {
                              local_28 = 0;
                              local_20 = 0;
                              local_18 = 0;
                              FUN_18011c660(*(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5b8 +
                                             DAT_1826bf490),
                                            *(undefined4 *)
                                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x1d5bc +
                                             DAT_1826bf490));
                              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                              DAT_1826c5967 = '\x01';
                            }
                            pEVar11 = (EmployeeMgrPanelViewCom_o *)
                                      UnityEngine_Component__GetComponent<Renderer>(pEVar7);
                            (pEVar7->fields).viewCom = pEVar11;
                            (pEVar7->fields).onlineShopPanel = __this;
                            OnlineShopPanel__InitAllToggleInfo(__this,(MethodInfo *)0x0);
                            Extension__SetVisable
                                      ((__this->fields).guidepanel,false,(MethodInfo *)0x0);
                            pUVar4 = (__this->fields).guideBtn;
                            if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                               (pUVar5 = (pUVar4->fields).m_OnClick,
                               pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                              UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                              pUVar4 = (__this->fields).guideBtn;
                              if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar5 = (pUVar4->fields).m_OnClick;
                                lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar8 = Method_OnlineShopPanel_<OnInit>b__38_0__;
                                *(undefined8 *)(lVar10 + 0x10) =
                                     *Method_OnlineShopPanel_<OnInit>b__38_0__;
                                *(undefined8 **)(lVar10 + 0x28) = puVar8;
                                *(OnlineShopPanel_o **)(lVar10 + 0x20) = __this;
                                if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10,0);
                                  pUVar4 = (__this->fields).closeguideBtn;
                                  if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                     (pUVar5 = (pUVar4->fields).m_OnClick,
                                     pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)) {
                                    UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
                                    pUVar4 = (__this->fields).closeguideBtn;
                                    if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                      pUVar5 = (pUVar4->fields).m_OnClick;
                                      lVar10 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo
                                                            );
                                      puVar8 = Method_OnlineShopPanel_<OnInit>b__38_1__;
                                      *(undefined8 *)(lVar10 + 0x10) =
                                           *Method_OnlineShopPanel_<OnInit>b__38_1__;
                                      *(undefined8 **)(lVar10 + 0x28) = puVar8;
                                      *(OnlineShopPanel_o **)(lVar10 + 0x20) = __this;
                                      if (pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                    0x0) {
                                        UnityEngine_Events_UnityEvent__AddListener(pUVar5,lVar10,0);
                                        pUVar4 = (__this->fields)._GetMoneyBtn;
                                        if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                           (pUVar5 = (pUVar4->fields).m_OnClick,
                                           pUVar5 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                     0x0)) {
                                          UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                    (pUVar5,0);
                                          pUVar4 = (__this->fields)._GetMoneyBtn;
                                          if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                            pUVar5 = (pUVar4->fields).m_OnClick;
                                            lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar8 = Method_OnlineShopPanel_<OnInit>b__38_2__;
                                            *(undefined8 *)(lVar10 + 0x10) =
                                                 *Method_OnlineShopPanel_<OnInit>b__38_2__;
                                            *(undefined8 **)(lVar10 + 0x28) = puVar8;
                                            *(OnlineShopPanel_o **)(lVar10 + 0x20) = __this;
                                            if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                            {
                                              UnityEngine_Events_UnityEvent__AddListener
                                                        (pUVar5,lVar10,0);
                                              pUVar4 = (__this->fields).inSelfbtn;
                                              action = (UnityEngine_Events_UnityAction_o *)
                                                       FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                              piVar9 = Method_OnlineShopPanel_<OnInit>b__38_3__;
                                              (action->fields).super.super.method_ptr =
                                                   *Method_OnlineShopPanel_<OnInit>b__38_3__;
                                              (action->fields).super.super.method = (intptr_t)piVar9
                                              ;
                                              (action->fields).super.super.m_target =
                                                   (Il2CppObject *)__this;
                                              Extension__ButtonScaleClick
                                                        (pUVar4,action,
                                                         (__this->fields).buttonClickAudio,
                                                         (MethodInfo *)0x0);
                                              pUVar4 = (__this->fields).closeBtn;
                                              if ((pUVar4 != (UnityEngine_UI_Button_o *)0x0) &&
                                                 (pUVar5 = (pUVar4->fields).m_OnClick,
                                                 pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0))
                                              {
                                                UnityEngine_Events_UnityEventBase__RemoveAllListeners
                                                          (pUVar5,0);
                                                pUVar4 = (__this->fields).closeBtn;
                                                if (pUVar4 != (UnityEngine_UI_Button_o *)0x0) {
                                                  pUVar5 = (pUVar4->fields).m_OnClick;
                                                  lVar10 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar8 = Method_OnlineShopPanel_<OnInit>b__38_4__;
                                                  *(undefined8 *)(lVar10 + 0x10) =
                                                       *Method_OnlineShopPanel_<OnInit>b__38_4__;
                                                  *(undefined8 **)(lVar10 + 0x28) = puVar8;
                                                  *(OnlineShopPanel_o **)(lVar10 + 0x20) = __this;
                                                  if (pUVar5 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar5,lVar10,0);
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


// ==== OnlineShopPanel$$RefreshGameTime @ 180924630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshGameTime(OnlineShopPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  UnityEngine_UI_Text_o *pUVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int local_res18 [2];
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
  
  if (DAT_1826c4e05 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a7c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e05 = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar6 != '\0') {
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    iVar1 = (pPVar4->fields).Seconds;
    pUVar5 = (__this->fields).gameTime;
    local_res18[0] = iVar1 / 0xe10;
    uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar9 = STR__0_D2__2732790;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar7);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar9,&local_38,0);
    local_res18[0] = (iVar1 % 0xe10) / 0x3c;
    uVar8 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar9 = STR__0_D2__2732790;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar8);
    local_38 = (undefined4)local_58;
    uStack_34 = local_58._4_4_;
    uStack_30 = (undefined4)uStack_50;
    uStack_2c = uStack_50._4_4_;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    uVar9 = System_String__FormatHelper(0,uVar9,&local_38,0);
    uVar9 = System_String__Concat(uVar7,STR___26dba48,uVar9,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar9,(pUVar5->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$RefreshShopViewToggleNum @ 180924850

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshShopViewToggleNum(OnlineShopPanel_o *__this,MethodInfo *method)

{
  int32_t iVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  UnityEngine_UI_Toggle_o *pUVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e33 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a94 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e33 = '\x01';
  }
  pOVar2 = (__this->fields)._OnLineShopSystem;
  if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
     (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
    pUVar4 = (__this->fields).ShopViewToggle;
    if ((pOVar3->fields).AddNewShopItemCount == 0) {
      if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cdc30 = pcVar6;
        }
        lVar7 = (*DAT_1826cdc30)(pUVar4);
        if (lVar7 != 0) {
          lVar7 = UnityEngine_Transform__Find(lVar7,STR_PromptPoint_26f9d98,0);
          if (lVar7 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar6;
            }
            lVar7 = (*DAT_1826cda70)(lVar7);
            if (lVar7 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar6;
              }
                    /* WARNING: Could not recover jumptable at 0x000180924c5f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar7,0);
              return;
            }
          }
        }
      }
    }
    else if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(pUVar4);
      if (lVar7 != 0) {
        lVar7 = UnityEngine_Transform__Find(lVar7,STR_PromptPoint_26f9d98,0);
        if (lVar7 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar7 = (*DAT_1826cda70)(lVar7);
          if (lVar7 != 0) {
            if (DAT_1826cc9b8 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cc9b8 = pcVar6;
            }
            cVar5 = (*DAT_1826cc9b8)(lVar7);
            if (cVar5 == '\0') {
              pUVar4 = (__this->fields).ShopViewToggle;
              if (pUVar4 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180924c79;
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(pUVar4);
              if (lVar7 == 0) goto LAB_180924c79;
              lVar7 = UnityEngine_Transform__Find(lVar7,STR_PromptPoint_26f9d98,0);
              if (lVar7 == 0) goto LAB_180924c79;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar7 = (*DAT_1826cda70)(lVar7);
              if (lVar7 == 0) goto LAB_180924c79;
              UnityEngine_GameObject__SetActive(lVar7,1,0);
            }
            pUVar4 = (__this->fields).ShopViewToggle;
            if (pUVar4 != (UnityEngine_UI_Toggle_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar6;
              }
              lVar7 = (*DAT_1826cdc30)(pUVar4);
              if (lVar7 != 0) {
                lVar7 = UnityEngine_Transform__Find(lVar7,STR_PromptPoint_Quantity_26fa260,0);
                if (DAT_1826c4cea == '\0') {
                  local_28 = 0;
                  local_20 = 0;
                  local_18 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c +
                                    DAT_1826bf490),&local_28);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c4cea = '\x01';
                }
                if (lVar7 != 0) {
                  plVar8 = (longlong *)
                           UnityEngine_Component__GetComponent<Renderer>
                                     (lVar7,Method_UnityEngine_Component_GetComponent<Text>__);
                  pOVar2 = (__this->fields)._OnLineShopSystem;
                  if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                     (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
                    iVar1 = (pOVar3->fields).AddNewShopItemCount;
                    uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                    uVar9 = System_Number__FormatInt32(iVar1,0,uVar9,0);
                    if (plVar8 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180924b8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(*plVar8 + 0x5e0))(plVar8,uVar9,*(undefined8 *)(*plVar8 + 0x5e8));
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
LAB_180924c79:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$RefreshOrderToggleNum @ 180924d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshOrderToggleNum(OnlineShopPanel_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar1;
  char cVar2;
  System_ValueTuple_int__int__o SVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e06 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e06 = '\x01';
  }
  __this_00 = (__this->fields)._OnLineShopSystem;
  if (__this_00 != (OnLineShopSystem_o *)0x0) {
    SVar3 = OnLineShopSystem__GetWaitPayAndIndeliveryNum(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).OrderViewToggle;
    if (SVar3.fields.Item1 == 0) {
      if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar1);
        if ((lVar5 != 0) &&
           (lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_26f9d98,0), lVar5 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,0);
            return;
          }
        }
      }
    }
    else if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pUVar1);
      if ((lVar5 != 0) &&
         (lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_26f9d98,0), lVar5 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
        if (lVar5 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cc9b8 = pcVar4;
          }
          cVar2 = (*DAT_1826cc9b8)(lVar5);
          if (cVar2 == '\0') {
            pUVar1 = (__this->fields).OrderViewToggle;
            if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_180925136;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pUVar1);
            if ((lVar5 == 0) ||
               (lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_26f9d98,0), lVar5 == 0))
            goto LAB_180925136;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 == 0) goto LAB_180925136;
            UnityEngine_GameObject__SetActive(lVar5,1,0);
          }
          pUVar1 = (__this->fields).OrderViewToggle;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pUVar1);
            if (lVar5 != 0) {
              lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_Quantity_26fa260,0);
              if (DAT_1826c4cea == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cea = '\x01';
              }
              if (lVar5 != 0) {
                plVar6 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
                uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar7 = System_Number__FormatInt32((ulonglong)(uint)SVar3.fields.Item1,0,uVar7,0);
                if (plVar6 != (longlong *)0x0) {
                  (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x5e8));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180925136:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$RefreshAfterSaleCount @ 180925200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshAfterSaleCount(OnlineShopPanel_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *__this_00;
  UnityEngine_UI_Toggle_o *pUVar1;
  char cVar2;
  System_ValueTuple_int__int__o SVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e9c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a74 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e9c = '\x01';
  }
  __this_00 = (__this->fields)._OnLineShopSystem;
  if (__this_00 != (OnLineShopSystem_o *)0x0) {
    SVar3 = OnLineShopSystem__GetWaitReturnGoodsNumAndMoney(__this_00,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).AfterSaleToggle;
    if (SVar3.fields.Item1 == 0) {
      if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar4;
        }
        lVar5 = (*DAT_1826cdc30)(pUVar1);
        if ((lVar5 != 0) &&
           (lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_26f9d98,0), lVar5 != 0)) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cda70 = pcVar4;
          }
          lVar5 = (*DAT_1826cda70)(lVar5);
          if (lVar5 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
            (*DAT_1826ccce0)(lVar5,0);
            return;
          }
        }
      }
    }
    else if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar4;
      }
      lVar5 = (*DAT_1826cdc30)(pUVar1);
      if ((lVar5 != 0) &&
         (lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_26f9d98,0), lVar5 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(lVar5);
        if (lVar5 != 0) {
          if (DAT_1826cc9b8 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
            if (pcVar4 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cc9b8 = pcVar4;
          }
          cVar2 = (*DAT_1826cc9b8)(lVar5);
          if (cVar2 == '\0') {
            pUVar1 = (__this->fields).AfterSaleToggle;
            if (pUVar1 == (UnityEngine_UI_Toggle_o *)0x0) goto LAB_1809255f6;
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pUVar1);
            if ((lVar5 == 0) ||
               (lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_26f9d98,0), lVar5 == 0))
            goto LAB_1809255f6;
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(lVar5);
            if (lVar5 == 0) goto LAB_1809255f6;
            UnityEngine_GameObject__SetActive(lVar5,1,0);
          }
          pUVar1 = (__this->fields).AfterSaleToggle;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cdc30 = pcVar4;
            }
            lVar5 = (*DAT_1826cdc30)(pUVar1);
            if (lVar5 != 0) {
              lVar5 = UnityEngine_Transform__Find(lVar5,STR_PromptPoint_Quantity_26fa260,0);
              if (DAT_1826c4cea == '\0') {
                local_28 = 0;
                local_20 = 0;
                local_18 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23288 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2328c + DAT_1826bf490),
                              &local_28);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c4cea = '\x01';
              }
              if (lVar5 != 0) {
                plVar6 = (longlong *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar5,Method_UnityEngine_Component_GetComponent<Text>__);
                uVar7 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                uVar7 = System_Number__FormatInt32((ulonglong)(uint)SVar3.fields.Item1,0,uVar7,0);
                if (plVar6 != (longlong *)0x0) {
                  (**(code **)(*plVar6 + 0x5e0))(plVar6,uVar7,*(undefined8 *)(*plVar6 + 0x5e8));
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1809255f6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$InitAllToggleInfo @ 1809256c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__InitAllToggleInfo(OnlineShopPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  undefined8 uVar9;
  code *pcVar10;
  longlong *plVar11;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  plVar11 = (longlong *)0x0;
  if (DAT_1826c4deb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4deb = '\x01';
  }
  lVar4 = FUN_18011e230(OnlineShopPanel_<>c__DisplayClass43_0_TypeInfo);
  if (lVar4 != 0) {
    *(OnlineShopPanel_o **)(lVar4 + 0x10) = __this;
    pUVar1 = (__this->fields).homePageToggle;
    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__);
      *(longlong *)(lVar4 + 0x18) = lVar5;
      if (lVar5 != 0) {
        *(undefined8 *)(lVar5 + 0x18) = 0;
        lVar5 = *(longlong *)(lVar4 + 0x18);
        if (lVar5 != 0) {
          uVar9 = *(undefined8 *)(lVar5 + 0x18);
          lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__6__;
          *(undefined8 *)(lVar6 + 0x10) =
               *Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__6__;
          *(undefined8 **)(lVar6 + 0x28) = puVar3;
          *(longlong *)(lVar6 + 0x20) = lVar4;
          plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0);
          plVar8 = (longlong *)0x0;
          if (plVar7 != (longlong *)0x0) {
            if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                UnityEngine_Events_UnityAction_TypeInfo) {
              plVar8 = plVar7;
            }
            if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
              FUN_18015bf90();
            }
          }
          *(longlong **)(lVar5 + 0x18) = plVar8;
          if (*(longlong *)(lVar4 + 0x18) != 0) {
            *(undefined8 *)(*(longlong *)(lVar4 + 0x18) + 0x20) = 0;
            lVar5 = *(longlong *)(lVar4 + 0x18);
            if (lVar5 != 0) {
              uVar9 = *(undefined8 *)(lVar5 + 0x20);
              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
              puVar3 = Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__7__;
              *(undefined8 *)(lVar6 + 0x10) =
                   *Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__7__;
              *(undefined8 **)(lVar6 + 0x28) = puVar3;
              *(longlong *)(lVar6 + 0x20) = lVar4;
              plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0);
              plVar8 = (longlong *)0x0;
              if (plVar7 != (longlong *)0x0) {
                if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                    UnityEngine_Events_UnityAction_TypeInfo) {
                  plVar8 = plVar7;
                }
                if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                  FUN_18015bf90();
                }
              }
              *(longlong **)(lVar5 + 0x20) = plVar8;
              pUVar1 = (__this->fields).ShopViewToggle;
              if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                  (pUVar1,
                                   Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__);
                *(longlong *)(lVar4 + 0x20) = lVar5;
                if (lVar5 != 0) {
                  *(undefined8 *)(lVar5 + 0x18) = 0;
                  lVar5 = *(longlong *)(lVar4 + 0x20);
                  if (lVar5 != 0) {
                    uVar9 = *(undefined8 *)(lVar5 + 0x18);
                    lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar3 = Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__8__;
                    *(undefined8 *)(lVar6 + 0x10) =
                         *Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__8__;
                    *(undefined8 **)(lVar6 + 0x28) = puVar3;
                    *(longlong *)(lVar6 + 0x20) = lVar4;
                    plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0);
                    plVar8 = (longlong *)0x0;
                    if (plVar7 != (longlong *)0x0) {
                      if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                          UnityEngine_Events_UnityAction_TypeInfo) {
                        plVar8 = plVar7;
                      }
                      if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bf90();
                      }
                    }
                    *(longlong **)(lVar5 + 0x18) = plVar8;
                    if (*(longlong *)(lVar4 + 0x20) != 0) {
                      *(undefined8 *)(*(longlong *)(lVar4 + 0x20) + 0x20) = 0;
                      lVar5 = *(longlong *)(lVar4 + 0x20);
                      if (lVar5 != 0) {
                        uVar9 = *(undefined8 *)(lVar5 + 0x20);
                        lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar3 = 
                        Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__9__;
                        *(undefined8 *)(lVar6 + 0x10) =
                             *Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__9__
                        ;
                        *(undefined8 **)(lVar6 + 0x28) = puVar3;
                        *(longlong *)(lVar6 + 0x20) = lVar4;
                        plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0);
                        plVar8 = (longlong *)0x0;
                        if (plVar7 != (longlong *)0x0) {
                          if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                              UnityEngine_Events_UnityAction_TypeInfo) {
                            plVar8 = plVar7;
                          }
                          if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bf90();
                          }
                        }
                        *(longlong **)(lVar5 + 0x20) = plVar8;
                        pUVar1 = (__this->fields).OrderViewToggle;
                        if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                          lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                            (pUVar1,
                                             Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__
                                            );
                          *(longlong *)(lVar4 + 0x28) = lVar5;
                          if (lVar5 != 0) {
                            *(undefined8 *)(lVar5 + 0x18) = 0;
                            lVar5 = *(longlong *)(lVar4 + 0x28);
                            if (lVar5 != 0) {
                              uVar9 = *(undefined8 *)(lVar5 + 0x18);
                              lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                              puVar3 = 
                              Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__10__
                              ;
                              *(undefined8 *)(lVar6 + 0x10) =
                                   *
                                   Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__10__
                              ;
                              *(undefined8 **)(lVar6 + 0x28) = puVar3;
                              *(longlong *)(lVar6 + 0x20) = lVar4;
                              plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0);
                              plVar8 = (longlong *)0x0;
                              if (plVar7 != (longlong *)0x0) {
                                if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                                    UnityEngine_Events_UnityAction_TypeInfo) {
                                  plVar8 = plVar7;
                                }
                                if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_18015bf90();
                                }
                              }
                              *(longlong **)(lVar5 + 0x18) = plVar8;
                              if (*(longlong *)(lVar4 + 0x28) != 0) {
                                *(undefined8 *)(*(longlong *)(lVar4 + 0x28) + 0x20) = 0;
                                lVar5 = *(longlong *)(lVar4 + 0x28);
                                if (lVar5 != 0) {
                                  uVar9 = *(undefined8 *)(lVar5 + 0x20);
                                  lVar6 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                  puVar3 = 
                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__11__
                                  ;
                                  *(undefined8 *)(lVar6 + 0x10) =
                                       *
                                       Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__11__
                                  ;
                                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                  *(longlong *)(lVar6 + 0x20) = lVar4;
                                  plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0);
                                  plVar8 = (longlong *)0x0;
                                  if (plVar7 != (longlong *)0x0) {
                                    if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                                        UnityEngine_Events_UnityAction_TypeInfo) {
                                      plVar8 = plVar7;
                                    }
                                    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bf90();
                                    }
                                  }
                                  *(longlong **)(lVar5 + 0x20) = plVar8;
                                  pUVar1 = (__this->fields).AfterSaleToggle;
                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                    lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                                      (pUVar1,
                                                  Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__
                                                  );
                                    *(longlong *)(lVar4 + 0x30) = lVar5;
                                    if (lVar5 != 0) {
                                      *(undefined8 *)(lVar5 + 0x18) = 0;
                                      lVar5 = *(longlong *)(lVar4 + 0x30);
                                      if (lVar5 != 0) {
                                        uVar9 = *(undefined8 *)(lVar5 + 0x18);
                                        lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar3 = 
                                        Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__12__
                                        ;
                                        *(undefined8 *)(lVar6 + 0x10) =
                                             *
                                             Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__12__
                                        ;
                                        *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                        *(longlong *)(lVar6 + 0x20) = lVar4;
                                        plVar7 = (longlong *)System_Delegate__Combine(uVar9,lVar6,0)
                                        ;
                                        plVar8 = (longlong *)0x0;
                                        if (plVar7 != (longlong *)0x0) {
                                          if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                                              UnityEngine_Events_UnityAction_TypeInfo) {
                                            plVar8 = plVar7;
                                          }
                                          if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                            FUN_18015bf90();
                                          }
                                        }
                                        *(longlong **)(lVar5 + 0x18) = plVar8;
                                        if (*(longlong *)(lVar4 + 0x30) != 0) {
                                          *(undefined8 *)(*(longlong *)(lVar4 + 0x30) + 0x20) = 0;
                                          lVar5 = *(longlong *)(lVar4 + 0x30);
                                          if (lVar5 != 0) {
                                            uVar9 = *(undefined8 *)(lVar5 + 0x20);
                                            lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                            puVar3 = 
                                            Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__13__
                                            ;
                                            *(undefined8 *)(lVar6 + 0x10) =
                                                 *
                                                 Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__13__
                                            ;
                                            *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                            *(longlong *)(lVar6 + 0x20) = lVar4;
                                            plVar7 = (longlong *)
                                                     System_Delegate__Combine(uVar9,lVar6,0);
                                            plVar8 = (longlong *)0x0;
                                            if (plVar7 != (longlong *)0x0) {
                                              if ((UnityEngine_Events_UnityAction_c *)*plVar7 ==
                                                  UnityEngine_Events_UnityAction_TypeInfo) {
                                                plVar8 = plVar7;
                                              }
                                              if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bf90();
                                              }
                                            }
                                            *(longlong **)(lVar5 + 0x20) = plVar8;
                                            pUVar1 = (__this->fields).chartToggle;
                                            if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                              lVar5 = UnityEngine_Component__GetComponent<Renderer>
                                                                (pUVar1,
                                                  Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__
                                                  );
                                              *(longlong *)(lVar4 + 0x38) = lVar5;
                                              if (lVar5 != 0) {
                                                *(undefined8 *)(lVar5 + 0x18) = 0;
                                                lVar5 = *(longlong *)(lVar4 + 0x38);
                                                if (lVar5 != 0) {
                                                  uVar9 = *(undefined8 *)(lVar5 + 0x18);
                                                  lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__14__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__14__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                                  *(longlong *)(lVar6 + 0x20) = lVar4;
                                                  plVar7 = (longlong *)
                                                           System_Delegate__Combine(uVar9,lVar6,0);
                                                  plVar8 = (longlong *)0x0;
                                                  if (plVar7 != (longlong *)0x0) {
                                                    if ((UnityEngine_Events_UnityAction_c *)*plVar7
                                                        == UnityEngine_Events_UnityAction_TypeInfo)
                                                    {
                                                      plVar8 = plVar7;
                                                    }
                                                    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bf90();
                                                    }
                                                  }
                                                  *(longlong **)(lVar5 + 0x18) = plVar8;
                                                  if (*(longlong *)(lVar4 + 0x38) != 0) {
                                                    *(undefined8 *)
                                                     (*(longlong *)(lVar4 + 0x38) + 0x20) = 0;
                                                    lVar5 = *(longlong *)(lVar4 + 0x38);
                                                    if (lVar5 != 0) {
                                                      uVar9 = *(undefined8 *)(lVar5 + 0x20);
                                                      lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__15__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__15__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                                  *(longlong *)(lVar6 + 0x20) = lVar4;
                                                  plVar7 = (longlong *)
                                                           System_Delegate__Combine(uVar9,lVar6,0);
                                                  plVar8 = (longlong *)0x0;
                                                  if (plVar7 != (longlong *)0x0) {
                                                    if ((UnityEngine_Events_UnityAction_c *)*plVar7
                                                        == UnityEngine_Events_UnityAction_TypeInfo)
                                                    {
                                                      plVar8 = plVar7;
                                                    }
                                                    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bf90();
                                                    }
                                                  }
                                                  *(longlong **)(lVar5 + 0x20) = plVar8;
                                                  pUVar1 = (__this->fields).employeeToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    lVar5 = 
                                                  UnityEngine_Component__GetComponent<Renderer>
                                                            (pUVar1,
                                                  Method_UnityEngine_Component_GetComponent<CustomEventTrigger>__
                                                  );
                                                  *(longlong *)(lVar4 + 0x40) = lVar5;
                                                  if (lVar5 != 0) {
                                                    *(undefined8 *)(lVar5 + 0x18) = 0;
                                                    lVar5 = *(longlong *)(lVar4 + 0x40);
                                                    if (lVar5 != 0) {
                                                      uVar9 = *(undefined8 *)(lVar5 + 0x18);
                                                      lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__16__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__16__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                                  *(longlong *)(lVar6 + 0x20) = lVar4;
                                                  plVar7 = (longlong *)
                                                           System_Delegate__Combine(uVar9,lVar6,0);
                                                  plVar8 = (longlong *)0x0;
                                                  if (plVar7 != (longlong *)0x0) {
                                                    if ((UnityEngine_Events_UnityAction_c *)*plVar7
                                                        == UnityEngine_Events_UnityAction_TypeInfo)
                                                    {
                                                      plVar8 = plVar7;
                                                    }
                                                    if (plVar8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bf90();
                                                    }
                                                  }
                                                  *(longlong **)(lVar5 + 0x18) = plVar8;
                                                  if (*(longlong *)(lVar4 + 0x40) != 0) {
                                                    *(undefined8 *)
                                                     (*(longlong *)(lVar4 + 0x40) + 0x20) = 0;
                                                    lVar5 = *(longlong *)(lVar4 + 0x40);
                                                    if (lVar5 != 0) {
                                                      uVar9 = *(undefined8 *)(lVar5 + 0x20);
                                                      lVar6 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__17__
                                                  ;
                                                  *(undefined8 *)(lVar6 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__17__
                                                  ;
                                                  *(undefined8 **)(lVar6 + 0x28) = puVar3;
                                                  *(longlong *)(lVar6 + 0x20) = lVar4;
                                                  plVar8 = (longlong *)
                                                           System_Delegate__Combine(uVar9,lVar6,0);
                                                  if (plVar8 != (longlong *)0x0) {
                                                    if ((UnityEngine_Events_UnityAction_c *)*plVar8
                                                        == UnityEngine_Events_UnityAction_TypeInfo)
                                                    {
                                                      plVar11 = plVar8;
                                                    }
                                                    if (plVar11 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bf90(plVar8);
                                                    }
                                                  }
                                                  *(longlong **)(lVar5 + 0x20) = plVar11;
                                                  pUVar1 = (__this->fields).homePageToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).onValueChanged;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__0__
                                                  ;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__0__
                                                  ;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar3;
                                                  *(longlong *)(lVar5 + 0x20) = lVar4;
                                                  if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar3 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar9 = (*(code *)*puVar3)(lVar5,puVar3);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar2,uVar9,0);
                                                  pUVar1 = (__this->fields).ShopViewToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).onValueChanged;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__1__
                                                  ;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__1__
                                                  ;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar3;
                                                  *(longlong *)(lVar5 + 0x20) = lVar4;
                                                  if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar3 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar9 = (*(code *)*puVar3)(lVar5,puVar3);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar2,uVar9,0);
                                                  pUVar1 = (__this->fields).ShopViewToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cdc30)(pUVar1);
                                                  if (lVar5 != 0) {
                                                    lVar5 = UnityEngine_Transform__Find
                                                                      (lVar5,STR_to_27040d8,0);
                                                    if (lVar5 != 0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cda70)(lVar5);
                                                  if (lVar5 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar5,0);
                                                  pUVar1 = (__this->fields).chartToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).onValueChanged;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__2__
                                                  ;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__2__
                                                  ;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar3;
                                                  *(longlong *)(lVar5 + 0x20) = lVar4;
                                                  if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar3 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar9 = (*(code *)*puVar3)(lVar5,puVar3);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar2,uVar9,0);
                                                  pUVar1 = (__this->fields).chartToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cdc30)(pUVar1);
                                                  if (lVar5 != 0) {
                                                    lVar5 = UnityEngine_Transform__Find
                                                                      (lVar5,STR_to_27040d8,0);
                                                    if (lVar5 != 0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cda70)(lVar5);
                                                  if (lVar5 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar5,0);
                                                  pUVar1 = (__this->fields).employeeToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).onValueChanged;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__3__
                                                  ;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__3__
                                                  ;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar3;
                                                  *(longlong *)(lVar5 + 0x20) = lVar4;
                                                  if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar3 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar9 = (*(code *)*puVar3)(lVar5,puVar3);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar2,uVar9,0);
                                                  pUVar1 = (__this->fields).employeeToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cdc30)(pUVar1);
                                                  if (lVar5 != 0) {
                                                    lVar5 = UnityEngine_Transform__Find
                                                                      (lVar5,STR_to_27040d8,0);
                                                    if (lVar5 != 0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cda70)(lVar5);
                                                  if (lVar5 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar5,0);
                                                  pUVar1 = (__this->fields).OrderViewToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).onValueChanged;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__4__
                                                  ;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__4__
                                                  ;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar3;
                                                  *(longlong *)(lVar5 + 0x20) = lVar4;
                                                  if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar3 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar9 = (*(code *)*puVar3)(lVar5,puVar3);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar2,uVar9,0);
                                                  pUVar1 = (__this->fields).OrderViewToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cdc30)(pUVar1);
                                                  if (lVar5 != 0) {
                                                    lVar5 = UnityEngine_Transform__Find
                                                                      (lVar5,STR_to_27040d8,0);
                                                    if (lVar5 != 0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar5 = (*DAT_1826cda70)(lVar5);
                                                  if (lVar5 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                                                  (*DAT_1826ccce0)(lVar5,0);
                                                  pUVar1 = (__this->fields).AfterSaleToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).onValueChanged;
                                                    lVar5 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                                  puVar3 = 
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__5__
                                                  ;
                                                  *(undefined8 *)(lVar5 + 0x10) =
                                                       *
                                                  Method_OnlineShopPanel_<>c__DisplayClass43_0_<InitAllToggleInfo>b__5__
                                                  ;
                                                  *(undefined8 **)(lVar5 + 0x28) = puVar3;
                                                  *(longlong *)(lVar5 + 0x20) = lVar4;
                                                  if (pUVar2 != (UnityEngine_UI_Toggle_ToggleEvent_o
                                                                 *)0x0) {
                                                    puVar3 = (undefined8 *)
                                                             **(undefined8 **)
                                                               (*(longlong *)
                                                                 (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                                  uVar9 = (*(code *)*puVar3)(lVar5,puVar3);
                                                  UnityEngine_Events_UnityEventBase__AddCall
                                                            (pUVar2,uVar9,0);
                                                  pUVar1 = (__this->fields).AfterSaleToggle;
                                                  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
                                                    if (DAT_1826cdc30 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cdc30 = pcVar10;
                                                  }
                                                  lVar4 = (*DAT_1826cdc30)(pUVar1);
                                                  if (lVar4 != 0) {
                                                    lVar4 = UnityEngine_Transform__Find
                                                                      (lVar4,STR_to_27040d8,0);
                                                    if (lVar4 != 0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826cda70 = pcVar10;
                                                  }
                                                  lVar4 = (*DAT_1826cda70)(lVar4);
                                                  if (lVar4 != 0) {
                                                    if (DAT_1826ccce0 == (code *)0x0) {
                                                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                                  if (pcVar10 == (code *)0x0) {
                                                    uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar9,0);
                                                  }
                                                  DAT_1826ccce0 = pcVar10;
                                                  }
                    /* WARNING: Could not recover jumptable at 0x000180926432. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                                  (*DAT_1826ccce0)(lVar4,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$OnWillShowPanel @ 1809265e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__OnWillShowPanel(OnlineShopPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4e16 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a6c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e16 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields)._OnLineShopSystem = (pFVar2->fields).GetOnLineShopSystem;
  return;
}


// ==== OnlineShopPanel$$ShowPanel @ 180926680

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__ShowPanel
               (OnlineShopPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OpenShop_o *__this_00;
  Examination_o *__this_01;
  HomePage_o *__this_02;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (objs != (System_Object_array *)0x0) {
    lVar3 = objs->max_length;
    Extension__SetVisable((__this->fields).NetBarObj,lVar3 != 0,(MethodInfo *)0x0);
    Extension__SetVisable((__this->fields).homeObj,lVar3 == 0,(MethodInfo *)0x0);
    pOVar1 = (__this->fields)._OnLineShopSystem;
    (__this->fields).AddjumpTime = 0.0;
    if (pOVar1 != (OnLineShopSystem_o *)0x0) {
      if ((pOVar1->fields)._isOpen == false) {
        Extension__SetVisable((__this->fields).guidepanel,true,(MethodInfo *)0x0);
        __this_00 = (__this->fields)._OpenShop;
        if (__this_00 != (OpenShop_o *)0x0) {
          (__this_00->fields).shopPanel = __this;
          OpenShop__OnWillShowPanel(__this_00,(MethodInfo *)0x0);
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cda70 = pcVar2;
          }
          lVar3 = (*DAT_1826cda70)(__this_00);
          if (lVar3 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ccce0 = pcVar2;
            }
            (*DAT_1826ccce0)(lVar3);
LAB_1809267b2:
            OnlineShopPanel__RefreshGameTime(__this,(MethodInfo *)0x0);
            return;
          }
        }
      }
      else {
        __this_01 = (Examination_o *)(__this->fields)._OpenShop;
        if (__this_01 != (Examination_o *)0x0) {
          Examination__HidePanel(__this_01,(MethodInfo *)0x0);
          OnlineShopPanel__RefreshTopPage(__this,(MethodInfo *)0x0);
          __this_02 = (__this->fields)._HomePage;
          if (__this_02 != (HomePage_o *)0x0) {
            HomePage__ShowPanel(__this_02,__this,(MethodInfo *)0x0);
            goto LAB_1809267b2;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$UpdateOnLineData @ 180926800

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__UpdateOnLineData
               (OnlineShopPanel_o *__this,float addjumptime,bool isUpdatekefu,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  OnLineShopSystem_o *__this_00;
  float fVar3;
  
  if (DAT_1826c4e0e == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ac8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e0e = '\x01';
  }
  fVar3 = addjumptime + (__this->fields).AddjumpTime;
  (__this->fields).AddjumpTime = fVar3;
  if (DAT_1823666b0 <= fVar3) {
    (__this->fields).AddjumpTime = 0.0;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar2->fields).GetOnLineShopSystem, __this_00 == (OnLineShopSystem_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    OnLineShopSystem__UpdateDate(__this_00,false,false,false,isUpdatekefu,false,(MethodInfo *)0x0);
  }
  return;
}


// ==== OnlineShopPanel$$HidePanel @ 180926900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__HidePanel(OnlineShopPanel_o *__this,MethodInfo *method)

{
  OnLineShopSystem_o *pOVar1;
  OnLineShopModel_o *__this_00;
  DailyNoticeInfo_o *pDVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_UIManager_o *__this_01;
  int32_t iVar4;
  
  if (DAT_1826c4df6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a50 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4df6 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pOVar1 = (__this->fields)._OnLineShopSystem;
  if ((pOVar1 != (OnLineShopSystem_o *)0x0) &&
     (__this_00 = (pOVar1->fields)._model, __this_00 != (OnLineShopModel_o *)0x0)) {
    pDVar2 = (__this_00->fields).dailyNoticeInfo;
    iVar4 = OnLineShopModel__get_CreditLevel(__this_00,(MethodInfo *)0x0);
    if (pDVar2 != (DailyNoticeInfo_o *)0x0) {
      (pDVar2->fields).LastCreditLevel = iVar4;
      (pDVar2->fields).AllOrderCount = 0;
      (pDVar2->fields).AllOrderMoney = 0;
      (pDVar2->fields).AllFansCount = 0;
      (pDVar2->fields).AllEmployeeMoney = 0;
      (pDVar2->fields).AllGoodScoreCount = 0;
      (pDVar2->fields).AllNotHandleOrderCount = 0;
      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
         (__this_01 = (pFVar3->fields).m_UIManager, __this_01 != (FrameWork_UIManager_o *)0x0)) {
        FrameWork_UIManager__UnloadPanel(__this_01,0x93,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$RefreshTopPage @ 1809269f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshTopPage(OnlineShopPanel_o *__this,MethodInfo *method)

{
  uint uVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_DataManager_o *pFVar5;
  System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *pSVar6;
  OnlineShopCreditScoreConfig_array *pOVar7;
  OnlineShopCreditScoreConfig_o *pOVar8;
  TriggerTips_o *pTVar9;
  UnityEngine_UI_Text_o *pUVar10;
  UnityEngine_UI_Image_o *pUVar11;
  DailyNoticeInfo_o *pDVar12;
  DailyFeedback_o *__this_00;
  undefined8 *puVar13;
  int32_t iVar14;
  longlong lVar15;
  longlong lVar16;
  OnlineShopCreditScoreConfig_o *pOVar17;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  Il2CppObject *pIVar18;
  System_String_o *pSVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  System_String_o *pSVar22;
  int iVar23;
  int iVar24;
  float fVar25;
  int local_res8 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826c4e26 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a9c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e26 = '\x01';
  }
  lVar15 = FUN_18011e230(OnlineShopPanel_<>c__DisplayClass48_0_TypeInfo);
  pOVar2 = (__this->fields)._OnLineShopSystem;
  if (((pOVar2 != (OnLineShopSystem_o *)0x0) &&
      (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) && (lVar15 != 0)) {
    *(int32_t *)(lVar15 + 0x10) = (pOVar3->fields)._creditscore;
    pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar4 == (FrameWork_GameManager_o *)0x0) ||
       (pFVar5 = (pFVar4->fields).m_DataManager, pFVar5 == (FrameWork_DataManager_o *)0x0))
    goto LAB_18092706a;
    pSVar6 = (pFVar5->fields).OnlineShopCreditScoreConfigList;
    lVar16 = FUN_18011e230(System_Predicate<OnlineShopCreditScoreConfig>_TypeInfo);
    puVar13 = Method_OnlineShopPanel_<>c__DisplayClass48_0_<RefreshTopPage>b__0__;
    *(undefined8 *)(lVar16 + 0x10) =
         *Method_OnlineShopPanel_<>c__DisplayClass48_0_<RefreshTopPage>b__0__;
    *(undefined8 **)(lVar16 + 0x28) = puVar13;
    *(longlong *)(lVar16 + 0x20) = lVar15;
    if (pSVar6 == (System_Collections_Generic_List_OnlineShopCreditScoreConfig__o *)0x0)
    goto LAB_18092706a;
    pOVar17 = (OnlineShopCreditScoreConfig_o *)
              System_Collections_Generic_List<ulong>__Find
                        (pSVar6,lVar16,
                         Method_System_Collections_Generic_List<OnlineShopCreditScoreConfig>_Find__)
    ;
    if (pOVar17 == (OnlineShopCreditScoreConfig_o *)0x0) {
      uVar1 = (pSVar6->fields)._size;
      if (uVar1 <= uVar1 - 1) goto LAB_180927062;
      pOVar17 = ((pSVar6->fields)._items)->m_Items[(longlong)(int)uVar1 + -1];
    }
    iVar24 = *(int *)(lVar15 + 0x10);
    uVar1 = (pSVar6->fields)._size;
    if (uVar1 == 0) {
LAB_180927062:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pOVar7 = (pSVar6->fields)._items;
    pOVar8 = pOVar7->m_Items[0];
    if (pOVar8 != (OnlineShopCreditScoreConfig_o *)0x0) {
      iVar23 = (pOVar8->fields).score;
      if (iVar23 < iVar24) {
        if (pOVar17 == (OnlineShopCreditScoreConfig_o *)0x0) goto LAB_18092706a;
        iVar23 = (pOVar17->fields).creditLv;
        if (uVar1 <= iVar23 - 2U) goto LAB_180927062;
        pOVar8 = pOVar7->m_Items[(longlong)iVar23 + -2];
        if (pOVar8 == (OnlineShopCreditScoreConfig_o *)0x0) goto LAB_18092706a;
        iVar24 = iVar24 - (pOVar8->fields).score;
        iVar23 = (pOVar17->fields).score - (pOVar8->fields).score;
      }
      pTVar9 = (__this->fields).xinyuTrigger;
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pars != (System_Object_array *)0x0) {
        if ((STR__color__373b46________color__________26f9cb8 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(STR__color__373b46________color__________26f9cb8,
                                   (((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((int)pars->max_length == 0) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pars->m_Items[0] = STR__color__373b46________color__________26f9cb8;
        local_res8[0] = iVar24;
        pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(pIVar18,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((uint)pars->max_length < 2) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pars->m_Items[1] = pIVar18;
        local_res8[0] = iVar23;
        pIVar18 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
        if ((pIVar18 != (Il2CppObject *)0x0) &&
           (lVar15 = FUN_18011e180(pIVar18,(((pars->obj).klass)->_1).element_class), lVar15 == 0)) {
          uVar20 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        if ((uint)pars->max_length < 3) {
          uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar20,0);
        }
        pars->m_Items[2] = pIVar18;
        if (__this_01 != (LanguageTools_o *)0x0) {
          pSVar19 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0);
          pSVar22 = STR__270fd88;
          if (pSVar19 != (System_String_o *)0x0) {
            pSVar22 = pSVar19;
          }
          if (pTVar9 != (TriggerTips_o *)0x0) {
            (pTVar9->fields).content = pSVar22;
            pUVar10 = (__this->fields)._MyMoneyText;
            pOVar2 = (__this->fields)._OnLineShopSystem;
            if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
               (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
              fVar25 = (pOVar3->fields)._onlineMoney;
              if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((Tools_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              fVar25 = Tools__FloatToN2(fVar25,(MethodInfo *)0x0);
              uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
              uVar20 = System_Number__FormatSingle(fVar25,0,uVar20,0);
              uVar20 = System_String__Concat(STR___27360b0,uVar20,0);
              if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                          (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method);
                pUVar10 = (__this->fields)._CreditLevelText;
                pOVar2 = (__this->fields)._OnLineShopSystem;
                if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                   (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
                  iVar14 = OnLineShopModel__get_CreditLevel(pOVar3,(MethodInfo *)0x0);
                  uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                  uVar20 = System_Number__FormatInt32(iVar14,0,uVar20,0);
                  if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                              (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method);
                    pUVar10 = (__this->fields)._FansText;
                    pOVar2 = (__this->fields)._OnLineShopSystem;
                    if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                       (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0)) {
                      iVar14 = (pOVar3->fields)._fans;
                      uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar20 = System_Number__FormatInt32(iVar14,0,uVar20,0);
                      if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                        (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                  (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method);
                        pUVar11 = (__this->fields)._ServiceLevelIm;
                        pOVar2 = (__this->fields)._OnLineShopSystem;
                        if (((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                            (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0))
                           && (iVar14 = OnLineShopModel__get_ServerLevel(pOVar3,(MethodInfo *)0x0),
                              pUVar11 != (UnityEngine_UI_Image_o *)0x0)) {
                          UnityEngine_UI_Image__set_fillAmount
                                    (pUVar11,(float)iVar14 / DAT_1823663b4,0);
                          pUVar10 = (__this->fields)._ServiceLevelText;
                          pOVar2 = (__this->fields)._OnLineShopSystem;
                          if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                             (pOVar3 = (pOVar2->fields)._model, pOVar3 != (OnLineShopModel_o *)0x0))
                          {
                            iVar14 = OnLineShopModel__get_ServerLevel(pOVar3,(MethodInfo *)0x0);
                            uVar20 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            uVar20 = System_Number__FormatInt32(iVar14,0,uVar20,0);
                            if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                              (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                        (pUVar10,uVar20,(pUVar10->klass->vtable)._75_set_text.method
                                        );
                              pUVar10 = (__this->fields).visitorRateText;
                              pOVar2 = (__this->fields)._OnLineShopSystem;
                              if ((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                                 (pOVar3 = (pOVar2->fields)._model,
                                 pOVar3 != (OnLineShopModel_o *)0x0)) {
                                fVar25 = OnLineShopModel__get_BaseConversionRate
                                                   (pOVar3,(MethodInfo *)0x0);
                                if (DAT_1826c3076 == '\0') {
                                  local_58 = 0;
                                  local_50 = 0;
                                  local_48 = 0;
                                  FUN_18011c660(*(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c340
                                                 + DAT_1826bf490),
                                                *(undefined4 *)
                                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4c344
                                                 + DAT_1826bf490),&local_58);
                                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                  DAT_1826c3076 = '\x01';
                                }
                                uVar20 = STR_N1_2732318;
                                uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                uVar20 = System_Number__FormatSingle(fVar25,uVar20,uVar21,0);
                                uVar21 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                                local_res8[0] = System_Number__ParseSingle(uVar20,0xe7,uVar21,0);
                                uVar20 = FUN_18011de60(float_TypeInfo,local_res8);
                                uVar20 = System_String__Concat(uVar20,STR___26d6190,0);
                                if (pUVar10 != (UnityEngine_UI_Text_o *)0x0) {
                                  (*(pUVar10->klass->vtable)._75_set_text.methodPtr)
                                            (pUVar10,uVar20,
                                             (pUVar10->klass->vtable)._75_set_text.method);
                                  pOVar2 = (__this->fields)._OnLineShopSystem;
                                  if (((pOVar2 != (OnLineShopSystem_o *)0x0) &&
                                      (pOVar3 = (pOVar2->fields)._model,
                                      pOVar3 != (OnLineShopModel_o *)0x0)) &&
                                     (pDVar12 = (pOVar3->fields).dailyNoticeInfo,
                                     pDVar12 != (DailyNoticeInfo_o *)0x0)) {
                                    if ((pDVar12->fields).isOpen == false) {
                                      __this_00 = (__this->fields)._DailyFeedback;
                                      if (__this_00 == (DailyFeedback_o *)0x0) goto LAB_18092706a;
                                      DailyFeedback__ShowPanel(__this_00,(MethodInfo *)0x0);
                                    }
                                    OnlineShopPanel__RefreshShopViewToggleNum
                                              (__this,(MethodInfo *)0x0);
                                    OnlineShopPanel__RefreshOrderToggleNum(__this,(MethodInfo *)0x0)
                                    ;
                                    OnlineShopPanel__RefreshAfterSaleCount(__this,(MethodInfo *)0x0)
                                    ;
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
  }
LAB_18092706a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$RefreshPlayerMoney @ 1809270d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshPlayerMoney(OnlineShopPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  OnLineShopSystem_o *pOVar2;
  OnLineShopModel_o *pOVar3;
  char cVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4e75 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37a8c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e75 = '\x01';
  }
  pUVar1 = (__this->fields)._MyMoneyText;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar4 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if ((cVar4 != '\0') ||
     (pOVar2 = (__this->fields)._OnLineShopSystem, pOVar2 == (OnLineShopSystem_o *)0x0)) {
    return;
  }
  pUVar1 = (__this->fields)._MyMoneyText;
  pOVar3 = (pOVar2->fields)._model;
  if (pOVar3 != (OnLineShopModel_o *)0x0) {
    fVar6 = (pOVar3->fields)._onlineMoney;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar6 = Tools__FloatToN2(fVar6,(MethodInfo *)0x0);
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatSingle(fVar6,0,uVar5,0);
    uVar5 = System_String__Concat(STR___27360b0,uVar5,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$StartSelfOperate @ 180927230

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__StartSelfOperate
               (OnlineShopPanel_o *__this,int32_t JumpHourTime,MethodInfo *method)

{
  SelfOperateAnimPage_o *__this_00;
  
  (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
            (__this,(__this->klass->vtable)._6_OnFrozen.method);
  __this_00 = (__this->fields)._SelfOperateAnimPage;
  if (__this_00 == (SelfOperateAnimPage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SelfOperateAnimPage__ShowPanel(__this_00,__this,JumpHourTime,(MethodInfo *)0x0);
  return;
}


// ==== OnlineShopPanel$$RefreshCurPage @ 180927280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__RefreshCurPage(OnlineShopPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Toggle_o *pUVar1;
  HomePage_o *__this_00;
  GoodsPage_o *__this_01;
  GoodsOrderPage_o *__this_02;
  AfterSalePage_o *__this_03;
  StoreEvaluate_o *__this_04;
  EmployeeMgrPanel_o *__this_05;
  
  (*(__this->klass->vtable)._7_OnRecovery.methodPtr)();
  OnlineShopPanel__RefreshTopPage(__this,(MethodInfo *)0x0);
  OnlineShopPanel__RefreshPlayerMoney(__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).homePageToggle;
  if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
    if ((pUVar1->fields).m_IsOn != false) {
      __this_00 = (__this->fields)._HomePage;
      if (__this_00 == (HomePage_o *)0x0) goto LAB_1809273be;
      HomePage__ShowPanel(__this_00,__this,(MethodInfo *)0x0);
    }
    pUVar1 = (__this->fields).ShopViewToggle;
    if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
      if ((pUVar1->fields).m_IsOn != false) {
        __this_01 = (__this->fields)._GoodsPage;
        if (__this_01 == (GoodsPage_o *)0x0) goto LAB_1809273be;
        GoodsPage__ShowPanel(__this_01,__this,(MethodInfo *)0x0);
      }
      pUVar1 = (__this->fields).OrderViewToggle;
      if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
        if ((pUVar1->fields).m_IsOn != false) {
          __this_02 = (__this->fields)._GoodsOrderPage;
          if (__this_02 == (GoodsOrderPage_o *)0x0) goto LAB_1809273be;
          GoodsOrderPage__ShowPanel(__this_02,__this,(MethodInfo *)0x0);
        }
        pUVar1 = (__this->fields).AfterSaleToggle;
        if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
          if ((pUVar1->fields).m_IsOn != false) {
            __this_03 = (__this->fields)._AfterSalePage;
            if (__this_03 == (AfterSalePage_o *)0x0) goto LAB_1809273be;
            AfterSalePage__ShowPanel(__this_03,__this,(MethodInfo *)0x0);
          }
          pUVar1 = (__this->fields).chartToggle;
          if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
            if ((pUVar1->fields).m_IsOn != false) {
              __this_04 = (__this->fields)._StoreEvaluate;
              if (__this_04 == (StoreEvaluate_o *)0x0) goto LAB_1809273be;
              StoreEvaluate__ShowPanel(__this_04,(MethodInfo *)0x0);
            }
            pUVar1 = (__this->fields).employeeToggle;
            if (pUVar1 != (UnityEngine_UI_Toggle_o *)0x0) {
              if ((pUVar1->fields).m_IsOn == false) {
                return;
              }
              __this_05 = (__this->fields)._EmployeePage;
              if (__this_05 != (EmployeeMgrPanel_o *)0x0) {
                EmployeeMgrPanel__ShowPanel(__this_05,(MethodInfo *)0x0);
                return;
              }
            }
          }
        }
      }
    }
  }
LAB_1809273be:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$OpenHomePage @ 1809273d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__OpenHomePage(OnlineShopPanel_o *__this,MethodInfo *method)

{
  HomePage_o *__this_00;
  
  OnlineShopPanel__RefreshTopPage(__this,(MethodInfo *)0x0);
  __this_00 = (__this->fields)._HomePage;
  if (__this_00 == (HomePage_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  HomePage__ShowPanel(__this_00,__this,(MethodInfo *)0x0);
  return;
}


// ==== OnlineShopPanel$$<OnInit>b__38_0 @ 180927400

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__<OnInit>b__38_0(OnlineShopPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4dfc == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37aa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dfc = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).guidepanel,true,(MethodInfo *)0x0);
  return;
}


// ==== OnlineShopPanel$$<OnInit>b__38_1 @ 1809274b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__<OnInit>b__38_1(OnlineShopPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c4e9b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37aac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e9b = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
  Extension__SetVisable((__this->fields).guidepanel,false,(MethodInfo *)0x0);
  return;
}


// ==== OnlineShopPanel$$<OnInit>b__38_2 @ 180927560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__<OnInit>b__38_2(OnlineShopPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  System_Object_array *objs;
  
  if (DAT_1826c4e74 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e74 = '\x01';
  }
  (*(__this->klass->vtable)._6_OnFrozen.methodPtr)
            (__this,(__this->klass->vtable)._6_OnFrozen.method);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Click_27109f0,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)
             Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                       (Method_System_Array_Empty<object>__);
      if (__this_01 != (FrameWork_UIManager_o *)0x0) {
        FrameWork_UIManager__ShowPanel(__this_01,0xca,true,objs,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$<OnInit>b__38_3 @ 180927660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__<OnInit>b__38_3(OnlineShopPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_PlayerManager_o *pFVar2;
  PlayerConf_o *pPVar3;
  FrameWork_UIManager_o *__this_00;
  OperateInpersonPage_o *__this_01;
  System_Object_array *objs;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  undefined8 uVar6;
  
  if (DAT_1826c4dde == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37abc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4dde = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (pFVar2 = (pFVar1->fields).m_PlayerManager, pFVar2 == (FrameWork_PlayerManager_o *)0x0))
  goto LAB_180927869;
  if (((pFVar2->fields)._curmaptype - 1U & 0xfffffff7) != 0) {
    pPVar3 = (pFVar2->fields).PlayerConf;
    if (pPVar3 == (PlayerConf_o *)0x0) goto LAB_180927869;
    if (0x12 < (pPVar3->fields).hour) {
      __this_00 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR__________________26fa450 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR__________________26fa450,
                                  (((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)pars->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pars->m_Items[0] = STR__________________26fa450;
        if ((__this_02 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if ((int)objs->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar5;
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
      goto LAB_180927869;
    }
  }
  __this_01 = (__this->fields)._OperateInpersonPage;
  if (__this_01 != (OperateInpersonPage_o *)0x0) {
    OperateInpersonPage__ShowPanel(__this_01,__this,(MethodInfo *)0x0);
    return;
  }
LAB_180927869:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== OnlineShopPanel$$<OnInit>b__38_4 @ 1809278a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OnlineShopPanel__<OnInit>b__38_4(OnlineShopPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  System_Object_array *objs;
  
  if (DAT_1826c4e82 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x37ac4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4e82 = '\x01';
  }
  if ((__this->fields).super.isFrozen != false) {
    return;
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_UIManager;
    objs = (System_Object_array *)
           Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                     (Method_System_Array_Empty<object>__);
    if (__this_00 != (FrameWork_UIManager_o *)0x0) {
      FrameWork_UIManager__ShowPanel(__this_00,0x79,false,objs,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


