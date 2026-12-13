// ==== SiChuanMahjongPanel.<<OnInit>b__77_0>d$$MoveNext @ 180018000

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<<OnInit>b__77_0>d__MoveNext
               (SiChuanMahjongPanel___OnInit_b__77_0_d_o *__this,MethodInfo *method)

{
  FUN_18072dc10(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SiChuanMahjongPanel.<ShowResult>d__94$$MoveNext @ 180018010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<ShowResult>d__94__MoveNext
               (SiChuanMahjongPanel__ShowResult_d__94_o *__this,MethodInfo *method)

{
  FUN_18072f2f0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass105_0$$<DaCard>b__0 @ 18072e0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass105_0__<DaCard>b__0
               (SiChuanMahjongPanel___c__DisplayClass105_0_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SiChuanMahjongPanel__Turn
            (__this_00,(__this->fields).current,(__this_00->fields)._mopai,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass112_0$$<PlayOpAnim>b__0 @ 18072e0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass112_0__<PlayOpAnim>b__0
               (SiChuanMahjongPanel___c__DisplayClass112_0_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel_o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  System_Collections_Generic_List_GameObject__o *pSVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4311 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x517d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4311 = '\x01';
  }
  pSVar1 = (__this->fields).__4__this;
  if ((pSVar1 != (SiChuanMahjongPanel_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).opEffect, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(pUVar2,0);
    if ((__this->fields).act != 4) {
      return;
    }
    pSVar1 = (__this->fields).__4__this;
    if (pSVar1 != (SiChuanMahjongPanel_o *)0x0) {
      pUVar2 = (pSVar1->fields).huTag;
      pUVar3 = (__this->fields).player;
      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cbf40 = pcVar5;
        }
        lVar6 = (*DAT_1826cbf40)(pUVar3);
        if (lVar6 != 0) {
          uVar7 = UnityEngine_Transform__Find(lVar6,STR_Effect_272e850,0);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          lVar6 = UnityEngine_Object__Instantiate<object>
                            (pUVar2,uVar7,Method_UnityEngine_Object_Instantiate<GameObject>__);
          if (lVar6 != 0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar5 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cbf40 = pcVar5;
            }
            lVar8 = (*DAT_1826cbf40)(lVar6);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar9 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
            if (lVar8 != 0) {
              local_38 = *puVar9;
              local_30 = *(undefined4 *)(puVar9 + 1);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ca9c0 = pcVar5;
              }
              (*DAT_1826ca9c0)(lVar8,&local_38);
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar5;
              }
              (*DAT_1826ccce0)(lVar6,1);
              pSVar1 = (__this->fields).__4__this;
              if ((pSVar1 != (SiChuanMahjongPanel_o *)0x0) &&
                 (pSVar4 = (pSVar1->fields)._huTagList,
                 pSVar4 != (System_Collections_Generic_List_GameObject__o *)0x0)) {
                System_Collections_Generic_List<lossItemInfo>__Add
                          (pSVar4,lVar6,Method_System_Collections_Generic_List<GameObject>_Add__);
                return;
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


// ==== SiChuanMahjongPanel.<>c__DisplayClass84_0$$<RandomDian>b__0 @ 18072e3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass84_0__<RandomDian>b__0
               (SiChuanMahjongPanel___c__DisplayClass84_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  SiChuanMahjongPanel_o *pSVar2;
  System_Collections_Generic_List_Sprite__o *pSVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c430a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cc0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52cc4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c430a = '\x01';
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cef00 = pcVar6;
  }
  uVar4 = (*DAT_1826cef00)(0,6);
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar6 == (code *)0x0) {
      uVar8 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar8,0);
    }
    DAT_1826cef00 = pcVar6;
  }
  uVar5 = (*DAT_1826cef00)(0,6);
  pUVar1 = (__this->fields).dice1;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar7 != 0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cdea0 = pcVar6;
      }
      (*DAT_1826cdea0)(lVar7,0);
      pUVar1 = (__this->fields).dice2;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar1,Method_UnityEngine_Component_GetComponent<Animator>__);
        if (lVar7 != 0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar6 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cdea0 = pcVar6;
          }
          (*DAT_1826cdea0)(lVar7,0);
          pUVar1 = (__this->fields).dice1;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            lVar7 = UnityEngine_Component__GetComponent<Renderer>
                              (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
            pSVar2 = (__this->fields).__4__this;
            if ((pSVar2 != (SiChuanMahjongPanel_o *)0x0) &&
               (pSVar3 = (pSVar2->fields).diceSps,
               pSVar3 != (System_Collections_Generic_List_Sprite__o *)0x0)) {
              if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_18072e5f8:
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              if (lVar7 != 0) {
                UnityEngine_UI_Image__set_sprite
                          (lVar7,((pSVar3->fields)._items)->m_Items[(int)uVar4],0);
                pUVar1 = (__this->fields).dice2;
                if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
                  lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                    (pUVar1,Method_UnityEngine_Component_GetComponent<Image>__);
                  pSVar2 = (__this->fields).__4__this;
                  if ((pSVar2 != (SiChuanMahjongPanel_o *)0x0) &&
                     (pSVar3 = (pSVar2->fields).diceSps,
                     pSVar3 != (System_Collections_Generic_List_Sprite__o *)0x0)) {
                    if ((uint)(pSVar3->fields)._size <= uVar5) goto LAB_18072e5f8;
                    if (lVar7 != 0) {
                      UnityEngine_UI_Image__set_sprite
                                (lVar7,((pSVar3->fields)._items)->m_Items[(int)uVar5],0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass84_0$$<RandomDian>b__1 @ 18072e670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass84_0__<RandomDian>b__1
               (SiChuanMahjongPanel___c__DisplayClass84_0_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel_o *pSVar1;
  UnityEngine_GameObject_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pSVar1 = (__this->fields).__4__this;
  if ((pSVar1 != (SiChuanMahjongPanel_o *)0x0) &&
     (pUVar2 = (pSVar1->fields).turnTable, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ccce0 = pcVar3;
    }
    (*DAT_1826ccce0)(pUVar2);
    pSVar1 = (__this->fields).__4__this;
    if ((pSVar1 != (SiChuanMahjongPanel_o *)0x0) &&
       (pUVar2 = (pSVar1->fields).dice, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(pUVar2);
      pSVar1 = (__this->fields).__4__this;
      if (pSVar1 != (SiChuanMahjongPanel_o *)0x0) {
        SiChuanMahjongPanel_______(pSVar1,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass93_0$$<Turn>b__3 @ 18072e760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass93_0__<Turn>b__3
               (SiChuanMahjongPanel___c__DisplayClass93_0_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel_o *__this_00;
  
  __this_00 = (__this->fields).__4__this;
  if (__this_00 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  SiChuanMahjongPanel__Turn
            (__this_00,(__this->fields).current,(__this->fields).mopai,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass93_0$$<Turn>b__0 @ 18072e790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass93_0__<Turn>b__0
               (SiChuanMahjongPanel___c__DisplayClass93_0_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel_o *pSVar1;
  Mahjong_Table_o *pMVar2;
  undefined8 uVar3;
  Mahjong_Character_array *pMVar4;
  uint uVar5;
  
  pSVar1 = (__this->fields).__4__this;
  if ((pSVar1 != (SiChuanMahjongPanel_o *)0x0) &&
     (pMVar2 = (pSVar1->fields)._table, pMVar2 != (Mahjong_Table_o *)0x0)) {
    pMVar4 = (pMVar2->fields)._characters;
    uVar5 = 0;
    method = (MethodInfo *)0x0;
    if (pMVar4 != (Mahjong_Character_array *)0x0) {
      do {
        if ((int)pMVar4->max_length <= (int)method) {
          return;
        }
        __this = (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0;
        if (pMVar4 == (Mahjong_Character_array *)0x0) break;
        if ((uint)pMVar4->max_length <= uVar5) {
          uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar3,0);
        }
        __this = (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0;
        if (pMVar4->m_Items[(int)uVar5] == (Mahjong_Character_o *)0x0) break;
        Mahjong_Character__ShowResult(pMVar4->m_Items[(int)uVar5],(MethodInfo *)0x0);
        pMVar4 = (pMVar2->fields)._characters;
        uVar5 = uVar5 + 1;
        method = (MethodInfo *)(ulonglong)uVar5;
        __this = (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0;
      } while (pMVar4 != (Mahjong_Character_array *)0x0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0(__this,method);
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass93_0$$<Turn>b__1 @ 18072e820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass93_0__<Turn>b__1
               (SiChuanMahjongPanel___c__DisplayClass93_0_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel_o *pSVar1;
  longlong lVar2;
  longlong *plVar3;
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
  SiChuanMahjongPanel_o *local_20;
  undefined8 local_18;
  
  pSVar1 = (__this->fields).__4__this;
  if (pSVar1 == (SiChuanMahjongPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d5930 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43af4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5930 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = pSVar1;
  lVar2 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar2 + 0x40) == 0) ||
     (plVar3 = *(longlong **)(*(longlong *)(lVar2 + 0x40) + 0x18), plVar3 == (longlong *)0x0)) {
    plVar3 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar3 == (longlong *)0x0) goto LAB_18072e8e5;
  }
  (**(code **)(*plVar3 + 400))(plVar3,*(undefined8 *)(*plVar3 + 0x198));
LAB_18072e8e5:
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_68._0_4_ = SUB84(plVar3,0);
  local_68._4_4_ = (undefined4)((ulonglong)plVar3 >> 0x20);
  local_40 = (undefined4)local_68;
  uStack_3c = local_68._4_4_;
  uStack_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  local_48 = 0xffffffff;
  local_68 = plVar3;
  FUN_181c9ff40(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SiChuanMahjongPanel_<ShowResult>d__94>__
               );
  return;
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass93_1$$<Turn>b__2 @ 18072e950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass93_1__<Turn>b__2
               (SiChuanMahjongPanel___c__DisplayClass93_1_o *__this,MethodInfo *method)

{
  float pDelaySeconds;
  uint8_t uVar1;
  int iVar2;
  uint uVar3;
  SiChuanMahjongPanel___c__DisplayClass93_0_o *pSVar4;
  System_Collections_Generic_List_CharacterCard__o *pSVar5;
  longlong lVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_CoroutineManager_o *__this_00;
  Mahjong_Table_o *__this_01;
  intptr_t *piVar8;
  bool bVar9;
  Mahjong_Character_o *pMVar10;
  Mahjong_Character_o *pMVar11;
  Mahjong_CharacterCard_o *pMVar12;
  System_Action_o *pCallback;
  int64_t iVar13;
  longlong lVar14;
  SiChuanMahjongPanel_o *pSVar15;
  uint uVar16;
  bool local_res8 [8];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar16 = 0;
  if (DAT_1826c435f == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e5c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c435f = '\x01';
  }
  pSVar4 = (__this->fields).CS___8__locals1;
  if ((pSVar4 != (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) &&
     (pMVar11 = (pSVar4->fields).current, pMVar11 != (Mahjong_Character_o *)0x0)) {
    Mahjong_Character__DoAction
              (pMVar11,(__this->fields).sel,(__this->fields).actType,(MethodInfo *)0x0);
    iVar2 = (__this->fields).actType;
    pSVar4 = (__this->fields).CS___8__locals1;
    if (iVar2 == 4) {
      if (((pSVar4 != (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) &&
          (pSVar15 = (pSVar4->fields).__4__this, pSVar15 != (SiChuanMahjongPanel_o *)0x0)) &&
         (__this_01 = (pSVar15->fields)._table, __this_01 != (Mahjong_Table_o *)0x0)) {
        bVar9 = Mahjong_Table__IsGameOver(__this_01,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).CS___8__locals1;
        if (bVar9) {
          if ((pSVar4 != (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) &&
             (pSVar15 = (pSVar4->fields).__4__this, pSVar15 != (SiChuanMahjongPanel_o *)0x0)) {
            bVar9 = false;
            pMVar11 = (Mahjong_Character_o *)0x0;
LAB_18072ecff:
            SiChuanMahjongPanel__Turn(pSVar15,pMVar11,bVar9,(MethodInfo *)0x0);
            return;
          }
        }
        else if (pSVar4 != (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) {
          pSVar15 = (pSVar4->fields).__4__this;
          pMVar11 = (pSVar4->fields).current;
          if ((pMVar11 != (Mahjong_Character_o *)0x0) &&
             (pMVar11 = Mahjong_Character__get_NextCharacter(pMVar11,(MethodInfo *)0x0),
             pSVar15 != (SiChuanMahjongPanel_o *)0x0)) {
            bVar9 = true;
            goto LAB_18072ecff;
          }
        }
      }
    }
    else {
      local_res8[0] = false;
      if (iVar2 == 3) {
        if (pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) goto LAB_18072ed3e;
        (pSVar4->fields).mopai = true;
        pSVar4 = (__this->fields).CS___8__locals1;
        if ((pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) ||
           (pMVar11 = (pSVar4->fields).current, pMVar11 == (Mahjong_Character_o *)0x0))
        goto LAB_18072ed3e;
        pMVar12 = Mahjong_Character__FindPeng
                            (pMVar11,(Mahjong_Card_o)(pSVar4->fields).card.fields._value,
                             (MethodInfo *)0x0);
        if (pMVar12 != (Mahjong_CharacterCard_o *)0x0) {
          pSVar4 = (__this->fields).CS___8__locals1;
          if (pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) goto LAB_18072ed3e;
          pSVar15 = (pSVar4->fields).__4__this;
          pMVar11 = (pSVar4->fields).current;
          if (pSVar15 == (SiChuanMahjongPanel_o *)0x0) goto LAB_18072ed3e;
          pMVar11 = SiChuanMahjongPanel__AskAction
                              (pSVar15,pMVar11,pMVar11,(__this->fields).sel,&(pSVar4->fields).mopai,
                               local_res8,(MethodInfo *)0x0);
          pSVar4 = (__this->fields).CS___8__locals1;
          if (pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) goto LAB_18072ed3e;
          pMVar10 = (pSVar4->fields).current;
          if (pMVar11 != pMVar10) {
            uVar1 = (pSVar4->fields).card.fields._value;
            if (pMVar10 == (Mahjong_Character_o *)0x0) goto LAB_18072ed3e;
            if (DAT_1826c424a == '\0') {
              local_48 = 0;
              local_40 = 0;
              local_38 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107c8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x107cc + DAT_1826bf490),
                            &local_48);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c424a = '\x01';
            }
            pSVar5 = (pMVar10->fields)._17___;
            if (pSVar5 == (System_Collections_Generic_List_CharacterCard__o *)0x0)
            goto LAB_18072ed3e;
            uVar3 = (pSVar5->fields)._size;
            lVar14 = 0x20;
            for (; (int)uVar16 < (int)uVar3; uVar16 = uVar16 + 1) {
              if (uVar3 <= uVar16) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              lVar6 = *(longlong *)((longlong)((pSVar5->fields)._items)->m_Items + lVar14 + -0x20);
              if (lVar6 == 0) goto LAB_18072ed3e;
              if (*(uint8_t *)(lVar6 + 0x18) == uVar1) {
                System_Collections_Generic_List<SerieData>__RemoveAt
                          (pSVar5,uVar16,
                           Method_System_Collections_Generic_List<CharacterCard>_RemoveAt__);
                break;
              }
              lVar14 = lVar14 + 8;
            }
            pSVar4 = (__this->fields).CS___8__locals1;
            if (pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) goto LAB_18072ed3e;
            (pSVar4->fields).current = pMVar11;
          }
          if (local_res8[0] != false) {
            return;
          }
        }
      }
      else {
        if (pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) goto LAB_18072ed3e;
        pSVar15 = (pSVar4->fields).__4__this;
        pMVar11 = (pSVar4->fields).current;
        if (pMVar11 == (Mahjong_Character_o *)0x0) goto LAB_18072ed3e;
        pMVar10 = Mahjong_Character__get_NextCharacter(pMVar11,(MethodInfo *)0x0);
        pSVar4 = (__this->fields).CS___8__locals1;
        if ((pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) ||
           (pSVar15 == (SiChuanMahjongPanel_o *)0x0)) goto LAB_18072ed3e;
        pMVar11 = SiChuanMahjongPanel__AskAction
                            (pSVar15,pMVar11,pMVar10,(__this->fields).sel,&(pSVar4->fields).mopai,
                             local_res8,(MethodInfo *)0x0);
        if (local_res8[0] != false) {
          return;
        }
        pSVar4 = (__this->fields).CS___8__locals1;
        if (pSVar4 == (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) goto LAB_18072ed3e;
        (pSVar4->fields).current = pMVar11;
      }
      pSVar4 = (__this->fields).CS___8__locals1;
      if (pSVar4 != (SiChuanMahjongPanel___c__DisplayClass93_0_o *)0x0) {
        pSVar15 = (pSVar4->fields).__4__this;
        pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar7->fields).m_CoroutineManager, pSVar15 != (SiChuanMahjongPanel_o *)0x0
           )) {
          pDelaySeconds = (pSVar15->fields)._thinkTime;
          pCallback = (pSVar4->fields).__9__3;
          if (pCallback == (System_Action_o *)0x0) {
            pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
            piVar8 = Method_SiChuanMahjongPanel_<>c__DisplayClass93_0_<Turn>b__3__;
            (pCallback->fields).super.super.method_ptr =
                 *Method_SiChuanMahjongPanel_<>c__DisplayClass93_0_<Turn>b__3__;
            (pCallback->fields).super.super.method = (intptr_t)piVar8;
            (pCallback->fields).super.super.m_target = (Il2CppObject *)pSVar4;
            (pSVar4->fields).__9__3 = pCallback;
          }
          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
            iVar13 = FrameWork_CoroutineManager__CallDelay
                               (__this_00,pDelaySeconds,pCallback,(MethodInfo *)0x0);
            (pSVar15->fields)._timer4 = iVar13;
            return;
          }
        }
      }
    }
  }
LAB_18072ed3e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel.<>c__DisplayClass96_0$$<AddTotalScore>b__0 @ 18072ed50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<>c__DisplayClass96_0__<AddTotalScore>b__0
               (SiChuanMahjongPanel___c__DisplayClass96_0_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c439c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e60 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52e64 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c439c = '\x01';
  }
  pUVar1 = (__this->fields).clone;
  if (pUVar1 == (UnityEngine_Transform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar2;
  }
  uVar3 = (*DAT_1826cda70)(pUVar1);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar3,0);
  return;
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$MoveNext @ 18072ee40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SiChuanMahjongPanel_<RandomDianTest>d__85__MoveNext
               (SiChuanMahjongPanel__RandomDianTest_d__85_o *__this,MethodInfo *method)

{
  int iVar1;
  SiChuanMahjongPanel_o *__this_00;
  UnityEngine_GameObject_o *pUVar2;
  System_Collections_Generic_List_Sprite__o *pSVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  longlong lVar7;
  Il2CppObject *pIVar8;
  UnityEngine_Transform_o *pUVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4381 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x502fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4381 = '\x01';
  }
  __this_00 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    if ((__this_00 != (SiChuanMahjongPanel_o *)0x0) &&
       (pUVar2 = (__this_00->fields).turnTable, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar2,0,0);
      pUVar2 = (__this_00->fields).dice;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,1,0);
        pUVar2 = (__this_00->fields).dice;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar6 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cbf40 = pcVar6;
          }
          lVar7 = (*DAT_1826cbf40)(pUVar2);
          if (lVar7 != 0) {
            pUVar9 = (UnityEngine_Transform_o *)
                     UnityEngine_Transform__Find(lVar7,STR_Dice1_272e0d0,0);
            (__this->fields)._dice1_5__2 = pUVar9;
            pUVar2 = (__this_00->fields).dice;
            if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar6 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cbf40 = pcVar6;
              }
              lVar7 = (*DAT_1826cbf40)(pUVar2);
              if (lVar7 != 0) {
                pUVar9 = (UnityEngine_Transform_o *)
                         UnityEngine_Transform__Find(lVar7,STR_Dice2_272f048,0);
                (__this->fields)._dice2_5__3 = pUVar9;
                pUVar9 = (__this->fields)._dice1_5__2;
                if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
                   (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                      (pUVar9,Method_UnityEngine_Component_GetComponent<Animator>__)
                   , lVar7 != 0)) {
                  UnityEngine_Behaviour__set_enabled(lVar7,1,0);
                  pUVar9 = (__this->fields)._dice2_5__3;
                  if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
                     (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                        (pUVar9,
                                         Method_UnityEngine_Component_GetComponent<Animator>__),
                     lVar7 != 0)) {
                    UnityEngine_Behaviour__set_enabled(lVar7,1,0);
                    pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
                    *(undefined4 *)&pIVar8[1].klass = 0x3f333333;
                    (__this->fields).__2__current = pIVar8;
                    (__this->fields).__1__state = 1;
                    return true;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    uVar4 = (*DAT_1826cef00)(0,6);
    if (DAT_1826cef00 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
      if (pcVar6 == (code *)0x0) {
        uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar10,0);
      }
      DAT_1826cef00 = pcVar6;
    }
    uVar5 = (*DAT_1826cef00)(0,6);
    pUVar9 = (__this->fields)._dice1_5__2;
    if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
       (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar9,Method_UnityEngine_Component_GetComponent<Animator>__), lVar7 != 0
       )) {
      UnityEngine_Behaviour__set_enabled(lVar7,0,0);
      pUVar9 = (__this->fields)._dice2_5__3;
      if ((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
         (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar9,Method_UnityEngine_Component_GetComponent<Animator>__),
         lVar7 != 0)) {
        UnityEngine_Behaviour__set_enabled(lVar7,0,0);
        pUVar9 = (__this->fields)._dice1_5__2;
        if (((pUVar9 != (UnityEngine_Transform_o *)0x0) &&
            (lVar7 = UnityEngine_Component__GetComponent<Renderer>
                               (pUVar9,Method_UnityEngine_Component_GetComponent<Image>__),
            __this_00 != (SiChuanMahjongPanel_o *)0x0)) &&
           (pSVar3 = (__this_00->fields).diceSps,
           pSVar3 != (System_Collections_Generic_List_Sprite__o *)0x0)) {
          if ((uint)(pSVar3->fields)._size <= uVar4) {
LAB_18072f27b:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          if (lVar7 != 0) {
            UnityEngine_UI_Image__set_sprite(lVar7,((pSVar3->fields)._items)->m_Items[(int)uVar4],0)
            ;
            pUVar9 = (__this->fields)._dice2_5__3;
            if (pUVar9 != (UnityEngine_Transform_o *)0x0) {
              lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                (pUVar9,Method_UnityEngine_Component_GetComponent<Image>__);
              pSVar3 = (__this_00->fields).diceSps;
              if (pSVar3 != (System_Collections_Generic_List_Sprite__o *)0x0) {
                if ((uint)(pSVar3->fields)._size <= uVar5) goto LAB_18072f27b;
                if (lVar7 != 0) {
                  UnityEngine_UI_Image__set_sprite
                            (lVar7,((pSVar3->fields)._items)->m_Items[(int)uVar5],0);
                  pIVar8 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
                  *(undefined4 *)&pIVar8[1].klass = 0x3f4ccccd;
                  (__this->fields).__2__current = pIVar8;
                  (__this->fields).__1__state = 2;
                  return true;
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if ((__this_00 != (SiChuanMahjongPanel_o *)0x0) &&
       (pUVar2 = (__this_00->fields).turnTable, pUVar2 != (UnityEngine_GameObject_o *)0x0)) {
      UnityEngine_GameObject__SetActive(pUVar2,1,0);
      pUVar2 = (__this_00->fields).dice;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        UnityEngine_GameObject__SetActive(pUVar2,0,0);
        SiChuanMahjongPanel_______(__this_00,(MethodInfo *)0x0);
        return false;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel.<RandomDianTest>d__85$$System.Collections.IEnumerator.Reset @ 18072f2a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_<RandomDianTest>d__85__System_Collections_IEnumerator_Reset
               (SiChuanMahjongPanel__RandomDianTest_d__85_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4387 == '\0') {
    FUN_18011c880(0xa060);
    DAT_1826c4387 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_SiChuanMahjongPanel_<RandomDianTest>d__85_System_Collections_IEnumerator_Reset__
               );
}


// ==== SiChuanMahjongPanel$$get_Current @ 181d65ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Character_o *
SiChuanMahjongPanel__get_Current(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  return (__this->fields)._current;
}


// ==== SiChuanMahjongPanel$$OnInit @ 181d65bb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__OnInit(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  UnityEngine_UI_Toggle_o *pUVar3;
  UnityEngine_UI_Toggle_ToggleEvent_o *pUVar4;
  undefined8 *puVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_TimerManager_o *__this_00;
  intptr_t *piVar7;
  char cVar8;
  longlong lVar9;
  undefined8 uVar10;
  code *pcVar11;
  longlong lVar12;
  FrameWork_TimerCallback_o *pCallback;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d590d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a80 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a84 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d590d = '\x01';
  }
  FrameWork_BasePanel__OnInit((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar1 = (__this->fields).againBtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_0__;
    *(undefined8 *)(lVar9 + 0x10) = *Method_SiChuanMahjongPanel_<OnInit>b__77_0__;
    *(undefined8 **)(lVar9 + 0x28) = puVar5;
    *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
      pUVar1 = (__this->fields).quitBtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_1__;
        *(undefined8 *)(lVar9 + 0x10) = *Method_SiChuanMahjongPanel_<OnInit>b__77_1__;
        *(undefined8 **)(lVar9 + 0x28) = puVar5;
        *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
          pUVar1 = (__this->fields).exitBtn;
          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
            pUVar2 = (pUVar1->fields).m_OnClick;
            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_2__;
            *(undefined8 *)(lVar9 + 0x10) = *Method_SiChuanMahjongPanel_<OnInit>b__77_2__;
            *(undefined8 **)(lVar9 + 0x28) = puVar5;
            *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
              pUVar1 = (__this->fields).huBtn;
              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                pUVar2 = (pUVar1->fields).m_OnClick;
                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_3__;
                *(undefined8 *)(lVar9 + 0x10) = *Method_SiChuanMahjongPanel_<OnInit>b__77_3__;
                *(undefined8 **)(lVar9 + 0x28) = puVar5;
                *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
                  pUVar1 = (__this->fields).gangBtn;
                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                    pUVar2 = (pUVar1->fields).m_OnClick;
                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                    puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_4__;
                    *(undefined8 *)(lVar9 + 0x10) = *Method_SiChuanMahjongPanel_<OnInit>b__77_4__;
                    *(undefined8 **)(lVar9 + 0x28) = puVar5;
                    *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
                      pUVar1 = (__this->fields).pengBtn;
                      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                        pUVar2 = (pUVar1->fields).m_OnClick;
                        lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                        puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_5__;
                        *(undefined8 *)(lVar9 + 0x10) =
                             *Method_SiChuanMahjongPanel_<OnInit>b__77_5__;
                        *(undefined8 **)(lVar9 + 0x28) = puVar5;
                        *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
                          pUVar1 = (__this->fields).guoBtn;
                          if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                            pUVar2 = (pUVar1->fields).m_OnClick;
                            lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                            puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_6__;
                            *(undefined8 *)(lVar9 + 0x10) =
                                 *Method_SiChuanMahjongPanel_<OnInit>b__77_6__;
                            *(undefined8 **)(lVar9 + 0x28) = puVar5;
                            *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                            if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                              UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
                              pUVar1 = (__this->fields).queTongBtn;
                              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                pUVar2 = (pUVar1->fields).m_OnClick;
                                lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_7__;
                                *(undefined8 *)(lVar9 + 0x10) =
                                     *Method_SiChuanMahjongPanel_<OnInit>b__77_7__;
                                *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                                if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
                                  UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
                                  pUVar1 = (__this->fields).queTiaoBtn;
                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                    lVar9 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
                                    puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_8__;
                                    *(undefined8 *)(lVar9 + 0x10) =
                                         *Method_SiChuanMahjongPanel_<OnInit>b__77_8__;
                                    *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                    *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                                    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                    {
                                      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0);
                                      pUVar1 = (__this->fields).queWanBtn;
                                      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                        pUVar2 = (pUVar1->fields).m_OnClick;
                                        lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                        puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_9__;
                                        *(undefined8 *)(lVar9 + 0x10) =
                                             *Method_SiChuanMahjongPanel_<OnInit>b__77_9__;
                                        *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                        *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                                        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar9,0)
                                          ;
                                          pUVar3 = (__this->fields).musicToggle;
                                          if (pUVar3 != (UnityEngine_UI_Toggle_o *)0x0) {
                                            pUVar4 = (pUVar3->fields).onValueChanged;
                                            lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction<bool>_TypeInfo);
                                            puVar5 = Method_SiChuanMahjongPanel_<OnInit>b__77_10__;
                                            *(undefined8 *)(lVar9 + 0x10) =
                                                 *Method_SiChuanMahjongPanel_<OnInit>b__77_10__;
                                            *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                            *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                                            if (pUVar4 != (UnityEngine_UI_Toggle_ToggleEvent_o *)0x0
                                               ) {
                                              puVar5 = (undefined8 *)
                                                       **(undefined8 **)
                                                         (*(longlong *)
                                                           (
                                                  Method_UnityEngine_Events_UnityEvent<bool>_AddListener__
                                                  + 0x18) + 0xc0);
                                              uVar10 = (*(code *)*puVar5)(lVar9,puVar5);
                                              UnityEngine_Events_UnityEventBase__AddCall
                                                        (pUVar4,uVar10,0);
                                              pUVar1 = (__this->fields).totalScoreBtn;
                                              if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                pUVar2 = (pUVar1->fields).m_OnClick;
                                                lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                puVar5 = 
                                                Method_SiChuanMahjongPanel_<OnInit>b__77_11__;
                                                *(undefined8 *)(lVar9 + 0x10) =
                                                     *Method_SiChuanMahjongPanel_<OnInit>b__77_11__;
                                                *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this;
                                                if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                {
                                                  UnityEngine_Events_UnityEvent__AddListener
                                                            (pUVar2,lVar9,0);
                                                  pUVar1 = (__this->fields).liuShuiBtn;
                                                  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                    pUVar2 = (pUVar1->fields).m_OnClick;
                                                    lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_12__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_12__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this
                                                  ;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar9,0);
                                                    pUVar1 = (__this->fields).liuShuiBtn1;
                                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                                      lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_13__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_13__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this
                                                  ;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar9,0);
                                                    pUVar1 = (__this->fields).totalScoreCloseBtn;
                                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                                      lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_14__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_14__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this
                                                  ;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar9,0);
                                                    pUVar1 = (__this->fields).liuShuiCloseBtn;
                                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                                      lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_15__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_15__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this
                                                  ;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar9,0);
                                                    pUVar1 = (__this->fields).helpBtn;
                                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                                      lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_16__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_16__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this
                                                  ;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar9,0);
                                                    pUVar1 = (__this->fields).helpContentBtn;
                                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                      pUVar2 = (pUVar1->fields).m_OnClick;
                                                      lVar9 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_17__;
                                                  *(undefined8 *)(lVar9 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_17__;
                                                  *(undefined8 **)(lVar9 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar9 + 0x20) = __this
                                                  ;
                                                  if (pUVar2 != (
                                                  UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0)
                                                  {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar2,lVar9,0);
                                                    pUVar1 = (__this->fields).jiaoTipBtn;
                                                    if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
                                                      if (DAT_1826cda70 == (code *)0x0) {
                                                        pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar11 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cda70 = pcVar11;
                                                  }
                                                  lVar9 = (*DAT_1826cda70)(pUVar1);
                                                  if (lVar9 != 0) {
                                                    uVar10 = 
                                                  UnityEngine_GameObject__GetComponent<Renderer>
                                                            (lVar9,
                                                  Method_UnityEngine_GameObject_GetComponent<ExitButtonCtrl>__
                                                  );
                                                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2
                                                       & 2) != 0) &&
                                                     ((UnityEngine_Object_TypeInfo->_2).
                                                      cctor_finished == 0)) {
                                                    FUN_180125050();
                                                  }
                                                  cVar8 = UnityEngine_Object__op_Equality
                                                                    (uVar10,0,0);
                                                  if (cVar8 != '\0') {
                                                    pUVar1 = (__this->fields).jiaoTipBtn;
                                                    if (pUVar1 == (UnityEngine_UI_Button_o *)0x0)
                                                    goto LAB_181d663ae;
                                                    if (DAT_1826cda70 == (code *)0x0) {
                                                      pcVar11 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                                  if (pcVar11 == (code *)0x0) {
                                                    uVar10 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar10,0);
                                                  }
                                                  DAT_1826cda70 = pcVar11;
                                                  }
                                                  lVar9 = (*DAT_1826cda70)(pUVar1);
                                                  if (lVar9 == 0) goto LAB_181d663ae;
                                                  lVar9 = 
                                                  UnityEngine_GameObject__AddComponent<object>
                                                            (lVar9,
                                                  Method_UnityEngine_GameObject_AddComponent<ExitButtonCtrl>__
                                                  );
                                                  lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_18__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_18__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar12 + 0x20) =
                                                       __this;
                                                  if (lVar9 == 0) goto LAB_181d663ae;
                                                  *(longlong *)(lVar9 + 0x20) = lVar12;
                                                  lVar12 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar5 = 
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_19__;
                                                  *(undefined8 *)(lVar12 + 0x10) =
                                                       *
                                                  Method_SiChuanMahjongPanel_<OnInit>b__77_19__;
                                                  *(undefined8 **)(lVar12 + 0x28) = puVar5;
                                                  *(SiChuanMahjongPanel_o **)(lVar12 + 0x20) =
                                                       __this;
                                                  *(longlong *)(lVar9 + 0x28) = lVar12;
                                                  }
                                                  pFVar6 = FrameWork_GameManager_TypeInfo->
                                                           static_fields->Instance;
                                                  if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                                                    __this_00 = (pFVar6->fields).m_TimerManager;
                                                    pCallback = (FrameWork_TimerCallback_o *)
                                                                FUN_18011e230(
                                                  FrameWork_TimerCallback_TypeInfo);
                                                  piVar7 = 
                                                  Method_SiChuanMahjongPanel_UpdateTurnTime__;
                                                  (pCallback->fields).super.super.method_ptr =
                                                       *Method_SiChuanMahjongPanel_UpdateTurnTime__;
                                                  (pCallback->fields).super.super.method =
                                                       (intptr_t)piVar7;
                                                  (pCallback->fields).super.super.m_target =
                                                       (Il2CppObject *)__this;
                                                  if (__this_00 != (FrameWork_TimerManager_o *)0x0)
                                                  {
                                                    FrameWork_TimerManager__AddTimer
                                                              (__this_00,STR_mahjongTurn_2720428,
                                                               DAT_182365f50,pCallback,false,-1,true
                                                               ,(MethodInfo *)0x0);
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
LAB_181d663ae:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$HidePanel @ 181d663d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__HidePanel(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  int iVar3;
  UnityEngine_UI_Text_o *pUVar4;
  CCancellationToken_o *__this_00;
  System_Collections_Generic_List_int__o *pSVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_MessageManager_o *__this_01;
  System_Int32_array *pSVar7;
  FrameWork_TimerManager_o *__this_02;
  FrameWork_CoroutineManager_o *pFVar8;
  FrameWork_UIManager_o *pFVar9;
  DG_Tweening_Sequence_o *pDVar10;
  char cVar11;
  System_Object_array *pParam;
  Il2CppObject *pIVar12;
  longlong lVar13;
  undefined8 uVar14;
  SmallCountdownUIPanel_o *__this_03;
  undefined4 local_res8 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58d4 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a6c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d4 = '\x01';
  }
  FrameWork_BasePanel__HidePanel((FrameWork_BasePanel_o *)__this,(MethodInfo *)0x0);
  pUVar4 = (__this->fields).timeText;
  if (pUVar4 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181d66970;
  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)();
  __this_00 = (__this->fields).ctx;
  if ((__this_00 != (CCancellationToken_o *)0x0) &&
     ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
    CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
  }
  if ((__this->fields)._isHalfExit == false) {
    pSVar5 = (__this->fields)._totalScoreList;
    if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d66970;
    if ((uint)(pSVar5->fields)._size < 4) goto LAB_181d66968;
    if (0 < ((pSVar5->fields)._items)->m_Items[3]) {
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar6 == (FrameWork_GameManager_o *)0x0) goto LAB_181d66970;
      __this_01 = (pFVar6->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 0;
      pIVar12 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res8);
      if (pParam == (System_Object_array *)0x0) goto LAB_181d66970;
      if (pIVar12 != (Il2CppObject *)0x0) {
        lVar13 = FUN_18011e180(pIVar12,(((pParam->obj).klass)->_1).element_class);
        if (lVar13 == 0) {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
      }
      if ((int)pParam->max_length == 0) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pParam->m_Items[0] = pIVar12;
      pSVar5 = (__this->fields)._totalScoreList;
      if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d66970;
      if ((uint)(pSVar5->fields)._size < 4) {
LAB_181d66968:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      iVar2 = (__this->fields)._chipRatio;
      iVar3 = ((pSVar5->fields)._items)->m_Items[3];
      uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar12 = (Il2CppObject *)System_Number__FormatInt32(iVar2 * iVar3,0,uVar14);
      if (pIVar12 != (Il2CppObject *)0x0) {
        lVar13 = FUN_18011e180(pIVar12,(((pParam->obj).klass)->_1).element_class);
        if (lVar13 == 0) {
          uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar14,0);
        }
      }
      if ((uint)pParam->max_length < 2) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pParam->m_Items[1] = pIVar12;
      if (__this_01 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d66970;
      FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbb9,pParam,(MethodInfo *)0x0);
      pSVar5 = (__this->fields)._totalScoreList;
      if (pSVar5 == (System_Collections_Generic_List_int__o *)0x0) goto LAB_181d66970;
      if ((uint)(pSVar5->fields)._size < 4) goto LAB_181d66968;
      pSVar7 = (pSVar5->fields)._items;
      if (pSVar7 == (System_Int32_array *)0x0) goto LAB_181d66970;
      if ((uint)pSVar7->max_length < 4) {
        uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar14,0);
      }
      pSVar7->m_Items[3] = 0;
      piVar1 = &(pSVar5->fields)._version;
      *piVar1 = *piVar1 + 1;
    }
  }
  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
     (__this_02 = (pFVar6->fields).m_TimerManager, __this_02 != (FrameWork_TimerManager_o *)0x0)) {
    FrameWork_TimerManager__RemoveTimer(__this_02,STR_mahjongTurn_2720428,false,(MethodInfo *)0x0);
    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar8 = (pFVar6->fields).m_CoroutineManager, pFVar8 != (FrameWork_CoroutineManager_o *)0x0)
       ) {
      FrameWork_CoroutineManager__StopCoroutine(pFVar8,(__this->fields)._timer1,(MethodInfo *)0x0);
      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
         (pFVar8 = (pFVar6->fields).m_CoroutineManager,
         pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
        FrameWork_CoroutineManager__StopCoroutine(pFVar8,(__this->fields)._timer2,(MethodInfo *)0x0)
        ;
        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
           (pFVar8 = (pFVar6->fields).m_CoroutineManager,
           pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
          FrameWork_CoroutineManager__StopCoroutine
                    (pFVar8,(__this->fields)._timer3,(MethodInfo *)0x0);
          pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
             (pFVar8 = (pFVar6->fields).m_CoroutineManager,
             pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
            FrameWork_CoroutineManager__StopCoroutine
                      (pFVar8,(__this->fields)._timer4,(MethodInfo *)0x0);
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar8 = (pFVar6->fields).m_CoroutineManager,
               pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
              FrameWork_CoroutineManager__StopCoroutine
                        (pFVar8,(__this->fields)._timer5,(MethodInfo *)0x0);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                 (pFVar8 = (pFVar6->fields).m_CoroutineManager,
                 pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
                FrameWork_CoroutineManager__StopCoroutine
                          (pFVar8,(__this->fields)._timer6,(MethodInfo *)0x0);
                pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                   (pFVar8 = (pFVar6->fields).m_CoroutineManager,
                   pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
                  FrameWork_CoroutineManager__StopCoroutine
                            (pFVar8,(__this->fields)._timer7,(MethodInfo *)0x0);
                  pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                  if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                     (pFVar8 = (pFVar6->fields).m_CoroutineManager,
                     pFVar8 != (FrameWork_CoroutineManager_o *)0x0)) {
                    FrameWork_CoroutineManager__StopCoroutine
                              (pFVar8,(__this->fields)._timer8,(MethodInfo *)0x0);
                    pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                       (pFVar9 = (pFVar6->fields).m_UIManager,
                       pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                      __this_03 = (SmallCountdownUIPanel_o *)
                                  FrameWork_UIManager__GetPanel<TransitionPanel>
                                            (pFVar9,0x50,
                                             Method_FrameWork_UIManager_GetPanel<SmallCountdownUIPanel>__
                                            );
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      cVar11 = UnityEngine_Object__op_Inequality(__this_03,0);
                      if (cVar11 != '\0') {
                        if (__this_03 == (SmallCountdownUIPanel_o *)0x0) goto LAB_181d66970;
                        if (DAT_1826c345d == '\0') {
                          local_38 = 0;
                          local_30 = 0;
                          local_28 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x44468 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4446c +
                                         DAT_1826bf490));
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826c345d = '\x01';
                        }
                        pDVar10 = (__this_03->fields)._quence1;
                        if (pDVar10 != (DG_Tweening_Sequence_o *)0x0) {
                          DG_Tweening_TweenExtensions__Kill(pDVar10,0);
                        }
                        pDVar10 = (__this_03->fields)._quence2;
                        if (pDVar10 != (DG_Tweening_Sequence_o *)0x0) {
                          DG_Tweening_TweenExtensions__Kill(pDVar10,0);
                        }
                        pDVar10 = (__this_03->fields)._quence3;
                        if (pDVar10 != (DG_Tweening_Sequence_o *)0x0) {
                          DG_Tweening_TweenExtensions__Kill(pDVar10,0);
                        }
                        pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
                           (pFVar8 = (pFVar6->fields).m_CoroutineManager,
                           pFVar8 == (FrameWork_CoroutineManager_o *)0x0)) goto LAB_181d66970;
                        FrameWork_CoroutineManager__StopCoroutine
                                  (pFVar8,(__this_03->fields)._timerId,(MethodInfo *)0x0);
                        SmallCountdownUIPanel___________
                                  (__this_03,(MethodInfo *)0x0);
                      }
                      pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if ((pFVar6 != (FrameWork_GameManager_o *)0x0) &&
                         (pFVar9 = (pFVar6->fields).m_UIManager,
                         pFVar9 != (FrameWork_UIManager_o *)0x0)) {
                        FrameWork_UIManager__UnloadPanel(pFVar9,0x87,(MethodInfo *)0x0);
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
LAB_181d66970:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$ShowPanel @ 181d669d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ShowPanel
               (SiChuanMahjongPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  int32_t *piVar1;
  int32_t iVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_MessageManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  MahjongSystem_o *__this_00;
  PlayerConf_o *pPVar6;
  UnityEngine_Transform_o *pUVar7;
  System_Collections_Generic_List_int__o *pSVar8;
  EmotionSystem_o *pEVar9;
  EveryFunWorkInfo_array *pEVar10;
  EveryFunWorkInfo_o *pEVar11;
  System_ValueTuple_bool__bool__o SVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  System_Object_array *pSVar16;
  Il2CppObject *pIVar17;
  longlong lVar18;
  code *pcVar19;
  uint uVar20;
  undefined4 local_res10 [2];
  
  uVar20 = 0;
  if (DAT_1826d595b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ae8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43aec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d595b = '\x01';
  }
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if ((objs != (System_Object_array *)0x0) && (iVar13 = (int)objs->max_length, 0 < iVar13)) {
    if (iVar13 == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pIVar17 = objs->m_Items[0];
    if (pIVar17 == (Il2CppObject *)0x0) goto LAB_181d66fef;
    uVar14 = (*pIVar17->klass->vtable[3].methodPtr)(pIVar17,pIVar17->klass->vtable[3].method);
    uVar15 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    iVar13 = System_Number__ParseInt32(uVar14,7,uVar15);
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar3 == (FrameWork_GameManager_o *)0x0) goto LAB_181d66fef;
    pFVar4 = (pFVar3->fields).m_MessageManager;
    pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res10[0] = 0;
    pIVar17 = (Il2CppObject *)FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
    if (pSVar16 == (System_Object_array *)0x0) goto LAB_181d66fef;
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((int)pSVar16->max_length == 0) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar16->m_Items[0] = pIVar17;
    uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    pIVar17 = (Il2CppObject *)System_Number__FormatInt32(-iVar13,0,uVar14);
    if ((pIVar17 != (Il2CppObject *)0x0) &&
       (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).element_class), lVar18 == 0)) {
      uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    if ((uint)pSVar16->max_length < 2) {
      uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar14,0);
    }
    pSVar16->m_Items[1] = pIVar17;
    if (pFVar4 == (FrameWork_MessageManager_o *)0x0) goto LAB_181d66fef;
    FrameWork_MessageManager__DelayDispatchMessage(pFVar4,0xbb9,pSVar16,(MethodInfo *)0x0);
    (__this->fields)._chipRatio = iVar13 / (__this->fields)._firstScore;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
        (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 == (FrameWork_PlayerManager_o *)0x0)) ||
       (__this_00 = (pFVar5->fields).mahjongSystem, __this_00 == (MahjongSystem_o *)0x0))
    goto LAB_181d66fef;
    MahjongSystem__AddQinMiDu(__this_00,(MethodInfo *)0x0);
  }
  (__this->fields)._isHalfExit = false;
  (__this->fields)._gameNum = 0;
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar5 = (pFVar3->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
    (__this->fields)._maxMin = (0x17bb0 - (pPVar6->fields).Seconds) / 0x3c;
    pUVar7 = (__this->fields).totalScore;
    if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar19 == (code *)0x0) {
          uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar14,0);
        }
        DAT_1826cda70 = pcVar19;
      }
      lVar18 = (*DAT_1826cda70)(pUVar7);
      if (lVar18 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar19 == (code *)0x0) {
            uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar14,0);
          }
          DAT_1826ccce0 = pcVar19;
        }
        (*DAT_1826ccce0)(lVar18,0);
        pUVar7 = (__this->fields).liuShui;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar19 == (code *)0x0) {
              uVar14 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar14,0);
            }
            DAT_1826cda70 = pcVar19;
          }
          lVar18 = (*DAT_1826cda70)(pUVar7);
          if (lVar18 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar19 == (code *)0x0) {
                uVar14 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar14,0);
              }
              DAT_1826ccce0 = pcVar19;
            }
            (*DAT_1826ccce0)(lVar18,0);
            pSVar8 = (__this->fields)._totalScoreList;
            if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
              if (0 < (pSVar8->fields)._size) {
                System_Array__Clear((pSVar8->fields)._items,0);
                (pSVar8->fields)._size = 0;
              }
              piVar1 = &(pSVar8->fields)._version;
              *piVar1 = *piVar1 + 1;
              pSVar8 = (__this->fields)._totalScoreList;
              if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
                FUN_180003cf0(pSVar8,(__this->fields)._firstScore);
                pSVar8 = (__this->fields)._totalScoreList;
                if (pSVar8 != (System_Collections_Generic_List_int__o *)0x0) {
                  FUN_180003cf0(pSVar8,(__this->fields)._firstScore);
                  pSVar8 = (__this->fields)._totalScoreList;
                  if ((pSVar8 != (System_Collections_Generic_List_int__o *)0x0) &&
                     (FUN_180003cf0(pSVar8,(__this->fields)._firstScore),
                     (__this->fields)._totalScoreList !=
                     (System_Collections_Generic_List_int__o *)0x0)) {
                    FUN_180003cf0();
                    SiChuanMahjongPanel__ResetGame(__this,(MethodInfo *)0x0);
                    (__this->fields)._isGameOver = false;
                    SiChuanMahjongPanel__StartGame(__this,(MethodInfo *)0x0);
                    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                       ((pFVar5 = (pFVar3->fields).m_PlayerManager,
                        pFVar5 != (FrameWork_PlayerManager_o *)0x0 &&
                        (pEVar9 = (pFVar5->fields).emotionSystem, pEVar9 != (EmotionSystem_o *)0x0))
                       )) {
                      SVar12 = EmotionSystem__JudgeIsDayFunWork(pEVar9,7,(MethodInfo *)0x0);
                      if ((SVar12.fields.Item1 == false) || (SVar12.fields.Item2 != false)) {
                        return;
                      }
                      if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050(OptionValue_TypeInfo);
                      }
                      iVar2 = OptionValue_TypeInfo->static_fields->EveryFunWorkAddEmotionValue;
                      pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                      if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
                          (pFVar5 = (pFVar3->fields).m_PlayerManager,
                          pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
                         (pEVar9 = (pFVar5->fields).emotionSystem, pEVar9 != (EmotionSystem_o *)0x0)
                         ) {
                        do {
                          pEVar10 = (pEVar9->fields).EveryFunWork;
                          if (pEVar10 == (EveryFunWorkInfo_array *)0x0) goto LAB_181d66fef;
                          if ((uint)pEVar10->max_length <= uVar20) {
                            uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar14,0);
                          }
                          pEVar11 = pEVar10->m_Items[(int)uVar20];
                          if (pEVar11 == (EveryFunWorkInfo_o *)0x0) goto LAB_181d66fef;
                          if ((pEVar11->fields).workid == 7) {
                            (pEVar11->fields).isfinish = true;
                          }
                          uVar20 = uVar20 + 1;
                        } while ((int)uVar20 < 2);
                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                          pFVar4 = (pFVar3->fields).m_MessageManager;
                          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
                          local_res10[0] = 2;
                          pIVar17 = (Il2CppObject *)
                                    FUN_18011de60(PlayerAttribute_TypeInfo,local_res10);
                          if (pSVar16 != (System_Object_array *)0x0) {
                            if ((pIVar17 != (Il2CppObject *)0x0) &&
                               (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).
                                                               element_class), lVar18 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((int)pSVar16->max_length == 0) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar16->m_Items[0] = pIVar17;
                            uVar14 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                            pIVar17 = (Il2CppObject *)System_Number__FormatInt32(iVar2,0,uVar14);
                            if ((pIVar17 != (Il2CppObject *)0x0) &&
                               (lVar18 = FUN_18011e180(pIVar17,(((pSVar16->obj).klass)->_1).
                                                               element_class), lVar18 == 0)) {
                              uVar14 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            if ((uint)pSVar16->max_length < 2) {
                              uVar14 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                              FUN_18015bcd0(uVar14,0);
                            }
                            pSVar16->m_Items[1] = pIVar17;
                            if (pFVar4 != (FrameWork_MessageManager_o *)0x0) {
                              FrameWork_MessageManager__DelayDispatchMessage
                                        (pFVar4,0xbb9,pSVar16,(MethodInfo *)0x0);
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
LAB_181d66fef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$ResetGame @ 181d670f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ResetGame(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_GameObject__o **ppSVar2;
  int iVar3;
  UnityEngine_GameObject_o *pUVar4;
  UnityEngine_UI_Button_o *pUVar5;
  Mahjong_Table_o *pMVar6;
  Mahjong_Character_array *pMVar7;
  System_Collections_Generic_List_GameObject__o *pSVar8;
  UnityEngine_GameObject_array *pUVar9;
  code *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint local_res8 [2];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d5906 == '\0') {
    local_c8 = (System_Collections_Generic_List_GameObject__o *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ab8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43abc + DAT_1826bf490),&local_c8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5906 = '\x01';
  }
  pUVar4 = (__this->fields).resultObj;
  if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar10 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccce0 = pcVar10;
    }
    (*DAT_1826ccce0)(pUVar4);
    pUVar4 = (__this->fields).queObj;
    if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826ccce0 = pcVar10;
      }
      (*DAT_1826ccce0)(pUVar4);
      pUVar4 = (__this->fields).operationObj;
      if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar10 == (code *)0x0) {
            uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar13,0);
          }
          DAT_1826ccce0 = pcVar10;
        }
        (*DAT_1826ccce0)(pUVar4);
        pUVar4 = (__this->fields).dice;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar10 == (code *)0x0) {
              uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar13,0);
            }
            DAT_1826ccce0 = pcVar10;
          }
          (*DAT_1826ccce0)(pUVar4);
          pUVar4 = (__this->fields).turnTable;
          if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar10 == (code *)0x0) {
                uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar13,0);
              }
              DAT_1826ccce0 = pcVar10;
            }
            (*DAT_1826ccce0)(pUVar4);
            pUVar4 = (__this->fields).jiaoTip;
            if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar10 == (code *)0x0) {
                  uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar13,0);
                }
                DAT_1826ccce0 = pcVar10;
              }
              (*DAT_1826ccce0)(pUVar4);
              pUVar5 = (__this->fields).jiaoTipBtn;
              if (pUVar5 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar10 == (code *)0x0) {
                    uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar13,0);
                  }
                  DAT_1826cda70 = pcVar10;
                }
                lVar11 = (*DAT_1826cda70)(pUVar5);
                if (lVar11 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar13,0);
                    }
                    DAT_1826ccce0 = pcVar10;
                  }
                  (*DAT_1826ccce0)(lVar11);
                  if ((__this->fields)._table != (Mahjong_Table_o *)0x0) {
                    uVar15 = 0;
                    do {
                      pMVar6 = (__this->fields)._table;
                      if ((pMVar6 == (Mahjong_Table_o *)0x0) ||
                         (pMVar7 = (pMVar6->fields)._characters,
                         pMVar7 == (Mahjong_Character_array *)0x0)) goto LAB_181d67715;
                      if ((uint)pMVar7->max_length <= uVar15) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      if (pMVar7->m_Items[(int)uVar15] == (Mahjong_Character_o *)0x0)
                      goto LAB_181d67715;
                      Mahjong_Character__Reset(pMVar7->m_Items[(int)uVar15],(MethodInfo *)0x0);
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cdc30 = pcVar10;
                      }
                      lVar11 = (*DAT_1826cdc30)(__this);
                      local_res8[0] = uVar15;
                      uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar13 = STR_Player__0__Que_271d6a8;
                      local_c8 = (System_Collections_Generic_List_GameObject__o *)0x0;
                      uStack_c0 = 0;
                      local_b8 = 0;
                      uStack_b0 = 0;
                      FUN_181694ea0(&local_c8,uVar12);
                      local_78 = (undefined4)local_c8;
                      uStack_74 = local_c8._4_4_;
                      uStack_70 = (undefined4)uStack_c0;
                      uStack_6c = uStack_c0._4_4_;
                      local_68 = (undefined4)local_b8;
                      uStack_64 = local_b8._4_4_;
                      uStack_60 = (undefined4)uStack_b0;
                      uStack_5c = uStack_b0._4_4_;
                      uVar13 = System_String__FormatHelper(0,uVar13,&local_78,0);
                      if (lVar11 == 0) goto LAB_181d67715;
                      lVar11 = UnityEngine_Transform__Find(lVar11,uVar13,0);
                      if (lVar11 == 0) goto LAB_181d67715;
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cda70 = pcVar10;
                      }
                      lVar11 = (*DAT_1826cda70)(lVar11);
                      if (lVar11 == 0) goto LAB_181d67715;
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826ccce0 = pcVar10;
                      }
                      (*DAT_1826ccce0)(lVar11,0);
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cdc30 = pcVar10;
                      }
                      lVar11 = (*DAT_1826cdc30)(__this);
                      local_res8[0] = uVar15;
                      uVar12 = FUN_18011de60(int_TypeInfo,local_res8);
                      uVar13 = STR_Player__0__Zhuang_2735198;
                      local_a8 = (System_Collections_Generic_List_GameObject__o *)0x0;
                      uStack_a0 = 0;
                      local_98 = 0;
                      uStack_90 = 0;
                      FUN_181694ea0(&local_a8,uVar12);
                      local_58 = (undefined4)local_a8;
                      uStack_54 = local_a8._4_4_;
                      uStack_50 = (undefined4)uStack_a0;
                      uStack_4c = uStack_a0._4_4_;
                      local_48 = (undefined4)local_98;
                      uStack_44 = local_98._4_4_;
                      uStack_40 = (undefined4)uStack_90;
                      uStack_3c = uStack_90._4_4_;
                      uVar13 = System_String__FormatHelper(0,uVar13,&local_58,0);
                      if (lVar11 == 0) goto LAB_181d67715;
                      lVar11 = UnityEngine_Transform__Find(lVar11,uVar13,0);
                      if (lVar11 == 0) goto LAB_181d67715;
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826cda70 = pcVar10;
                      }
                      lVar11 = (*DAT_1826cda70)(lVar11);
                      if (lVar11 == 0) goto LAB_181d67715;
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar10 == (code *)0x0) {
                          uVar13 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar13,0);
                        }
                        DAT_1826ccce0 = pcVar10;
                      }
                      (*DAT_1826ccce0)(lVar11);
                      uVar15 = uVar15 + 1;
                    } while ((int)uVar15 < 4);
                  }
                  ppSVar2 = &(__this->fields)._huTagList;
                  pSVar8 = *ppSVar2;
                  if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                    uVar15 = (pSVar8->fields)._version;
                    uStack_a0 = (ulonglong)uVar15 << 0x20;
                    uStack_c0 = (ulonglong)uVar15 << 0x20;
                    uVar14 = 0;
                    local_c8 = pSVar8;
                    local_a8 = pSVar8;
                    while( true ) {
                      if (pSVar8 == (System_Collections_Generic_List_GameObject__o *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if ((uVar15 != (pSVar8->fields)._version) ||
                         ((uint)(pSVar8->fields)._size <= uVar14)) break;
                      pUVar9 = (pSVar8->fields)._items;
                      if (pUVar9 == (UnityEngine_GameObject_array *)0x0) {
                    /* WARNING: Subroutine does not return */
                        FUN_18015bce0();
                      }
                      if ((uint)pUVar9->max_length <= uVar14) {
                        uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar13,0);
                      }
                      pUVar4 = pUVar9->m_Items[(int)uVar14];
                      uVar14 = uVar14 + 1;
                      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      UnityEngine_Object__Destroy(pUVar4);
                    }
                    if ((*(byte *)(*(longlong *)
                                    (
                                    Method_System_Collections_Generic_List_Enumerator<GameObject>_MoveNext__
                                    + 0x18) + 0x12e) & 1) == 0) {
                      FUN_180114120();
                    }
                    if (uVar15 != (pSVar8->fields)._version) {
                    /* WARNING: Subroutine does not return */
                      System_ThrowHelper__ThrowInvalidOperationException(0x20);
                    }
                    pSVar8 = *ppSVar2;
                    if (pSVar8 != (System_Collections_Generic_List_GameObject__o *)0x0) {
                      iVar3 = (pSVar8->fields)._size;
                      if (0 < iVar3) {
                        System_Array__Clear((pSVar8->fields)._items,0,iVar3,0,0xfd);
                        (pSVar8->fields)._size = 0;
                      }
                      piVar1 = &(pSVar8->fields)._version;
                      *piVar1 = *piVar1 + 1;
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
LAB_181d67715:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$QuitGame @ 181d678a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__QuitGame(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  
  if (DAT_1826d5940 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43aa0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43aa4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5940 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__ExitPanel(pFVar2,0x87,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
      FrameWork_UIManager__UnloadPanel(pFVar2,0x87,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$StartGame @ 181d67970

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__StartGame(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  undefined4 uVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_PlayerManager_o *pFVar5;
  PlayerConf_o *pPVar6;
  UnityEngine_UI_Text_o *pUVar7;
  UnityEngine_GameObject_o *pUVar8;
  Mahjong_Character_array *pMVar9;
  intptr_t *piVar10;
  char cVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong *plVar14;
  Mahjong_Table_o *__this_00;
  undefined8 *puVar15;
  code *pcVar16;
  longlong lVar17;
  undefined8 uVar18;
  UnityEngine_GameObject_o *pUVar19;
  undefined8 uVar20;
  Mahjong_Character_o *pMVar21;
  System_Action_Card__o *pSVar22;
  uint uVar23;
  LARGE_INTEGER local_res18;
  longlong *local_res20;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  System_Object_array *pSStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  System_Object_array *pSStack_60;
  
  if (DAT_1826d593d == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43af8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43afc + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d593d = '\x01';
  }
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar11 = UnityEngine_Object__op_Equality(__this,0,0);
  if (cVar11 != '\0') {
    return;
  }
  (__this->fields)._isHaveAddTime = false;
  piVar1 = &(__this->fields)._gameNum;
  *piVar1 = *piVar1 + 1;
  if (DAT_1826d594f == '\0') {
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b3c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d594f = '\x01';
  }
  pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar4 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar5 = (pFVar4->fields).m_PlayerManager, pFVar5 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar6 = (pFVar5->fields).PlayerConf, pPVar6 != (PlayerConf_o *)0x0)) {
    iVar2 = (pPVar6->fields).Seconds;
    pUVar7 = (__this->fields).timeText;
    local_res18.s.LowPart = iVar2 / 0xe10;
    uVar12 = FUN_18011de60(int_TypeInfo,&local_res18);
    local_res18.s.LowPart = (iVar2 % 0xe10) / 0x3c;
    uVar13 = FUN_18011de60(int_TypeInfo,&local_res18);
    uVar20 = STR__0_D2___1_D2__27360e8;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = 0;
    pSStack_80 = (System_Object_array *)0x0;
    FUN_181694f60(&local_98,uVar12,uVar13);
    local_78 = local_98;
    uStack_70 = uStack_90;
    local_68 = local_88;
    pSStack_60 = pSStack_80;
    System_String__FormatHelper(0,uVar20,&local_78,0);
    if (pUVar7 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar7->klass->vtable)._75_set_text.methodPtr)(pUVar7);
      SiChuanMahjongPanel__ResetGame(__this,(MethodInfo *)0x0);
      (__this->fields)._isStartTurn = false;
      (__this->fields)._isGameOver = false;
      (__this->fields)._current = (Mahjong_Character_o *)0x0;
      plVar14 = (longlong *)FUN_18011e230(System_Random_TypeInfo);
      local_res20 = plVar14;
      if (DAT_1826bf410 == 0) {
        QueryPerformanceFrequency((LARGE_INTEGER *)&DAT_1826bf410);
      }
      QueryPerformanceCounter(&local_res18);
      System_Random___ctor(plVar14,(local_res18.QuadPart * 1000) / DAT_1826bf410 & 0xffffffff);
      __this_00 = (Mahjong_Table_o *)FUN_18011e230(Mahjong_Table_TypeInfo);
      Mahjong_Table___ctor(__this_00,__this,(MethodInfo *)0x0);
      if (__this_00 != (Mahjong_Table_o *)0x0) {
        (__this_00->fields)._fullOdd = (__this->fields)._maxOdd;
        (__this->fields)._table = __this_00;
        pUVar19 = (__this->fields).signObj;
        if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar15 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_a8,0);
        uVar20 = *puVar15;
        uVar3 = *(undefined4 *)(puVar15 + 1);
        if ((((UnityEngine_Quaternion_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Quaternion_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        puVar15 = (undefined8 *)UnityEngine_Quaternion__get_identity(&local_98,0);
        uVar12 = *puVar15;
        uVar13 = puVar15[1];
        pUVar8 = (__this->fields).signObj;
        if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
          if (DAT_1826cbf40 == (code *)0x0) {
            pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
            if (pcVar16 == (code *)0x0) {
              uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar20,0);
            }
            DAT_1826cbf40 = pcVar16;
          }
          lVar17 = (*DAT_1826cbf40)(pUVar8);
          if (lVar17 != 0) {
            if (DAT_1826cabe8 == (code *)0x0) {
              pcVar16 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
              if (pcVar16 == (code *)0x0) {
                uVar20 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar20,0);
              }
              DAT_1826cabe8 = pcVar16;
            }
            uVar18 = (*DAT_1826cabe8)(lVar17);
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_a8 = uVar20;
            local_a0 = uVar3;
            local_98 = uVar12;
            uStack_90 = uVar13;
            pUVar19 = (UnityEngine_GameObject_o *)FUN_180013f20(pUVar19,&local_a8,&local_98,uVar18);
            (__this_00->fields)._signObj = pUVar19;
            if (pUVar19 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826cbf40 == (code *)0x0) {
                pcVar16 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                if (pcVar16 == (code *)0x0) {
                  uVar20 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar20,0);
                }
                DAT_1826cbf40 = pcVar16;
              }
              lVar17 = (*DAT_1826cbf40)(pUVar19);
              puVar15 = (undefined8 *)UnityEngine_Vector3__get_one(&local_98,0);
              if (lVar17 != 0) {
                local_a8 = *puVar15;
                local_a0 = *(undefined4 *)(puVar15 + 1);
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar16 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar16 == (code *)0x0) {
                    uVar20 = FUN_180116240(
                                          "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar20,0);
                  }
                  DAT_1826cae70 = pcVar16;
                }
                (*DAT_1826cae70)(lVar17);
                pMVar9 = (__this_00->fields)._characters;
                if (pMVar9 != (Mahjong_Character_array *)0x0) {
                  if ((int)pMVar9->max_length == 0) {
                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar20,0);
                  }
                  if (pMVar9->m_Items[0] != (Mahjong_Character_o *)0x0) {
                    (pMVar9->m_Items[0]->fields)._name = STR___2720f88;
                    pMVar9 = (__this_00->fields)._characters;
                    if (pMVar9 != (Mahjong_Character_array *)0x0) {
                      if ((uint)pMVar9->max_length < 2) {
                        uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                        FUN_18015bcd0(uVar20,0);
                      }
                      if (pMVar9->m_Items[1] != (Mahjong_Character_o *)0x0) {
                        (pMVar9->m_Items[1]->fields)._name = STR___26d5e40;
                        pMVar9 = (__this_00->fields)._characters;
                        if (pMVar9 != (Mahjong_Character_array *)0x0) {
                          if ((uint)pMVar9->max_length < 3) {
                            uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                            FUN_18015bcd0(uVar20,0);
                          }
                          if (pMVar9->m_Items[2] != (Mahjong_Character_o *)0x0) {
                            (pMVar9->m_Items[2]->fields)._name = STR___27333a0;
                            pMVar9 = (__this_00->fields)._characters;
                            if (pMVar9 != (Mahjong_Character_array *)0x0) {
                              if ((uint)pMVar9->max_length < 4) {
                                uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                FUN_18015bcd0(uVar20,0);
                              }
                              if (pMVar9->m_Items[3] != (Mahjong_Character_o *)0x0) {
                                (pMVar9->m_Items[3]->fields)._name = STR___26daab0;
                                SiChuanMahjongPanel__UpdateTotalScore(__this,(MethodInfo *)0x0);
                                uVar23 = 0;
                                do {
                                  pMVar9 = (__this_00->fields)._characters;
                                  if (pMVar9 == (Mahjong_Character_array *)0x0) goto LAB_181d682e7;
                                  if ((uint)pMVar9->max_length <= uVar23) {
                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar20,0);
                                  }
                                  pMVar21 = pMVar9->m_Items[(int)uVar23];
                                  if (DAT_1826cdc30 == (code *)0x0) {
                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                    if (pcVar16 == (code *)0x0) {
                                      uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar20,0);
                                    }
                                    DAT_1826cdc30 = pcVar16;
                                  }
                                  lVar17 = (*DAT_1826cdc30)(__this);
                                  local_res18.s.LowPart = uVar23;
                                  uVar20 = FUN_18011de60(int_TypeInfo,&local_res18);
                                  local_res18.s = STR_Player__0__272a408;
                                  if (DAT_1826cd70c == '\0') {
                                    local_98 = 0;
                                    uStack_90 = 0;
                                    local_88 = 0;
                                    FUN_18011c660(*(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x38138 + DAT_1826bf490),
                                                  *(undefined4 *)
                                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                    0x3813c + DAT_1826bf490),&local_98);
                                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                    DAT_1826cd70c = '\x01';
                                  }
                                  if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050(System_ParamsArray_TypeInfo);
                                  }
                                  pSStack_60 = System_ParamsArray_TypeInfo->static_fields->
                                               oneArgArray;
                                  uStack_70 = 0;
                                  local_68 = 0;
                                  local_78 = uVar20;
                                  System_String__FormatHelper(0,local_res18.QuadPart,&local_78,0);
                                  if ((lVar17 == 0) ||
                                     (lVar17 = UnityEngine_Transform__Find(lVar17), lVar17 == 0))
                                  goto LAB_181d682e7;
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar16 == (code *)0x0) {
                                      uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar20,0);
                                    }
                                    DAT_1826cda70 = pcVar16;
                                  }
                                  pUVar19 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(lVar17);
                                  if (pMVar21 == (Mahjong_Character_o *)0x0) goto LAB_181d682e7;
                                  (pMVar21->fields)._gameObj = pUVar19;
                                  pMVar9 = (__this_00->fields)._characters;
                                  if (pMVar9 == (Mahjong_Character_array *)0x0) goto LAB_181d682e7;
                                  if ((uint)pMVar9->max_length <= uVar23) {
                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar20,0);
                                  }
                                  if (pMVar9->m_Items[(int)uVar23] == (Mahjong_Character_o *)0x0)
                                  goto LAB_181d682e7;
                                  (pMVar9->m_Items[(int)uVar23]->fields).siChuanMahjongPanel =
                                       __this;
                                  pMVar9 = (__this_00->fields)._characters;
                                  if (pMVar9 == (Mahjong_Character_array *)0x0) goto LAB_181d682e7;
                                  if ((uint)pMVar9->max_length <= uVar23) {
                                    uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                    FUN_18015bcd0(uVar20,0);
                                  }
                                  pMVar21 = pMVar9->m_Items[(int)uVar23];
                                  if ((pMVar21 == (Mahjong_Character_o *)0x0) ||
                                     ((pMVar21->fields)._table == (Mahjong_Table_o *)0x0))
                                  goto LAB_181d682e7;
                                  if ((pMVar21->fields)._index == 3) {
                                    pMVar21 = Mahjong_Table__GetCharacter
                                                        (__this_00,uVar23,(MethodInfo *)0x0);
                                    pSVar22 = (System_Action_Card__o *)
                                              FUN_18011e230(System_Action<Card>_TypeInfo);
                                    piVar10 = Method_SiChuanMahjongPanel_DaCard__;
                                    (pSVar22->fields).super.super.method_ptr =
                                         *Method_SiChuanMahjongPanel_DaCard__;
                                    (pSVar22->fields).super.super.method = (intptr_t)piVar10;
                                    (pSVar22->fields).super.super.m_target = (Il2CppObject *)__this;
                                    if (pMVar21 == (Mahjong_Character_o *)0x0) goto LAB_181d682e7;
                                    (pMVar21->fields)._daCard = pSVar22;
                                  }
                                  uVar23 = uVar23 + 1;
                                } while ((int)uVar23 < 4);
                                Mahjong_Table__Start(__this_00,(MethodInfo *)0x0);
                                if (local_res20 != (longlong *)0x0) {
                                  uVar23 = (**(code **)(*local_res20 + 0x1a0))
                                                     (local_res20,4,
                                                      *(undefined8 *)(*local_res20 + 0x1a8));
                                  pMVar9 = (__this_00->fields)._characters;
                                  if (pMVar9 != (Mahjong_Character_array *)0x0) {
                                    if ((uint)pMVar9->max_length <= uVar23) {
                                      uVar20 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar20,0);
                                    }
                                    pMVar21 = pMVar9->m_Items[(int)uVar23];
                                    (__this_00->fields)._banker = pMVar21;
                                    if (DAT_1826cdc30 == (code *)0x0) {
                                      pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                      if (pcVar16 == (code *)0x0) {
                                        uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar20,0);
                                      }
                                      DAT_1826cdc30 = pcVar16;
                                    }
                                    lVar17 = (*DAT_1826cdc30)(__this);
                                    if (pMVar21 != (Mahjong_Character_o *)0x0) {
                                      local_res18.s.LowPart = (pMVar21->fields)._index;
                                      uVar12 = FUN_18011de60(int_TypeInfo,&local_res18);
                                      uVar20 = STR_Player__0__Zhuang_2735198;
                                      if (DAT_1826cd70c == '\0') {
                                        local_98 = 0;
                                        uStack_90 = 0;
                                        local_88 = 0;
                                        FUN_18011c660(*(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x38138 + DAT_1826bf490),
                                                      *(undefined4 *)
                                                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) +
                                                        0x3813c + DAT_1826bf490),&local_98);
                                        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                                        DAT_1826cd70c = '\x01';
                                      }
                                      if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0)
                                         && ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0))
                                      {
                                        FUN_180125050(System_ParamsArray_TypeInfo);
                                      }
                                      uStack_70 = 0;
                                      local_68 = 0;
                                      pSStack_60 = System_ParamsArray_TypeInfo->static_fields->
                                                   oneArgArray;
                                      local_78 = uVar12;
                                      uVar20 = System_String__FormatHelper(0,uVar20,&local_78,0);
                                      if ((lVar17 != 0) &&
                                         (lVar17 = UnityEngine_Transform__Find(lVar17,uVar20),
                                         lVar17 != 0)) {
                                        if (DAT_1826cda70 == (code *)0x0) {
                                          pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                          if (pcVar16 == (code *)0x0) {
                                            uVar20 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar20,0);
                                          }
                                          DAT_1826cda70 = pcVar16;
                                        }
                                        lVar17 = (*DAT_1826cda70)(lVar17);
                                        if (lVar17 != 0) {
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar16 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar16 == (code *)0x0) {
                                              uVar20 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar20,0);
                                            }
                                            DAT_1826ccce0 = pcVar16;
                                          }
                                          (*DAT_1826ccce0)(lVar17,1);
                                          SiChuanMahjongPanel__ShowCurrentTrunDir
                                                    (__this,pMVar21,(MethodInfo *)0x0);
                                          SiChuanMahjongPanel____________
                                                    (__this,(MethodInfo *)0x0);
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
LAB_181d682e7:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$���������� @ 181d68430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel____________
               (SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_CoroutineManager_o *pFVar3;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  Il2CppClass *pIVar8;
  void *pvVar9;
  System_Action_o *pSVar10;
  int64_t iVar11;
  undefined8 uVar12;
  
  if (DAT_1826d5957 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ab0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ab4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5957 = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(SiChuanMahjongPanel_<>c__DisplayClass84_0_TypeInfo);
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5[2].klass = (Il2CppClass *)__this;
    pUVar1 = (__this->fields).turnTable;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar6 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826ccce0 = pcVar6;
      }
      (*DAT_1826ccce0)(pUVar1,0);
      pUVar1 = (__this->fields).dice;
      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(pUVar1,1);
        pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
           (__this_00 = (pFVar2->fields).m_AudioManager,
           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
          FrameWork_AudioManager__PlaySound(__this_00,STR_dice_2_26dcd50,(MethodInfo *)0x0);
          pUVar1 = (__this->fields).dice;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            lVar7 = (*DAT_1826cbf40)(pUVar1);
            if (lVar7 != 0) {
              pIVar8 = (Il2CppClass *)UnityEngine_Transform__Find(lVar7,STR_Dice1_272e0d0,0);
              pIVar5[1].klass = pIVar8;
              pUVar1 = (__this->fields).dice;
              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                if (DAT_1826cbf40 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                  if (pcVar6 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cbf40 = pcVar6;
                }
                lVar7 = (*DAT_1826cbf40)(pUVar1);
                if (lVar7 != 0) {
                  pvVar9 = (void *)UnityEngine_Transform__Find(lVar7,STR_Dice2_272f048,0);
                  pIVar5[1].monitor = pvVar9;
                  if (pIVar5[1].klass != (Il2CppClass *)0x0) {
                    lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                      (pIVar5[1].klass,
                                       Method_UnityEngine_Component_GetComponent<Animator>__);
                    if (lVar7 != 0) {
                      if (DAT_1826cdea0 == (code *)0x0) {
                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                        if (pcVar6 == (code *)0x0) {
                          uVar12 = FUN_180116240(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cdea0 = pcVar6;
                      }
                      (*DAT_1826cdea0)(lVar7,1);
                      if (pIVar5[1].monitor != (void *)0x0) {
                        lVar7 = UnityEngine_Component__GetComponent<Renderer>
                                          (pIVar5[1].monitor,
                                           Method_UnityEngine_Component_GetComponent<Animator>__);
                        if (lVar7 != 0) {
                          if (DAT_1826cdea0 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                            if (pcVar6 == (code *)0x0) {
                              uVar12 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar12,0);
                            }
                            DAT_1826cdea0 = pcVar6;
                          }
                          (*DAT_1826cdea0)(lVar7,1);
                          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                            pFVar3 = (pFVar2->fields).m_CoroutineManager;
                            pSVar10 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                            piVar4 = 
                            Method_SiChuanMahjongPanel_<>c__DisplayClass84_0_<RandomDian>b__0__;
                            (pSVar10->fields).super.super.method_ptr =
                                 *
                                 Method_SiChuanMahjongPanel_<>c__DisplayClass84_0_<RandomDian>b__0__
                            ;
                            (pSVar10->fields).super.super.method = (intptr_t)piVar4;
                            (pSVar10->fields).super.super.m_target = pIVar5;
                            if (pFVar3 != (FrameWork_CoroutineManager_o *)0x0) {
                              iVar11 = FrameWork_CoroutineManager__CallDelay
                                                 (pFVar3,DAT_182365eb0,pSVar10,(MethodInfo *)0x0);
                              (__this->fields)._timer1 = iVar11;
                              pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                                pFVar3 = (pFVar2->fields).m_CoroutineManager;
                                pSVar10 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                                piVar4 = 
                                Method_SiChuanMahjongPanel_<>c__DisplayClass84_0_<RandomDian>b__1__;
                                (pSVar10->fields).super.super.method_ptr =
                                     *
                                     Method_SiChuanMahjongPanel_<>c__DisplayClass84_0_<RandomDian>b__1__
                                ;
                                (pSVar10->fields).super.super.method = (intptr_t)piVar4;
                                (pSVar10->fields).super.super.m_target = pIVar5;
                                if (pFVar3 != (FrameWork_CoroutineManager_o *)0x0) {
                                  iVar11 = FrameWork_CoroutineManager__CallDelay
                                                     (pFVar3,DAT_182365fc8,pSVar10,(MethodInfo *)0x0
                                                     );
                                  (__this->fields)._timer2 = iVar11;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$RandomDianTest @ 181d68840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
SiChuanMahjongPanel__RandomDianTest(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d595d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43aa8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43aac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d595d = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(SiChuanMahjongPanel_<RandomDianTest>d__85_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== SiChuanMahjongPanel$$����� @ 181d688d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel_______(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  Mahjong_Table_o *__this_00;
  Mahjong_Character_o *pMVar1;
  Mahjong_Character_array *pMVar2;
  UnityEngine_GameObject_o *pUVar3;
  Mahjong_Card_o MVar4;
  Mahjong_Character_o *__this_01;
  code *pcVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  
  __this_00 = (__this->fields)._table;
  if (__this_00 != (Mahjong_Table_o *)0x0) {
    pMVar1 = (__this_00->fields)._banker;
    uVar8 = 0;
    (__this->fields)._current = pMVar1;
    iVar10 = 0;
    __this_01 = pMVar1;
    do {
      iVar9 = 0;
      do {
        iVar7 = 0;
        do {
          MVar4 = Mahjong_Table__PopCard(__this_00,(MethodInfo *)0x0);
          if (__this_01 == (Mahjong_Character_o *)0x0) goto LAB_181d68a46;
          Mahjong_Character__AddCardHand(__this_01,MVar4,(MethodInfo *)0x0);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 4);
        __this_01 = Mahjong_Character__get_NextCharacter(__this_01,(MethodInfo *)0x0);
        iVar9 = iVar9 + 1;
      } while (iVar9 < 4);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 3);
    iVar10 = 0;
    do {
      MVar4 = Mahjong_Table__PopCard(__this_00,(MethodInfo *)0x0);
      if (__this_01 == (Mahjong_Character_o *)0x0) goto LAB_181d68a46;
      Mahjong_Character__AddCardHand(__this_01,MVar4,(MethodInfo *)0x0);
      if (__this_01 == pMVar1) {
        MVar4 = Mahjong_Table__PopCard(__this_00,(MethodInfo *)0x0);
        Mahjong_Character__AddCardHand(__this_01,MVar4,(MethodInfo *)0x0);
      }
      __this_01 = Mahjong_Character__get_NextCharacter(__this_01,(MethodInfo *)0x0);
      iVar10 = iVar10 + 1;
    } while (iVar10 < 4);
    do {
      pMVar2 = (__this_00->fields)._characters;
      if (pMVar2 == (Mahjong_Character_array *)0x0) goto LAB_181d68a46;
      if ((uint)pMVar2->max_length <= uVar8) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (pMVar2->m_Items[(int)uVar8] == (Mahjong_Character_o *)0x0) goto LAB_181d68a46;
      Mahjong_Character__SortCards(pMVar2->m_Items[(int)uVar8],false,(MethodInfo *)0x0);
      uVar8 = uVar8 + 1;
    } while ((int)uVar8 < 4);
    pUVar3 = (__this->fields).queObj;
    if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar5;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d68a43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar3,1);
      return;
    }
  }
LAB_181d68a46:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$ShowQue @ 181d68a80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ShowQue(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).queObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d68ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,1);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_7 @ 181d68ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_7(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel__QueOp(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_8 @ 181d68af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_8(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel__QueOp(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_9 @ 181d68b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_9(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel__QueOp(__this,3,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel$$SetQue @ 181d68b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__SetQue
               (SiChuanMahjongPanel_o *__this,int32_t index,int32_t color,bool isMove,
               MethodInfo *method)

{
  System_Collections_Generic_List_Sprite__o *pSVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_Sprite_o *pUVar10;
  int32_t local_98 [2];
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d5929 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ac8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43acc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5929 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar5,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  local_98[0] = index;
  uVar4 = FUN_18011de60(int_TypeInfo,local_98);
  uVar5 = STR_Player__0__Que_271d6a8;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  FUN_181694ea0(&local_68,uVar4);
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  uVar5 = System_String__FormatHelper(0,uVar5,&local_48,0);
  if ((lVar3 != 0) && (lVar3 = UnityEngine_Transform__Find(lVar3,uVar5,0), lVar3 != 0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar6 = (*DAT_1826cda70)(lVar3);
    if (lVar6 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar6,1);
      pUVar10 = (UnityEngine_Sprite_o *)0x0;
      pUVar9 = (__this->fields).queTongBtn;
      if (color != 0) {
        if (color == 1) {
          pSVar1 = (__this->fields).queSps;
          if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_181d691c3;
          if ((pSVar1->fields)._size == 0) {
LAB_181d69225:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pUVar10 = ((pSVar1->fields)._items)->m_Items[0];
        }
        else if (color == 2) {
          pSVar1 = (__this->fields).queSps;
          if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_181d691c3;
          if ((uint)(pSVar1->fields)._size < 2) goto LAB_181d69225;
          pUVar10 = ((pSVar1->fields)._items)->m_Items[1];
          pUVar9 = (__this->fields).queTiaoBtn;
        }
        else if (color == 3) {
          pSVar1 = (__this->fields).queSps;
          if (pSVar1 == (System_Collections_Generic_List_Sprite__o *)0x0) goto LAB_181d691c3;
          if ((uint)(pSVar1->fields)._size < 3) goto LAB_181d69225;
          pUVar10 = ((pSVar1->fields)._items)->m_Items[2];
          pUVar9 = (__this->fields).queWanBtn;
        }
      }
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      lVar6 = (*DAT_1826cdc30)(lVar3);
      if ((lVar6 != 0) &&
         (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0), lVar6 != 0)) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar6 = (*DAT_1826cda70)(lVar6);
        if ((lVar6 != 0) &&
           (lVar6 = UnityEngine_GameObject__GetComponent<Renderer>
                              (lVar6,Method_UnityEngine_GameObject_GetComponent<Image>__),
           lVar6 != 0)) {
          UnityEngine_UI_Image__set_sprite(lVar6,pUVar10,0);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cdc30 = pcVar2;
          }
          lVar6 = (*DAT_1826cdc30)(lVar3);
          if ((lVar6 != 0) &&
             (lVar6 = UnityEngine_Transform__Find(lVar6,STR_Image_2704190,0), lVar6 != 0)) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar6 = (*DAT_1826cda70)(lVar6);
            if ((lVar6 != 0) &&
               (plVar7 = (longlong *)
                         UnityEngine_GameObject__GetComponent<Renderer>
                                   (lVar6,Method_UnityEngine_GameObject_GetComponent<Image>__),
               plVar7 != (longlong *)0x0)) {
              (**(code **)(*plVar7 + 0x400))(plVar7,*(undefined8 *)(*plVar7 + 0x408));
              if (!isMove) {
                return;
              }
              if (pUVar9 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar2 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cdc30 = pcVar2;
                }
                lVar6 = (*DAT_1826cdc30)(pUVar9);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar8 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
                if (lVar6 != 0) {
                  local_78 = *puVar8;
                  local_70 = *(undefined4 *)(puVar8 + 1);
                  local_90 = 0;
                  local_88 = 0;
                  if (DAT_1826cac28 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                    if (pcVar2 == (code *)0x0) {
                      uVar5 = FUN_180116240(
                                           "UnityEngine.Transform::TransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cac28 = pcVar2;
                  }
                  (*DAT_1826cac28)(lVar6,&local_78,&local_90);
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar2 == (code *)0x0) {
                      uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar5,0);
                    }
                    DAT_1826cdc30 = pcVar2;
                  }
                  lVar6 = (*DAT_1826cdc30)(lVar3);
                  if (lVar6 != 0) {
                    if (DAT_1826cabe8 == (code *)0x0) {
                      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                      if (pcVar2 == (code *)0x0) {
                        uVar5 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar5,0);
                      }
                      DAT_1826cabe8 = pcVar2;
                    }
                    lVar6 = (*DAT_1826cabe8)(lVar6);
                    if (lVar6 != 0) {
                      local_78 = local_90;
                      local_70 = local_88;
                      local_90 = 0;
                      local_88 = 0;
                      if (DAT_1826ca928 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                                  );
                        if (pcVar2 == (code *)0x0) {
                          uVar5 = FUN_180116240(
                                               "UnityEngine.Transform::InverseTransformPoint_Injected(UnityEngine.Vector3&,UnityEngine.Vector3&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826ca928 = pcVar2;
                      }
                      (*DAT_1826ca928)(lVar6,&local_78,&local_90);
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar2 == (code *)0x0) {
                          uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cdc30 = pcVar2;
                      }
                      lVar6 = (*DAT_1826cdc30)(lVar3);
                      if (lVar6 != 0) {
                        local_78 = 0;
                        local_70 = 0;
                        if (DAT_1826cb250 == (code *)0x0) {
                          pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                          if (pcVar2 == (code *)0x0) {
                            uVar5 = FUN_180116240(
                                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cb250 = pcVar2;
                        }
                        (*DAT_1826cb250)(lVar6,&local_78);
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar2 == (code *)0x0) {
                            uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar5,0);
                          }
                          DAT_1826cdc30 = pcVar2;
                        }
                        lVar6 = (*DAT_1826cdc30)(lVar3);
                        if (lVar6 != 0) {
                          local_68 = local_90;
                          uStack_60 = CONCAT44(uStack_60._4_4_,local_88);
                          if (DAT_1826ca9c0 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                            if (pcVar2 == (code *)0x0) {
                              uVar5 = FUN_180116240(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826ca9c0 = pcVar2;
                          }
                          (*DAT_1826ca9c0)(lVar6,&local_68);
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar2 == (code *)0x0) {
                              uVar5 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar5,0);
                            }
                            DAT_1826cdc30 = pcVar2;
                          }
                          uVar5 = (*DAT_1826cdc30)(lVar3);
                          local_68 = local_78;
                          uStack_60 = CONCAT44(uStack_60._4_4_,local_70);
                          lVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove
                                            (uVar5,&local_68,DAT_182365d78,0,0);
                          if (lVar3 == 0) {
                            return;
                          }
                          if (*(char *)(lVar3 + 0xe8) == '\0') {
                            return;
                          }
                          *(undefined4 *)(lVar3 + 0xb4) = 1;
                          *(undefined8 *)(lVar3 + 0xb8) = 0;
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
LAB_181d691c3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$QueOp @ 181d69350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__QueOp(SiChuanMahjongPanel_o *__this,int32_t color,MethodInfo *method)

{
  int32_t color_00;
  UnityEngine_GameObject_o *pUVar1;
  Mahjong_Table_o *pMVar2;
  Mahjong_Character_array *pMVar3;
  Mahjong_Character_o *c;
  code *pcVar4;
  undefined8 uVar5;
  uint index;
  
  pUVar1 = (__this->fields).queObj;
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
    (*DAT_1826ccce0)(pUVar1,0);
    if ((__this->fields)._table != (Mahjong_Table_o *)0x0) {
      SiChuanMahjongPanel__SetQue(__this,3,color,true,(MethodInfo *)0x0);
      pMVar2 = (__this->fields)._table;
      if ((pMVar2 != (Mahjong_Table_o *)0x0) &&
         (pMVar3 = (pMVar2->fields)._characters, pMVar3 != (Mahjong_Character_array *)0x0)) {
        if ((uint)pMVar3->max_length < 4) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        if (pMVar3->m_Items[3] != (Mahjong_Character_o *)0x0) {
          (pMVar3->m_Items[3]->fields)._lack = color;
          index = 0;
          do {
            pMVar2 = (__this->fields)._table;
            if ((pMVar2 == (Mahjong_Table_o *)0x0) ||
               (pMVar3 = (pMVar2->fields)._characters, pMVar3 == (Mahjong_Character_array *)0x0))
            goto LAB_181d694c2;
            if ((uint)pMVar3->max_length <= index) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            c = pMVar3->m_Items[(int)index];
            SiChuanMahjongPanel__PrintCards(c,(MethodInfo *)0x0);
            if (c == (Mahjong_Character_o *)0x0) goto LAB_181d694c2;
            color_00 = (c->fields)._lack;
            if (color_00 == 0) {
              Mahjong_Character__CalcLack(c,(MethodInfo *)0x0);
              color_00 = (c->fields)._lack;
            }
            SiChuanMahjongPanel__SetQue(__this,index,color_00,false,(MethodInfo *)0x0);
            index = index + 1;
          } while ((int)index < 3);
          pMVar2 = (__this->fields)._table;
          (__this->fields)._isStartTurn = true;
          (__this->fields)._curTurnTime = (__this->fields)._totalTurnTime;
          if (pMVar2 != (Mahjong_Table_o *)0x0) {
            SiChuanMahjongPanel__Turn(__this,(pMVar2->fields)._banker,false,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
LAB_181d694c2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$Turn @ 181d69500

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__Turn
               (SiChuanMahjongPanel_o *__this,Mahjong_Character_o *current,bool mopai,
               MethodInfo *method)

{
  undefined1 uVar1;
  int iVar2;
  Mahjong_Table_o *__this_00;
  char *pcVar3;
  Mahjong_Character_o *pMVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_CoroutineManager_o *pFVar6;
  intptr_t *piVar7;
  Mahjong_Card_Fields MVar8;
  bool bVar9;
  int32_t iVar10;
  Il2CppClass *pIVar11;
  System_Collections_Generic_List_ActionType__o *acts;
  Il2CppObject *pIVar12;
  code *pcVar13;
  System_Action_o *pSVar14;
  int64_t iVar15;
  undefined8 uVar16;
  float pDelaySeconds;
  int32_t local_res10 [2];
  
  if (DAT_1826d58e3 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b0c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e3 = '\x01';
  }
  local_res10[0] = 0;
  pIVar11 = (Il2CppClass *)FUN_18011e230(SiChuanMahjongPanel_<>c__DisplayClass93_0_TypeInfo);
  if (pIVar11 == (Il2CppClass *)0x0) goto LAB_181d69a9b;
  (pIVar11->_1).name = (char *)current;
  (pIVar11->_1).namespaze = (char *)__this;
  *(bool *)&(pIVar11->_1).byval_arg.data = mopai;
  (__this->fields)._current = current;
  (__this->fields)._mopai = *(bool *)&(pIVar11->_1).byval_arg.data;
  __this_00 = (__this->fields)._table;
  *(undefined1 *)((longlong)&(pIVar11->_1).byval_arg.data + 1) = 0;
  acts = (System_Collections_Generic_List_ActionType__o *)
         FUN_18011e230(System_Collections_Generic_List<ActionType>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(acts);
  if ((pIVar11->_1).name == (char *)0x0) {
LAB_181d699b4:
    (__this->fields)._isGameOver = true;
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
      pFVar6 = (pFVar5->fields).m_CoroutineManager;
      pSVar14 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
      piVar7 = Method_SiChuanMahjongPanel_<>c__DisplayClass93_0_<Turn>b__0__;
      (pSVar14->fields).super.super.method_ptr =
           *Method_SiChuanMahjongPanel_<>c__DisplayClass93_0_<Turn>b__0__;
      (pSVar14->fields).super.super.method = (intptr_t)piVar7;
      (pSVar14->fields).super.super.m_target = (Il2CppObject *)pIVar11;
      if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
        iVar15 = FrameWork_CoroutineManager__CallDelay
                           (pFVar6,DAT_182365e44,pSVar14,(MethodInfo *)0x0);
        (__this->fields)._timer5 = iVar15;
        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
          pFVar6 = (pFVar5->fields).m_CoroutineManager;
          pSVar14 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
          piVar7 = Method_SiChuanMahjongPanel_<>c__DisplayClass93_0_<Turn>b__1__;
          (pSVar14->fields).super.super.method_ptr =
               *Method_SiChuanMahjongPanel_<>c__DisplayClass93_0_<Turn>b__1__;
          (pSVar14->fields).super.super.method = (intptr_t)piVar7;
          (pSVar14->fields).super.super.m_target = (Il2CppObject *)pIVar11;
          if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
            iVar15 = FrameWork_CoroutineManager__CallDelay
                               (pFVar6,DAT_182365f50,pSVar14,(MethodInfo *)0x0);
            (__this->fields)._timer6 = iVar15;
            return;
          }
        }
      }
    }
  }
  else {
    if (*(char *)&(pIVar11->_1).byval_arg.data != '\0') {
      if (__this_00 == (Mahjong_Table_o *)0x0) goto LAB_181d69a9b;
      iVar10 = Mahjong_Table__get_CardCount(__this_00,(MethodInfo *)0x0);
      if (iVar10 < 1) goto LAB_181d699b4;
    }
    pIVar12 = (Il2CppObject *)FUN_18011e230(SiChuanMahjongPanel_<>c__DisplayClass93_1_TypeInfo);
    if (pIVar12 != (Il2CppObject *)0x0) {
      pIVar12[2].klass = pIVar11;
      (__this->fields)._userOpState = 0;
      if (pIVar12[2].klass != (Il2CppClass *)0x0) {
        SiChuanMahjongPanel__ShowCurrentTrunDir
                  (__this,(Mahjong_Character_o *)((pIVar12[2].klass)->_1).name,(MethodInfo *)0x0);
        pIVar11 = pIVar12[2].klass;
        if (((pIVar11 != (Il2CppClass *)0x0) && (pcVar3 = (pIVar11->_1).name, pcVar3 != (char *)0x0)
            ) && (*(longlong *)(pcVar3 + 0x10) != 0)) {
          if (*(int *)(pcVar3 + 0x18) == 3) {
            SiChuanMahjongPanel__TurnSelf
                      (__this,*(bool *)&(pIVar11->_1).byval_arg.data,(MethodInfo *)0x0);
            return;
          }
          pIVar12[1].klass = (Il2CppClass *)0x0;
          if (*(char *)&(pIVar11->_1).byval_arg.data != '\0') {
            if (__this_00 == (Mahjong_Table_o *)0x0) goto LAB_181d69a9b;
            MVar8._value = (uint8_t)Mahjong_Table__PopCard(__this_00,(MethodInfo *)0x0);
            ((Mahjong_Card_Fields *)((longlong)&(pIVar11->_1).byval_arg.data + 1))->_value =
                 MVar8._value;
            pIVar11 = pIVar12[2].klass;
            if ((pIVar11 == (Il2CppClass *)0x0) ||
               (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
               pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
            Mahjong_Character__AddCardHand
                      (pMVar4,(Mahjong_Card_o)
                              ((Mahjong_Card_Fields *)((longlong)&(pIVar11->_1).byval_arg.data + 1))
                              ->_value,(MethodInfo *)0x0);
            pIVar11 = pIVar12[2].klass;
            if ((pIVar11 == (Il2CppClass *)0x0) ||
               (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
               pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
            if (((uint)(*(byte *)((longlong)&(pIVar11->_1).byval_arg.data + 1) >> 4) !=
                 (pMVar4->fields)._lack) &&
               (bVar9 = Mahjong_Character__get_HaveLackCard(pMVar4,(MethodInfo *)0x0), !bVar9)) {
              if ((pIVar12[2].klass == (Il2CppClass *)0x0) ||
                 (pMVar4 = (Mahjong_Character_o *)((pIVar12[2].klass)->_1).name,
                 pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
              iVar10 = Mahjong_Character__CalcResult(pMVar4,local_res10,(MethodInfo *)0x0);
              if (3 < iVar10) {
                pIVar11 = pIVar12[2].klass;
                if (pIVar11 == (Il2CppClass *)0x0) goto LAB_181d69a9b;
                pcVar3 = (pIVar11->_1).name;
                uVar1 = *(undefined1 *)((longlong)&(pIVar11->_1).byval_arg.data + 1);
                pIVar11 = (Il2CppClass *)FUN_18011e230(Mahjong_CharacterCard_TypeInfo);
                (pIVar11->_1).name = pcVar3;
                *(undefined1 *)&(pIVar11->_1).namespaze = uVar1;
                (pIVar11->_1).byval_arg.data = (void *)0x0;
                pIVar12[1].klass = pIVar11;
                if ((pIVar12[2].klass == (Il2CppClass *)0x0) ||
                   (pcVar3 = ((pIVar12[2].klass)->_1).name, pcVar3 == (char *)0x0))
                goto LAB_181d69a9b;
                (pIVar11->_1).byval_arg.data = *(void **)(pcVar3 + 0x98);
              }
            }
          }
          if (pIVar12[2].klass != (Il2CppClass *)0x0) {
            *(undefined1 *)&((pIVar12[2].klass)->_1).byval_arg.data = 1;
            if (pIVar12[2].klass != (Il2CppClass *)0x0) {
              SiChuanMahjongPanel__PrintCards
                        ((Mahjong_Character_o *)((pIVar12[2].klass)->_1).name,(MethodInfo *)0x0);
              if (pIVar12[1].klass == (Il2CppClass *)0x0) {
                pIVar11 = pIVar12[2].klass;
                if ((pIVar11 == (Il2CppClass *)0x0) ||
                   (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
                   pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
                MVar8._value = (uint8_t)Mahjong_Character__CalcPlayCard(pMVar4,(MethodInfo *)0x0);
                ((Mahjong_Card_Fields *)((longlong)&(pIVar11->_1).byval_arg.data + 1))->_value =
                     MVar8._value;
                pIVar11 = pIVar12[2].klass;
                if ((pIVar11 == (Il2CppClass *)0x0) ||
                   (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
                   pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
                if ((uint)(*(byte *)((longlong)&(pIVar11->_1).byval_arg.data + 1) >> 4) !=
                    (pMVar4->fields)._lack) {
                  Mahjong_Character__get_HaveLackCard(pMVar4,(MethodInfo *)0x0);
                }
                pIVar11 = pIVar12[2].klass;
                if ((pIVar11 == (Il2CppClass *)0x0) ||
                   (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
                   pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
                pIVar11 = (Il2CppClass *)
                          Mahjong_Character__TakeCard
                                    (pMVar4,(Mahjong_Card_o)
                                            ((Mahjong_Card_Fields *)
                                            ((longlong)&(pIVar11->_1).byval_arg.data + 1))->_value,
                                     (MethodInfo *)0x0);
                pIVar12[1].klass = pIVar11;
                if (pIVar11 != (Il2CppClass *)0x0) {
                  (__this->fields)._sel = (Mahjong_CharacterCard_o *)pIVar11;
                }
              }
              if (pIVar12[2].klass != (Il2CppClass *)0x0) {
                if (*(char *)((longlong)&((pIVar12[2].klass)->_1).byval_arg.data + 1) == '\0') {
                  return;
                }
                if (acts != (System_Collections_Generic_List_ActionType__o *)0x0) {
                  FUN_180002ab0(acts);
                  pIVar11 = pIVar12[2].klass;
                  if ((pIVar11 != (Il2CppClass *)0x0) &&
                     (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
                     pMVar4 != (Mahjong_Character_o *)0x0)) {
                    Mahjong_Character__CalcActionsForSelect
                              (pMVar4,(Mahjong_Card_o)
                                      ((Mahjong_Card_Fields *)
                                      ((longlong)&(pIVar11->_1).byval_arg.data + 1))->_value,acts,
                               (System_Collections_Generic_List_Card__o *)0x0,true,(MethodInfo *)0x0
                              );
                    iVar2 = (acts->fields)._size;
                    if (iVar2 < 2) {
                      if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
                        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
                      }
                      iVar10 = ((acts->fields)._items)->m_Items[0];
                    }
                    else {
                      pIVar11 = pIVar12[2].klass;
                      if ((pIVar11 == (Il2CppClass *)0x0) ||
                         (pMVar4 = (Mahjong_Character_o *)(pIVar11->_1).name,
                         pMVar4 == (Mahjong_Character_o *)0x0)) goto LAB_181d69a9b;
                      iVar10 = Mahjong_Character__AskAction
                                         (pMVar4,acts,
                                          (Mahjong_Card_o)
                                          ((Mahjong_Card_Fields *)
                                          ((longlong)&(pIVar11->_1).byval_arg.data + 1))->_value,
                                          (MethodInfo *)0x0);
                    }
                    *(int32_t *)&pIVar12[1].monitor = iVar10;
                    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                      pFVar6 = (pFVar5->fields).m_CoroutineManager;
                      if (DAT_1826ce7a8 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::Range(System.Single,System.Single)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar16 = FUN_180116240(
                                                "UnityEngine.Random::Range(System.Single,System.Single)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar16,0);
                        }
                        DAT_1826ce7a8 = pcVar13;
                      }
                      pDelaySeconds = (float)(*DAT_1826ce7a8)(DAT_182365e44,DAT_182365fc8);
                      pSVar14 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar7 = Method_SiChuanMahjongPanel_<>c__DisplayClass93_1_<Turn>b__2__;
                      (pSVar14->fields).super.super.method_ptr =
                           *Method_SiChuanMahjongPanel_<>c__DisplayClass93_1_<Turn>b__2__;
                      (pSVar14->fields).super.super.method = (intptr_t)piVar7;
                      (pSVar14->fields).super.super.m_target = pIVar12;
                      if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
                        iVar15 = FrameWork_CoroutineManager__CallDelay
                                           (pFVar6,pDelaySeconds,pSVar14,(MethodInfo *)0x0);
                        (__this->fields)._timer3 = iVar15;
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
LAB_181d69a9b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$ShowResult @ 181d69ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ShowResult(SiChuanMahjongPanel_o *__this,MethodInfo *method)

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
  SiChuanMahjongPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d5930 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43af0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43af4 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5930 = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d69b6b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d69b6b:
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
  FUN_181c9ff40(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SiChuanMahjongPanel_<ShowResult>d__94>__
               );
  return;
}


// ==== SiChuanMahjongPanel$$UpdateTotalScore @ 181d69bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__UpdateTotalScore(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  UnityEngine_Transform_o *pUVar2;
  Mahjong_Table_o *pMVar3;
  System_Collections_Generic_List_int__o *pSVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  LanguageTools_o *pLVar8;
  System_Object_array *pSVar9;
  Mahjong_Character_o *pMVar10;
  System_String_o *pSVar11;
  uint index;
  longlong lVar12;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  index = 0;
  if (DAT_1826d5953 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b44 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5953 = '\x01';
  }
  lVar12 = 0x20;
  while( true ) {
    pUVar2 = (__this->fields).totalScore;
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(index,0,uVar5,0);
    uVar5 = System_String__Concat(uVar5,STR__Text_26d9118);
    if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
       (lVar6 = UnityEngine_Transform__Find(pUVar2,uVar5), lVar6 == 0)) break;
    plVar7 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    pMVar3 = (__this->fields)._table;
    if (((pMVar3 == (Mahjong_Table_o *)0x0) ||
        (pMVar10 = Mahjong_Table__GetCharacter(pMVar3,index,(MethodInfo *)0x0),
        pMVar10 == (Mahjong_Character_o *)0x0)) ||
       (pSVar11 = (pMVar10->fields)._name, pSVar9 == (System_Object_array *)0x0)) break;
    if ((pSVar11 != (System_String_o *)0x0) &&
       (lVar6 = FUN_18011e180(pSVar11,(((pSVar9->obj).klass)->_1).element_class), lVar6 == 0)) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pSVar9->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pSVar9->m_Items[0] = (Il2CppObject *)pSVar11;
    if ((pLVar8 == (LanguageTools_o *)0x0) ||
       (pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0),
       plVar7 == (longlong *)0x0)) break;
    (**(code **)(*plVar7 + 0x5e0))(plVar7,pSVar11);
    pMVar3 = (__this->fields)._table;
    if ((pMVar3 == (Mahjong_Table_o *)0x0) ||
       ((pMVar10 = Mahjong_Table__GetCharacter(pMVar3,index,(MethodInfo *)0x0),
        pMVar10 == (Mahjong_Character_o *)0x0 ||
        ((pMVar10->fields)._table == (Mahjong_Table_o *)0x0)))) break;
    if ((pMVar10->fields)._index == 3) {
      pUVar2 = (__this->fields).totalScore;
      uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      uVar5 = System_Number__FormatInt32(index,0,uVar5,0);
      uVar5 = System_String__Concat(uVar5,STR__Text_26d9118,0);
      if (((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
          (lVar6 = UnityEngine_Transform__Find(pUVar2,uVar5,0), lVar6 == 0)) ||
         (plVar7 = (longlong *)
                   UnityEngine_Component__GetComponent<Renderer>
                             (lVar6,Method_UnityEngine_Component_GetComponent<Text>__),
         plVar7 == (longlong *)0x0)) break;
      uVar5 = (**(code **)(*plVar7 + 0x5d0))(plVar7,*(undefined8 *)(*plVar7 + 0x5d8));
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar8 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar9 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar9 == (System_Object_array *)0x0) break;
      if ((STR______272f288 != (Il2CppObject *)0x0) &&
         (lVar6 = FUN_18011e180(STR______272f288,(((pSVar9->obj).klass)->_1).element_class),
         lVar6 == 0)) {
        uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if ((int)pSVar9->max_length == 0) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pSVar9->m_Items[0] = STR______272f288;
      if (pLVar8 == (LanguageTools_o *)0x0) break;
      pSVar11 = LanguageTools__GetLanguage(pLVar8,pSVar9,(MethodInfo *)0x0);
      uVar5 = System_String__Concat(uVar5,pSVar11,0);
      (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar5,*(undefined8 *)(*plVar7 + 0x5e8));
    }
    pUVar2 = (__this->fields).totalScore;
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(index,0,uVar5,0);
    uVar5 = System_String__Concat(uVar5,STR__Score_2717de8,0);
    if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
       (lVar6 = UnityEngine_Transform__Find(pUVar2,uVar5,0), lVar6 == 0)) break;
    plVar7 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (lVar6,Method_UnityEngine_Component_GetComponent<Text>__);
    pSVar4 = (__this->fields)._totalScoreList;
    if (pSVar4 == (System_Collections_Generic_List_int__o *)0x0) break;
    if ((uint)(pSVar4->fields)._size <= index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    uVar1 = *(undefined4 *)((longlong)((pSVar4->fields)._items)->m_Items + lVar12 + -0x20);
    uVar5 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    uVar5 = System_Number__FormatInt32(uVar1,0,uVar5,0);
    if (plVar7 == (longlong *)0x0) break;
    (**(code **)(*plVar7 + 0x5e0))(plVar7,uVar5,*(undefined8 *)(*plVar7 + 0x5e8));
    index = index + 1;
    lVar12 = lVar12 + 4;
    if (3 < (int)index) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$AddTotalScore @ 181d6a020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__AddTotalScore
               (SiChuanMahjongPanel_o *__this,int32_t index,int32_t off,MethodInfo *method)

{
  int32_t *piVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Int32_array *pSVar3;
  UnityEngine_Transform_o *pUVar4;
  longlong lVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  int iVar14;
  int32_t local_res10 [2];
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  plVar13 = (longlong *)0x0;
  if (DAT_1826d58f5 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a44 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f5 = '\x01';
  }
  lVar5 = FUN_18011e230(SiChuanMahjongPanel_<>c__DisplayClass96_0_TypeInfo);
  pSVar2 = (__this->fields)._totalScoreList;
  if (pSVar2 != (System_Collections_Generic_List_int__o *)0x0) {
    if ((uint)(pSVar2->fields)._size <= (uint)index) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pSVar3 = (pSVar2->fields)._items;
    if (pSVar3 != (System_Int32_array *)0x0) {
      if ((uint)pSVar3->max_length <= (uint)index) {
        uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar9,0);
      }
      pSVar3->m_Items[index] = off * (__this->fields)._diFen + pSVar3->m_Items[index];
      piVar1 = &(pSVar2->fields)._version;
      *piVar1 = *piVar1 + 1;
      SiChuanMahjongPanel__UpdateTotalScore(__this,(MethodInfo *)0x0);
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cdc30 = pcVar6;
      }
      lVar7 = (*DAT_1826cdc30)(__this);
      local_res10[0] = index;
      uVar8 = FUN_18011de60(int_TypeInfo,local_res10);
      uVar9 = STR_Player__0__Effect_272aa58;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      FUN_181694ea0(&local_68,uVar8);
      local_48 = (undefined4)local_68;
      uStack_44 = local_68._4_4_;
      uStack_40 = (undefined4)uStack_60;
      uStack_3c = uStack_60._4_4_;
      local_38 = (undefined4)local_58;
      uStack_34 = local_58._4_4_;
      uStack_30 = (undefined4)uStack_50;
      uStack_2c = uStack_50._4_4_;
      uVar9 = System_String__FormatHelper(0,uVar9,&local_48,0);
      if (lVar7 != 0) {
        uVar9 = UnityEngine_Transform__Find(lVar7,uVar9,0);
        pUVar4 = (__this->fields).scoreOffTipPre;
        if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        lVar7 = UnityEngine_Object__Instantiate<object>
                          (pUVar4,uVar9,Method_UnityEngine_Object_Instantiate<Transform>__);
        if ((lVar5 != 0) && (*(longlong *)(lVar5 + 0x10) = lVar7, lVar7 != 0)) {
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
            (*DAT_1826ccce0)(lVar7,1);
            lVar7 = *(longlong *)(lVar5 + 0x10);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_68,0);
            if (lVar7 != 0) {
              local_78 = *puVar10;
              local_70 = *(undefined4 *)(puVar10 + 1);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ca9c0 = pcVar6;
              }
              (*DAT_1826ca9c0)(lVar7,&local_78);
              lVar7 = *(longlong *)(lVar5 + 0x10);
              pUVar4 = (__this->fields).scoreOffTipPre;
              if (pUVar4 != (UnityEngine_Transform_o *)0x0) {
                local_78 = 0;
                local_70 = 0;
                if (DAT_1826cb208 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar9 = FUN_180116240(
                                         "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cb208 = pcVar6;
                }
                (*DAT_1826cb208)(pUVar4,&local_78);
                if (lVar7 != 0) {
                  local_68 = local_78;
                  uStack_60 = CONCAT44(uStack_60._4_4_,local_70);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cae70 = pcVar6;
                  }
                  (*DAT_1826cae70)(lVar7,&local_68);
                  iVar14 = off * (__this->fields)._diFen;
                  if (*(longlong *)(lVar5 + 0x10) != 0) {
                    plVar11 = (longlong *)
                              UnityEngine_Component__GetComponent<Renderer>
                                        (*(longlong *)(lVar5 + 0x10),
                                         Method_UnityEngine_Component_GetComponent<Text>__);
                    if (iVar14 < 1) {
                      uVar9 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
                      uVar9 = System_Number__FormatInt32(iVar14,0,uVar9,0);
                    }
                    else {
                      local_res10[0] = iVar14;
                      uVar9 = FUN_18011de60(int_TypeInfo,local_res10);
                      uVar9 = System_String__Concat(STR___2710a28,uVar9,0);
                    }
                    if (plVar11 != (longlong *)0x0) {
                      (**(code **)(*plVar11 + 0x5e0))
                                (plVar11,uVar9,*(undefined8 *)(*plVar11 + 0x5e8));
                      lVar7 = *(longlong *)(lVar5 + 0x10);
                      if (lVar7 != 0) {
                        if (DAT_1826cdc30 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cdc30 = pcVar6;
                        }
                        uVar9 = (*DAT_1826cdc30)(lVar7);
                        lVar7 = DG_Tweening_ShortcutExtensions__DOLocalMoveY
                                          (uVar9,DAT_182366740,DAT_182365eb0,0,0);
                        if ((lVar7 == 0) || (*(char *)(lVar7 + 0xe8) == '\0')) {
                          if (lVar7 == 0) goto LAB_181d6a4e2;
                        }
                        else {
                          *(undefined4 *)(lVar7 + 0xb4) = 1;
                          *(undefined8 *)(lVar7 + 0xb8) = 0;
                        }
                        uVar9 = *(undefined8 *)(lVar7 + 0x80);
                        lVar12 = FUN_18011e230(DG_Tweening_TweenCallback_TypeInfo);
                        puVar10 = 
                        Method_SiChuanMahjongPanel_<>c__DisplayClass96_0_<AddTotalScore>b__0__;
                        *(undefined8 *)(lVar12 + 0x10) =
                             *Method_SiChuanMahjongPanel_<>c__DisplayClass96_0_<AddTotalScore>b__0__
                        ;
                        *(undefined8 **)(lVar12 + 0x28) = puVar10;
                        *(longlong *)(lVar12 + 0x20) = lVar5;
                        plVar11 = (longlong *)System_Delegate__Combine(uVar9,lVar12,0);
                        if (plVar11 != (longlong *)0x0) {
                          if ((DG_Tweening_TweenCallback_c *)*plVar11 ==
                              DG_Tweening_TweenCallback_TypeInfo) {
                            plVar13 = plVar11;
                          }
                          if (plVar13 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
                            FUN_18015bf90(plVar11);
                          }
                        }
                        *(longlong **)(lVar7 + 0x80) = plVar13;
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
LAB_181d6a4e2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$UpdateLiuShui @ 181d6a5b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__UpdateLiuShui(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  undefined4 uVar2;
  UnityEngine_Transform_o *pUVar3;
  Mahjong_Table_o *pMVar4;
  Mahjong_Character_array *pMVar5;
  char cVar6;
  int iVar7;
  longlong lVar8;
  code *pcVar9;
  longlong lVar10;
  undefined8 uVar11;
  LanguageTools_o *pLVar12;
  System_Object_array *pSVar13;
  longlong *plVar14;
  Il2CppObject *pIVar15;
  System_String_o *pSVar16;
  System_String_o *pSVar17;
  System_String_o *pSVar18;
  longlong lVar19;
  int iVar20;
  int local_res18 [2];
  System_String_o *local_res20;
  undefined4 local_d8 [4];
  System_Collections_Generic_List_ScoreRecordItem__o *local_c8;
  undefined4 local_c0;
  System_Collections_Generic_List_ScoreRecordItem__o *local_b8;
  undefined4 uStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  System_String_o *local_98;
  undefined8 local_90;
  System_Collections_Generic_List_ScoreRecordItem__o *local_88;
  longlong lStack_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined4 *local_60;
  
  if (DAT_1826d58ba == '\0') {
    local_88 = (System_Collections_Generic_List_ScoreRecordItem__o *)0x0;
    lStack_80 = 0;
    local_78 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b30 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b34 + DAT_1826bf490),&local_88);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58ba = '\x01';
  }
  local_60 = local_d8;
  pUVar3 = (__this->fields).liuShui;
  if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
    lVar8 = UnityEngine_Transform__Find(pUVar3,STR_Scroll_View_Viewport_Content_2732a60,0);
    pUVar3 = (__this->fields).liuShui;
    local_70 = lVar8;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      local_68 = UnityEngine_Transform__Find(pUVar3,STR_PreItem_26f1c18,0);
      iVar20 = 0;
      if (lVar8 != 0) {
        while( true ) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ca918 = pcVar9;
          }
          iVar7 = (*DAT_1826ca918)(lVar8);
          if (iVar7 <= iVar20) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cac48 = pcVar9;
          }
          lVar10 = (*DAT_1826cac48)(lVar8);
          if (lVar10 == 0) goto LAB_181d6b715;
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          uVar11 = (*DAT_1826cda70)(lVar10);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__Destroy(uVar11);
          iVar20 = iVar20 + 1;
        }
        pMVar4 = (__this->fields)._table;
        if ((pMVar4 != (Mahjong_Table_o *)0x0) &&
           (local_b8 = (pMVar4->fields).scoreRecordItemList,
           local_b8 != (System_Collections_Generic_List_ScoreRecordItem__o *)0x0)) {
          uStack_b0 = 0;
          uStack_ac = (local_b8->fields)._version;
          local_a8 = 0;
          lStack_80 = (ulonglong)uStack_ac << 0x20;
          local_78 = 0;
          local_88 = local_b8;
          goto LAB_181d6a7c0;
        }
      }
    }
  }
LAB_181d6b715:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
LAB_181d6a7c0:
  cVar6 = FUN_180c27ae0(&local_88,
                        Method_System_Collections_Generic_List_Enumerator<ScoreRecordItem>_MoveNext__
                       );
  lVar8 = local_78;
  if (cVar6 == '\0') {
    *local_60 = 0x3d4;
    return;
  }
  local_98 = STR__270fd88;
  if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar4 = (__this->fields)._table;
  if (pMVar4 == (Mahjong_Table_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pMVar5 = (pMVar4->fields)._characters;
  if (pMVar5 == (Mahjong_Character_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pMVar5->max_length < 4) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if (*(Mahjong_Character_o **)(local_78 + 0x10) != pMVar5->m_Items[3]) goto code_r0x000181d6a826;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  plVar14 = (longlong *)FUN_18011de60(Mahjong_ScoreRecordType_TypeInfo,lVar8 + 0x20);
  if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pIVar15 = (Il2CppObject *)
            (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168));
  *(int *)(lVar8 + 0x20) = (int)plVar14[2];
  if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pIVar15 != (Il2CppObject *)0x0) &&
     (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar10 == 0)) {
    uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  if ((int)pSVar13->max_length == 0) {
    uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar11,0);
  }
  pSVar13->m_Items[0] = pIVar15;
  if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  local_res20 = pSVar16;
  if ((*(int *)(lVar8 + 0x20) == 3) || (*(int *)(lVar8 + 0x20) == 4)) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR___272e098 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR___272e098,(((pSVar13->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar13->m_Items[0] = STR___272e098;
    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar17 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    local_res20 = (System_String_o *)System_String__Concat(pSVar17,pSVar16);
  }
  if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar20 = *(int *)(*(longlong *)(lVar8 + 0x18) + 0x18);
  if (iVar20 < 2) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    lVar10 = *(longlong *)(lVar8 + 0x18);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (*(int *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + 0x10) + 0x20);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar15 = *(Il2CppObject **)(lVar10 + 0x28);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar13->m_Items[0] = pIVar15;
    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  }
  else if (iVar20 == 2) {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____272e258 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR____272e258,(((pSVar13->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar13->m_Items[0] = STR____272e258;
    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  }
  else {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((STR____272eca8 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(STR____272eca8,(((pSVar13->obj).klass)->_1).element_class),
       lVar10 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar13->m_Items[0] = STR____272eca8;
    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
  }
  if (*(longlong *)(lVar8 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar20 = (__this->fields)._diFen;
  iVar7 = *(int *)(*(longlong *)(lVar8 + 0x18) + 0x18);
  iVar1 = *(int *)(lVar8 + 0x24);
  uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
  uVar11 = System_Number__FormatInt32(iVar20 * iVar7 * iVar1,0,uVar11,0);
  local_90 = System_String__Concat(STR___2710a28,uVar11,0);
  goto LAB_181d6ae74;
code_r0x000181d6a826:
  if (*(longlong *)(local_78 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  cVar6 = System_Collections_Generic_List<Node>__Contains
                    (*(longlong *)(local_78 + 0x18),pMVar5->m_Items[3],
                     Method_System_Collections_Generic_List<Character>_Contains__);
  if (cVar6 != '\0') {
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    plVar14 = (longlong *)FUN_18011de60(Mahjong_ScoreRecordType_TypeInfo,lVar8 + 0x20);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar15 = (Il2CppObject *)
              (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168));
    *(int *)(lVar8 + 0x20) = (int)plVar14[2];
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar13->m_Items[0] = pIVar15;
    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    local_res20 = pSVar16;
    if (1 < *(int *)(lVar8 + 0x20) - 3U) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR___272e098 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR___272e098,(((pSVar13->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[0] = STR___272e098;
      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar17 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      local_res20 = (System_String_o *)System_String__Concat(pSVar17,pSVar16);
    }
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (*(longlong *)(lVar8 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pIVar15 = *(Il2CppObject **)(*(longlong *)(lVar8 + 0x10) + 0x28);
    if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pIVar15 != (Il2CppObject *)0x0) &&
       (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar10 == 0)) {
      uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    if ((int)pSVar13->max_length == 0) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar13->m_Items[0] = pIVar15;
    if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pSVar16 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
    iVar20 = (__this->fields)._diFen;
    iVar7 = *(int *)(lVar8 + 0x24);
    uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
    local_90 = System_Number__FormatInt32(-(iVar20 * iVar7),0,uVar11,0);
LAB_181d6ae74:
    if ((*(int *)(lVar8 + 0x20) - 2U < 2) || (*(int *)(lVar8 + 0x20) == 4)) {
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((STR__0____1____272eaf8 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(STR__0____1____272eaf8,(((pSVar13->obj).klass)->_1).element_class),
         lVar10 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[0] = STR__0____1____272eaf8;
      if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_res18[0] = UnityEngine_Mathf__Log();
      pIVar15 = (Il2CppObject *)FUN_18011de60(float_TypeInfo,local_res18);
      if ((pIVar15 != (Il2CppObject *)0x0) &&
         (lVar10 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar10 == 0))
      {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((uint)pSVar13->max_length < 2) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[1] = pIVar15;
      uVar2 = *(undefined4 *)(lVar8 + 0x24);
      uVar11 = System_Globalization_NumberFormatInfo__get_CurrentInfo(0);
      pIVar15 = (Il2CppObject *)System_Number__FormatInt32(uVar2,0,uVar11,0);
      if ((pIVar15 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((uint)pSVar13->max_length < 3) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[2] = pIVar15;
      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      local_98 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      lVar8 = local_78;
      if (*(longlong *)(local_78 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      iVar20 = *(int *)(*(longlong *)(local_78 + 0x10) + 0x48);
      pSVar17 = STR__270fd88;
      if (0 < iVar20) {
        local_res18[0] = iVar20;
        uVar11 = FUN_18011de60(int_TypeInfo,local_res18);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        if ((STR___272e658 != (Il2CppObject *)0x0) &&
           (lVar10 = FUN_18011e180(STR___272e658,(((pSVar13->obj).klass)->_1).element_class),
           lVar10 == 0)) {
          uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        if ((int)pSVar13->max_length == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        pSVar13->m_Items[0] = STR___272e658;
        if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        pSVar17 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
        pSVar17 = (System_String_o *)System_String__Concat(STR___2705410,uVar11,pSVar17);
      }
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      pLVar12 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pSVar13 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      plVar14 = (longlong *)FUN_18011de60(Mahjong_ResultType_TypeInfo,lVar8 + 0x28);
      if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pIVar15 = (Il2CppObject *)
                (**(code **)(*plVar14 + 0x160))(plVar14,*(undefined8 *)(*plVar14 + 0x168));
      *(int *)(lVar8 + 0x28) = (int)plVar14[2];
      if (pSVar13 == (System_Object_array *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pIVar15 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(pIVar15,(((pSVar13->obj).klass)->_1).element_class), lVar8 == 0)) {
        uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      if ((int)pSVar13->max_length == 0) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      pSVar13->m_Items[0] = pIVar15;
      if (pLVar12 == (LanguageTools_o *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      pSVar18 = LanguageTools__GetLanguage(pLVar12,pSVar13,(MethodInfo *)0x0);
      uVar11 = System_String__Format(STR___0__1___272ef80,pSVar18,pSVar17);
      pSVar17 = (System_String_o *)System_String__Concat(local_res20,uVar11,0);
    }
    else {
      pSVar17 = local_res20;
    }
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    lVar8 = local_68;
    lVar10 = UnityEngine_Object__Instantiate<object>
                       (local_68,local_70,Method_UnityEngine_Object_Instantiate<Transform>__);
    if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar19 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(lVar10,0);
    if (lVar19 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_GameObject__SetActive(lVar19,1,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_c8 = (System_Collections_Generic_List_ScoreRecordItem__o *)0x0;
    local_c0 = 0;
    if (DAT_1826cb208 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::get_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cb208 = pcVar9;
    }
    (*DAT_1826cb208)(lVar8,&local_c8);
    local_b8 = local_c8;
    uStack_b0 = local_c0;
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar9 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cae70 = pcVar9;
    }
    (*DAT_1826cae70)(lVar10,&local_b8);
    lVar8 = UnityEngine_Transform__Find(lVar10,STR_Text_2712788,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar17,*(undefined8 *)(*plVar14 + 0x5e8));
    lVar8 = UnityEngine_Transform__Find(lVar10,STR_Target_26fa560,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar14 + 0x5e0))(plVar14,pSVar16,*(undefined8 *)(*plVar14 + 0x5e8));
    lVar8 = UnityEngine_Transform__Find(lVar10,STR_Fan_2737300,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar14 + 0x5e0))(plVar14,local_98,*(undefined8 *)(*plVar14 + 0x5e8));
    lVar8 = UnityEngine_Transform__Find(lVar10,STR_Score_272e150,0);
    if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    plVar14 = (longlong *)
              UnityEngine_Component__GetComponent<Renderer>
                        (lVar8,Method_UnityEngine_Component_GetComponent<Text>__);
    if (plVar14 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0(0);
    }
    (**(code **)(*plVar14 + 0x5e0))(plVar14,local_90,*(undefined8 *)(*plVar14 + 0x5e8));
  }
  goto LAB_181d6a7c0;
}


// ==== SiChuanMahjongPanel$$ShowJiaoTip @ 181d6b720

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ShowJiaoTip
               (SiChuanMahjongPanel_o *__this,System_Collections_Generic_List_HuCard__o *huCards,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  MahjongHuTip_o *__this_00;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5901 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ae0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ae4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5901 = '\x01';
  }
  pUVar1 = (__this->fields).jiaoTip;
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
    if ((__this->fields).jiaoTip != (UnityEngine_GameObject_o *)0x0) {
      __this_00 = (MahjongHuTip_o *)UnityEngine_GameObject__GetComponent<Renderer>();
      if (__this_00 != (MahjongHuTip_o *)0x0) {
        (__this_00->fields)._list = huCards;
        MahjongHuTip__SetContent(__this_00,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_19 @ 181d6b820

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_19(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).jiaoTip;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d6b860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== SiChuanMahjongPanel$$TurnSelf @ 181d6b880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__TurnSelf(SiChuanMahjongPanel_o *__this,bool mopai,MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  Mahjong_Table_o *__this_00;
  Mahjong_Character_o *c;
  System_Collections_Generic_List_Card__o *pSVar3;
  Mahjong_Card_o card;
  System_Collections_Generic_List_ActionType__o *acts;
  Mahjong_CharacterCard_o *pMVar4;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d594c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b00 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b04 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d594c = '\x01';
  }
  __this_00 = (__this->fields)._table;
  c = (__this->fields)._current;
  acts = (System_Collections_Generic_List_ActionType__o *)
         FUN_18011e230(System_Collections_Generic_List<ActionType>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor(acts);
  pSVar3 = (__this->fields)._gangList;
  if (pSVar3 == (System_Collections_Generic_List_Card__o *)0x0) goto LAB_181d6ba5a;
  iVar2 = (pSVar3->fields)._size;
  if (0 < iVar2) {
    System_Array__Clear((pSVar3->fields)._items,0,iVar2,0);
    (pSVar3->fields)._size = 0;
  }
  piVar1 = &(pSVar3->fields)._version;
  *piVar1 = *piVar1 + 1;
  if (mopai) {
    if (__this_00 == (Mahjong_Table_o *)0x0) goto LAB_181d6ba5a;
    card = Mahjong_Table__PopCard(__this_00,(MethodInfo *)0x0);
    if (c == (Mahjong_Character_o *)0x0) goto LAB_181d6ba5a;
    Mahjong_Character__AddCardHand(c,card,(MethodInfo *)0x0);
    pMVar4 = (Mahjong_CharacterCard_o *)FUN_18011e230(Mahjong_CharacterCard_TypeInfo);
    (pMVar4->fields).character = c;
    (pMVar4->fields).card.fields._value = (uint8_t)card.fields._value;
    (pMVar4->fields).gang = (Mahjong_CharacterCard_o *)0x0;
    (pMVar4->fields).gang = (c->fields).lastGang;
    (__this->fields)._sel = pMVar4;
    Mahjong_Character__SetCardHuTip(c,true,(MethodInfo *)0x0);
    SiChuanMahjongPanel__PrintCards(c,(MethodInfo *)0x0);
  }
  else {
    card.fields._value = (Mahjong_Card_Fields)0;
    SiChuanMahjongPanel__PrintCards(c,(MethodInfo *)0x0);
    if (c == (Mahjong_Character_o *)0x0) goto LAB_181d6ba5a;
  }
  if (card.fields._value != 0) {
    Mahjong_Character__CalcActionsForSelect
              (c,card,acts,(__this->fields)._gangList,true,(MethodInfo *)0x0);
    if (acts == (System_Collections_Generic_List_ActionType__o *)0x0) {
LAB_181d6ba5a:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (1 < (acts->fields)._size) {
      SiChuanMahjongPanel__SelectOp(__this,acts,(MethodInfo *)0x0);
    }
  }
  Mahjong_Character__CheckOutState(c,(MethodInfo *)0x0);
  if ((__this->fields)._userOpState == 0) {
    (__this->fields)._userOpState = 2;
  }
  return;
}


// ==== SiChuanMahjongPanel$$ShowCurrentTrunDir @ 181d6ba60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ShowCurrentTrunDir
               (SiChuanMahjongPanel_o *__this,Mahjong_Character_o *character,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  System_Object_array *pSVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  int32_t index;
  int32_t local_res10 [2];
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  System_Object_array *local_20;
  
  if (DAT_1826d58e7 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ad8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43adc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e7 = '\x01';
  }
  index = 0;
  do {
    SiChuanMahjongPanel__SetTurnDir(__this,index,false,(MethodInfo *)0x0);
    index = index + 1;
  } while (index < 4);
  if (character != (Mahjong_Character_o *)0x0) {
    SiChuanMahjongPanel__SetTurnDir(__this,(character->fields)._index,true,(MethodInfo *)0x0);
    local_res10[0] = (__this->fields)._totalTurnTime;
    (__this->fields)._curTurnTime = local_res10[0];
    pUVar1 = (__this->fields).remainTimeText;
    uVar4 = FUN_18011de60(int_TypeInfo,local_res10);
    lVar3 = STR__0_D2__2732790;
    if (DAT_1826cd70c == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x38138 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3813c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826cd70c = '\x01';
    }
    if ((((System_ParamsArray_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((System_ParamsArray_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(System_ParamsArray_TypeInfo);
    }
    pSVar2 = System_ParamsArray_TypeInfo->static_fields->oneArgArray;
    if (DAT_1826c7ae1 == '\0') {
      local_38 = 0;
      local_30 = 0;
      local_28 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48448 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4844c + DAT_1826bf490),&local_38)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c7ae1 = '\x01';
    }
    if (lVar3 == 0) {
      uVar4 = thunk_FUN_18011e230(System_ArgumentNullException_TypeInfo);
      System_ArgumentNullException___ctor(uVar4,STR_format_271c428,0);
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar4,Method_System_String_FormatHelper__);
    }
    if (pSVar2 != (System_Object_array *)0x0) {
      lVar5 = System_Text_StringBuilderCache__Acquire
                        (*(int *)(lVar3 + 0x10) + (int)pSVar2->max_length * 8,0);
      if (lVar5 != 0) {
        local_30 = 0;
        local_28 = 0;
        local_38 = uVar4;
        local_20 = pSVar2;
        plVar6 = (longlong *)
                 System_Text_StringBuilder__AppendFormatHelper(lVar5,0,lVar3,&local_38,0);
        if (plVar6 != (longlong *)0x0) {
          uVar4 = (**(code **)(*plVar6 + 0x160))(plVar6,*(undefined8 *)(*plVar6 + 0x168));
          System_Text_StringBuilderCache__Release(plVar6,0);
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d6bcd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                      (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$UpdateTurnTime @ 181d6bd10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__UpdateTurnTime(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  Mahjong_Character_o *__this_00;
  UnityEngine_UI_Text_o *pUVar2;
  Mahjong_Card_o card;
  undefined8 uVar3;
  int local_res8 [8];
  
  if (DAT_1826d58f6 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b48 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f6 = '\x01';
  }
  if ((((__this->fields)._isStartTurn == false) || ((__this->fields)._isGameOver != false)) ||
     ((__this->fields)._isWaitOtherOp != false)) {
    return;
  }
  iVar1 = (__this->fields)._curTurnTime;
  if (iVar1 < 1) {
    __this_00 = (__this->fields)._current;
    if ((__this_00 != (Mahjong_Character_o *)0x0) &&
       ((__this_00->fields)._table != (Mahjong_Table_o *)0x0)) {
      if ((__this_00->fields)._index != 3) {
        return;
      }
      if ((__this->fields)._userOpState == 2) {
        card = Mahjong_Character__CalcPlayCard(__this_00,(MethodInfo *)0x0);
        SiChuanMahjongPanel__DaCard(__this,card,(MethodInfo *)0x0);
        return;
      }
      return;
    }
  }
  else {
    local_res8[0] = iVar1 + -1;
    (__this->fields)._curTurnTime = local_res8[0];
    pUVar2 = (__this->fields).remainTimeText;
    uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar3 = System_String__Format(STR__0_D2__2732790,uVar3,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d6be32. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar3,(pUVar2->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$UpdateCardNum @ 181d6be40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__UpdateCardNum(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  Mahjong_Table_o *__this_00;
  undefined8 uVar2;
  undefined8 uVar3;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d58dc == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b28 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b2c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58dc = '\x01';
  }
  pUVar1 = (__this->fields).remainCardText;
  __this_00 = (__this->fields)._table;
  if (__this_00 != (Mahjong_Table_o *)0x0) {
    local_res8[0] = Mahjong_Table__get_CardCount(__this_00,(MethodInfo *)0x0);
    uVar2 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar3 = STR__0_D2__2732790;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694ea0(&local_48,uVar2);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar3 = System_String__FormatHelper(0,uVar3,&local_28,0);
    if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d6bf3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$SetTurnDir @ 181d6bf50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__SetTurnDir
               (SiChuanMahjongPanel_o *__this,int32_t index,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d58e6 == '\0') {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ad0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ad4 + DAT_1826bf490),&local_50);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e6 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 != 0) {
    lVar2 = UnityEngine_Transform__Find(lVar2,STR_Turntable_271cb68,0);
    local_58[0] = index;
    uVar3 = FUN_18011de60(int_TypeInfo,local_58);
    uVar4 = STR_Dir__0__Light_2716f40;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    FUN_181694ea0(&local_50,uVar3);
    local_28 = (undefined4)local_50;
    uStack_24 = local_50._4_4_;
    uStack_20 = (undefined4)uStack_48;
    uStack_1c = uStack_48._4_4_;
    local_18 = (undefined4)local_40;
    uStack_14 = local_40._4_4_;
    uStack_10 = (undefined4)uStack_38;
    uStack_c = uStack_38._4_4_;
    uVar4 = System_String__FormatHelper(0,uVar4,&local_28,0);
    if (lVar2 != 0) {
      lVar2 = UnityEngine_Transform__Find(lVar2,uVar4,0);
      if (lVar2 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar1 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar1;
        }
        lVar2 = (*DAT_1826cda70)(lVar2);
        if (lVar2 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar1 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar1;
          }
                    /* WARNING: Could not recover jumptable at 0x000181d6c102. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar2,isShow);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$DaCard @ 181d6c150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__DaCard
               (SiChuanMahjongPanel_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  float pDelaySeconds;
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_UI_Button_o *pUVar3;
  FrameWork_CoroutineManager_o *__this_01;
  intptr_t *piVar4;
  char cVar5;
  Il2CppObject *pIVar6;
  code *pcVar7;
  TransitionPanel_o *pTVar8;
  longlong *plVar9;
  LanguageTools_o *__this_02;
  System_Object_array *pars;
  longlong lVar10;
  System_String_o *pSVar11;
  longlong lVar12;
  Mahjong_CharacterCard_o *cc;
  System_Collections_Generic_List_HuCard__o *pSVar13;
  Mahjong_Character_o *next;
  Mahjong_Character_o *pMVar14;
  System_Action_o *pCallback;
  int64_t iVar15;
  undefined8 uVar16;
  uint local_res20 [2];
  
  if (DAT_1826d58c8 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a60 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58c8 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(SiChuanMahjongPanel_<>c__DisplayClass105_0_TypeInfo);
  if (pIVar6 != (Il2CppObject *)0x0) {
    pIVar6[1].klass = (Il2CppClass *)__this;
    pMVar14 = (__this->fields)._current;
    if ((pMVar14 != (Mahjong_Character_o *)0x0) &&
       ((pMVar14->fields)._table != (Mahjong_Table_o *)0x0)) {
      if ((pMVar14->fields)._index == 3) {
        pUVar1 = (__this->fields).operationObj;
        if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d6c5ef;
        if (DAT_1826cc8b0 == (code *)0x0) {
          pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeInHierarchy()");
          if (pcVar7 == (code *)0x0) {
            uVar16 = FUN_180116240("UnityEngine.GameObject::get_activeInHierarchy()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar16,0);
          }
          DAT_1826cc8b0 = pcVar7;
        }
        cVar5 = (*DAT_1826cc8b0)(pUVar1);
        if (cVar5 != '\0') {
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
             (__this_00 = (pFVar2->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0))
          {
            pTVar8 = FrameWork_UIManager__GetPanel<TransitionPanel>
                               (__this_00,8,Method_FrameWork_UIManager_GetPanel<TipsPanel>__);
            plVar9 = (longlong *)FUN_18010dcc0(object___TypeInfo,2);
            if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            __this_02 = LanguageTools__get_Inst((MethodInfo *)0x0);
            pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
            if (pars != (System_Object_array *)0x0) {
              if ((STR_______26de550 != (Il2CppObject *)0x0) &&
                 (lVar10 = FUN_18011e180(STR_______26de550,(((pars->obj).klass)->_1).element_class),
                 lVar10 == 0)) {
                uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              if ((int)pars->max_length == 0) {
                uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar16,0);
              }
              pars->m_Items[0] = STR_______26de550;
              if ((__this_02 != (LanguageTools_o *)0x0) &&
                 (pSVar11 = LanguageTools__GetLanguage(__this_02,pars,(MethodInfo *)0x0),
                 plVar9 != (longlong *)0x0)) {
                if ((pSVar11 != (System_String_o *)0x0) &&
                   (lVar10 = FUN_18011e180(pSVar11,*(undefined8 *)(*plVar9 + 0x40)), lVar10 == 0)) {
                  uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                if ((int)plVar9[3] == 0) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                plVar9[4] = (longlong)pSVar11;
                local_res20[0] = 2;
                lVar10 = FUN_18011de60(int_TypeInfo,local_res20);
                if ((lVar10 != 0) &&
                   (lVar12 = FUN_18011e180(lVar10,*(undefined8 *)(*plVar9 + 0x40)), lVar12 == 0)) {
                  uVar16 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                if (*(uint *)(plVar9 + 3) < 2) {
                  uVar16 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar16,0);
                }
                plVar9[5] = lVar10;
                if (pTVar8 != (TransitionPanel_o *)0x0) {
                  (*(pTVar8->klass->vtable)._10_ShowPanel.methodPtr)
                            (pTVar8,plVar9,(pTVar8->klass->vtable)._10_ShowPanel.method);
                  return;
                }
              }
            }
          }
          goto LAB_181d6c5ef;
        }
      }
      pMVar14 = (__this->fields)._current;
      if ((pMVar14 != (Mahjong_Character_o *)0x0) &&
         ((pMVar14->fields)._table != (Mahjong_Table_o *)0x0)) {
        if ((pMVar14->fields)._index == 3) {
          SiChuanMahjongPanel__<OnInit>b__77_19(__this,(MethodInfo *)0x0);
          pMVar14 = (__this->fields)._current;
          if (pMVar14 == (Mahjong_Character_o *)0x0) goto LAB_181d6c5ef;
          Mahjong_Character__SetCardHuTip(pMVar14,false,(MethodInfo *)0x0);
        }
        (__this->fields)._daCard.fields._value = (uint8_t)card.fields._value;
        pMVar14 = (__this->fields)._current;
        pIVar6[1].monitor = pMVar14;
        if (((__this->fields)._isGameOver != false) || (pMVar14 == (Mahjong_Character_o *)0x0)) {
          return;
        }
        if ((pMVar14->fields)._table != (Mahjong_Table_o *)0x0) {
          if ((pMVar14->fields)._index != 3) {
            return;
          }
          cc = Mahjong_Character__TakeCard(pMVar14,card,(MethodInfo *)0x0);
          (__this->fields)._sel = cc;
          if (pIVar6[1].monitor != (Mahjong_Character_o *)0x0) {
            Mahjong_Character__DoAction(pIVar6[1].monitor,cc,1,(MethodInfo *)0x0);
            if (pIVar6[1].monitor != (Mahjong_Character_o *)0x0) {
              Mahjong_Character__SortCards(pIVar6[1].monitor,false,(MethodInfo *)0x0);
              if (pIVar6[1].monitor != (Mahjong_Character_o *)0x0) {
                pSVar13 = Mahjong_Character__GetAllHuCard
                                    (pIVar6[1].monitor,(Mahjong_Card_o)0x0,false,(MethodInfo *)0x0);
                pUVar3 = (__this->fields).jiaoTipBtn;
                if (((pUVar3 != (UnityEngine_UI_Button_o *)0x0) &&
                    (lVar10 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                        (pUVar3,0),
                    pSVar13 != (System_Collections_Generic_List_HuCard__o *)0x0)) && (lVar10 != 0))
                {
                  UnityEngine_GameObject__SetActive(lVar10,0 < (pSVar13->fields)._size,0);
                  local_res20[0] = local_res20[0] & 0xffffff00;
                  pMVar14 = pIVar6[1].monitor;
                  if (pMVar14 != (Mahjong_Character_o *)0x0) {
                    next = Mahjong_Character__get_NextCharacter(pMVar14,(MethodInfo *)0x0);
                    pMVar14 = SiChuanMahjongPanel__AskAction
                                        (__this,pMVar14,next,cc,&(__this->fields)._mopai,
                                         (bool *)local_res20,(MethodInfo *)0x0);
                    pIVar6[1].monitor = pMVar14;
                    (__this->fields)._current = pMVar14;
                    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
                      __this_01 = (pFVar2->fields).m_CoroutineManager;
                      pDelaySeconds = (__this->fields)._thinkTime;
                      pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                      piVar4 = Method_SiChuanMahjongPanel_<>c__DisplayClass105_0_<DaCard>b__0__;
                      (pCallback->fields).super.super.method_ptr =
                           *Method_SiChuanMahjongPanel_<>c__DisplayClass105_0_<DaCard>b__0__;
                      (pCallback->fields).super.super.method = (intptr_t)piVar4;
                      (pCallback->fields).super.super.m_target = pIVar6;
                      if (__this_01 != (FrameWork_CoroutineManager_o *)0x0) {
                        iVar15 = FrameWork_CoroutineManager__CallDelay
                                           (__this_01,pDelaySeconds,pCallback,(MethodInfo *)0x0);
                        (__this->fields)._timer7 = iVar15;
                        SiChuanMahjongPanel__CheckCatched
                                  (__this,0 < (pSVar13->fields)._size,(MethodInfo *)0x0);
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
LAB_181d6c5ef:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$SelectOp @ 181d6c660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__SelectOp
               (SiChuanMahjongPanel_o *__this,System_Collections_Generic_List_ActionType__o *acts,
               MethodInfo *method)

{
  longlong lVar1;
  UnityEngine_UI_Button_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  char cVar4;
  undefined1 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 uVar11;
  code *pcVar12;
  longlong lVar13;
  uint uVar14;
  uint local_res20 [2];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (DAT_1826d58d1 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ac0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43ac4 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d1 = '\x01';
  }
  lVar6 = FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(lVar6,0x10);
  if (lVar6 != 0) {
    System_Text_StringBuilder__Append(lVar6,STR________27292c0,0);
    uVar14 = 0;
    if (acts != (System_Collections_Generic_List_ActionType__o *)0x0) {
      lVar13 = 0x20;
      for (; (int)uVar14 < (acts->fields)._size; uVar14 = uVar14 + 1) {
        plVar7 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        local_res20[0] = uVar14;
        plVar8 = (longlong *)FUN_18011de60(int_TypeInfo,local_res20);
        if (plVar7 == (longlong *)0x0) goto LAB_181d6cd00;
        if (plVar8 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar7 + 0x40);
          lVar9 = *plVar8;
          cVar4 = FUN_180110520(lVar1,lVar9);
          if (cVar4 == '\0') {
            if ((*(byte *)(lVar9 + 0x12f) & 8) == 0) {
LAB_181d6cd06:
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
               (((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)) ||
                (lVar9 = FUN_180137c50(plVar8), lVar9 == 0)))) {
              plVar10 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar10 = plVar8;
              }
              if (plVar10 == (longlong *)0x0) goto LAB_181d6cd06;
            }
          }
        }
        if ((int)plVar7[3] == 0) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar7[4] = (longlong)plVar8;
        plVar8 = STR___26dba48;
        if (STR___26dba48 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar7 + 0x40);
          lVar9 = *STR___26dba48;
          cVar4 = FUN_180110520(lVar1,lVar9);
          if (cVar4 == '\0') {
            if ((*(byte *)(lVar9 + 0x12f) & 8) == 0) {
LAB_181d6cd16:
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
               (((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)) ||
                (lVar9 = FUN_180137c50(plVar8), lVar9 == 0)))) {
              plVar10 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar10 = plVar8;
              }
              if (plVar10 == (longlong *)0x0) goto LAB_181d6cd16;
            }
          }
        }
        if (*(uint *)(plVar7 + 3) < 2) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar7[5] = (longlong)STR___26dba48;
        if ((uint)(acts->fields)._size <= uVar14) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        local_res20[0] = *(uint *)((longlong)((acts->fields)._items)->m_Items + lVar13 + -0x20);
        plVar8 = (longlong *)FUN_18011de60(Mahjong_ActionType_TypeInfo,local_res20);
        if (plVar8 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar7 + 0x40);
          lVar9 = *plVar8;
          cVar4 = FUN_180110520(lVar1,lVar9);
          if (cVar4 == '\0') {
            if ((*(byte *)(lVar9 + 0x12f) & 8) == 0) {
LAB_181d6cd26:
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if (((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
               (((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)) ||
                (lVar9 = FUN_180137c50(plVar8), lVar9 == 0)))) {
              plVar10 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar10 = plVar8;
              }
              if (plVar10 == (longlong *)0x0) goto LAB_181d6cd26;
            }
          }
        }
        if (*(uint *)(plVar7 + 3) < 3) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar7[6] = (longlong)plVar8;
        plVar8 = STR___2705410;
        if (STR___2705410 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar7 + 0x40);
          lVar9 = *STR___2705410;
          cVar4 = FUN_180110520(lVar1,lVar9);
          if (cVar4 == '\0') {
            if ((*(byte *)(lVar9 + 0x12f) & 8) == 0) {
LAB_181d6cd36:
              uVar11 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,0);
            }
            if ((((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                 && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
                ((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)))) ||
               (lVar9 = FUN_180137c50(plVar8), lVar9 == 0)) {
              plVar10 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar10 = plVar8;
              }
              if (plVar10 == (longlong *)0x0) goto LAB_181d6cd36;
            }
          }
        }
        if (*(uint *)(plVar7 + 3) < 4) {
          uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar11,0);
        }
        plVar7[7] = (longlong)STR___2705410;
        uVar11 = System_String__Concat(plVar7,0);
        System_Text_StringBuilder__Append(lVar6,uVar11,0);
        lVar13 = lVar13 + 4;
      }
      System_Text_StringBuilder__Remove
                (lVar6,*(int *)(lVar6 + 0x20) + *(int *)(lVar6 + 0x24) + -1,1);
      System_Text_StringBuilder__Append(lVar6,STR___26dba48,0);
      pUVar2 = (__this->fields).huBtn;
      if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar12 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar12;
        }
        lVar6 = (*DAT_1826cda70)(pUVar2);
        uVar5 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                          (acts,4,Method_System_Collections_Generic_List<ActionType>_Contains__);
        if (lVar6 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar12 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar12;
          }
          (*DAT_1826ccce0)(lVar6,uVar5);
          pUVar2 = (__this->fields).gangBtn;
          if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar12 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cda70 = pcVar12;
            }
            lVar6 = (*DAT_1826cda70)(pUVar2);
            uVar5 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                              (acts,3,Method_System_Collections_Generic_List<ActionType>_Contains__)
            ;
            if (lVar6 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar12 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar12 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ccce0 = pcVar12;
              }
              (*DAT_1826ccce0)(lVar6,uVar5);
              pUVar2 = (__this->fields).pengBtn;
              if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar12 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar12;
                }
                lVar6 = (*DAT_1826cda70)(pUVar2);
                uVar5 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                                  (acts,2,
                                   Method_System_Collections_Generic_List<ActionType>_Contains__);
                if (lVar6 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar12 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826ccce0 = pcVar12;
                  }
                  (*DAT_1826ccce0)(lVar6,uVar5);
                  pUVar2 = (__this->fields).guoBtn;
                  if (pUVar2 != (UnityEngine_UI_Button_o *)0x0) {
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar12 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar12 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826cda70 = pcVar12;
                    }
                    lVar6 = (*DAT_1826cda70)(pUVar2);
                    uVar5 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains
                                      (acts,0,
                                       Method_System_Collections_Generic_List<ActionType>_Contains__
                                      );
                    if (lVar6 != 0) {
                      if (DAT_1826ccce0 == (code *)0x0) {
                        pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                        if (pcVar12 == (code *)0x0) {
                          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar11,0);
                        }
                        DAT_1826ccce0 = pcVar12;
                      }
                      (*DAT_1826ccce0)(lVar6,uVar5);
                      pUVar3 = (__this->fields).operationObj;
                      if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar12 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826ccce0 = pcVar12;
                        }
                        (*DAT_1826ccce0)(pUVar3,1);
                        pUVar3 = (__this->fields).gangTip;
                        if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
                          if (DAT_1826ccce0 == (code *)0x0) {
                            pcVar12 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                            if (pcVar12 == (code *)0x0) {
                              uVar11 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar11,0);
                            }
                            DAT_1826ccce0 = pcVar12;
                          }
                          (*DAT_1826ccce0)(pUVar3,0);
                          (__this->fields)._userOpState = 3;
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
LAB_181d6cd00:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$UserOp @ 181d6ce60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__UserOp
               (SiChuanMahjongPanel_o *__this,int32_t actType,Mahjong_Card_o gangCard,
               MethodInfo *method)

{
  int32_t *piVar1;
  int iVar2;
  UnityEngine_GameObject_o *pUVar3;
  Mahjong_Table_o *pMVar4;
  Mahjong_Character_array *pMVar5;
  System_Collections_Generic_List_Card__o *pSVar6;
  bool bVar7;
  code *pcVar8;
  Mahjong_Character_o *pMVar9;
  Mahjong_CharacterCard_o *cc;
  undefined8 uVar10;
  bool mopai;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58f3 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b54 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58f3 = '\x01';
  }
  pUVar3 = (__this->fields).operationObj;
  if (pUVar3 == (UnityEngine_GameObject_o *)0x0) goto LAB_181d6d0e3;
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar8 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar8 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826ccce0 = pcVar8;
  }
  (*DAT_1826ccce0)(pUVar3,0);
  (__this->fields)._isWaitOtherOp = false;
  mopai = (__this->fields)._mopai;
  pMVar4 = (__this->fields)._table;
  if ((pMVar4 == (Mahjong_Table_o *)0x0) ||
     (pMVar5 = (pMVar4->fields)._characters, pMVar5 == (Mahjong_Character_array *)0x0))
  goto LAB_181d6d0e3;
  if ((uint)pMVar5->max_length < 4) {
    uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar10,0);
  }
  pMVar9 = pMVar5->m_Items[3];
  if (actType == 0) {
    pMVar9 = (__this->fields)._current;
    if ((pMVar9 == (Mahjong_Character_o *)0x0) ||
       ((pMVar9->fields)._table == (Mahjong_Table_o *)0x0)) goto LAB_181d6d0e3;
    if ((pMVar9->fields)._index == 3) {
      pSVar6 = (__this->fields)._gangList;
      if (pSVar6 != (System_Collections_Generic_List_Card__o *)0x0) {
        iVar2 = (pSVar6->fields)._size;
        if (0 < iVar2) {
          System_Array__Clear((pSVar6->fields)._items,0,iVar2,0);
          (pSVar6->fields)._size = 0;
        }
        piVar1 = &(pSVar6->fields)._version;
        *piVar1 = *piVar1 + 1;
        return;
      }
      goto LAB_181d6d0e3;
    }
    pMVar9 = (__this->fields)._next;
LAB_181d6d08f:
    mopai = true;
  }
  else {
    if (actType == 3) {
      if (gangCard.fields._value == 0) {
        if (pMVar9 == (Mahjong_Character_o *)0x0) goto LAB_181d6d0e3;
        cc = (__this->fields)._sel;
      }
      else {
        cc = (Mahjong_CharacterCard_o *)FUN_18011e230(Mahjong_CharacterCard_TypeInfo);
        (cc->fields).character = pMVar9;
        (cc->fields).card.fields._value = (uint8_t)gangCard.fields._value;
        (cc->fields).gang = (Mahjong_CharacterCard_o *)0x0;
        if (pMVar9 == (Mahjong_Character_o *)0x0) goto LAB_181d6d0e3;
      }
      Mahjong_Character__DoAction(pMVar9,cc,3,(MethodInfo *)0x0);
      goto LAB_181d6d08f;
    }
    if (pMVar9 == (Mahjong_Character_o *)0x0) goto LAB_181d6d0e3;
    Mahjong_Character__DoAction(pMVar9,(__this->fields)._sel,actType,(MethodInfo *)0x0);
    if (actType == 2) {
      mopai = false;
      Mahjong_Character__SetCardHuTip(pMVar9,true,(MethodInfo *)0x0);
    }
    else if (actType == 4) {
      Mahjong_Character__SetCardHuTip(pMVar9,false,(MethodInfo *)0x0);
      pMVar4 = (__this->fields)._table;
      if (pMVar4 == (Mahjong_Table_o *)0x0) goto LAB_181d6d0e3;
      bVar7 = Mahjong_Table__IsGameOver(pMVar4,(MethodInfo *)0x0);
      if (!bVar7) {
        pMVar9 = Mahjong_Character__get_NextCharacter(pMVar9,(MethodInfo *)0x0);
        goto LAB_181d6d08f;
      }
      pMVar9 = (Mahjong_Character_o *)0x0;
    }
  }
  pSVar6 = (__this->fields)._gangList;
  if (pSVar6 != (System_Collections_Generic_List_Card__o *)0x0) {
    if (0 < (pSVar6->fields)._size) {
      System_Array__Clear((pSVar6->fields)._items,0);
      (pSVar6->fields)._size = 0;
    }
    piVar1 = &(pSVar6->fields)._version;
    *piVar1 = *piVar1 + 1;
    SiChuanMahjongPanel__Turn(__this,pMVar9,mopai,(MethodInfo *)0x0);
    return;
  }
LAB_181d6d0e3:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_3 @ 181d6d100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_3(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).operationObj;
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
    SiChuanMahjongPanel__UserOp(__this,4,(Mahjong_Card_o)0x0,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).jiaoTip;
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
                    /* WARNING: Could not recover jumptable at 0x000181d6d192. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$Gang @ 181d6d1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__Gang(SiChuanMahjongPanel_o *__this,Mahjong_Card_o card,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).operationObj;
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
    SiChuanMahjongPanel__UserOp(__this,3,card,(MethodInfo *)0x0);
    pUVar1 = (__this->fields).jiaoTip;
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
                    /* WARNING: Could not recover jumptable at 0x000181d6d274. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_5 @ 181d6d2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_5(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).operationObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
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
  SiChuanMahjongPanel__UserOp(__this,2,(Mahjong_Card_o)0x0,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_6 @ 181d6d330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_6(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).operationObj;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
  (*DAT_1826ccce0)(pUVar1);
  SiChuanMahjongPanel__UserOp(__this,0,(Mahjong_Card_o)0x0,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel$$PlayOpAnim @ 181d6d3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__PlayOpAnim
               (SiChuanMahjongPanel_o *__this,UnityEngine_GameObject_o *player,int32_t act,
               MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  Il2CppClass *pIVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar4;
  Il2CppObject *pIVar5;
  code *pcVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  System_Action_o *pCallback;
  int64_t iVar11;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58d7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a88 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a8c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58d7 = '\x01';
  }
  pIVar5 = (Il2CppObject *)FUN_18011e230(SiChuanMahjongPanel_<>c__DisplayClass112_0_TypeInfo);
  if (pIVar5 != (Il2CppObject *)0x0) {
    pIVar5[1].klass = (Il2CppClass *)__this;
    *(int32_t *)&pIVar5[1].monitor = act;
    pIVar5[2].klass = (Il2CppClass *)player;
    if ((uint)act < 2) {
      return;
    }
    pUVar1 = (__this->fields).opEffect;
    if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar6 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cbf40 = pcVar6;
      }
      lVar7 = (*DAT_1826cbf40)(pUVar1);
      pIVar2 = pIVar5[2].klass;
      if (pIVar2 != (Il2CppClass *)0x0) {
        if (DAT_1826cbf40 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
          if (pcVar6 == (code *)0x0) {
            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar9,0);
          }
          DAT_1826cbf40 = pcVar6;
        }
        lVar8 = (*DAT_1826cbf40)(pIVar2);
        if ((lVar8 != 0) &&
           (uVar9 = UnityEngine_Transform__Find(lVar8,STR_Effect_272e850,0), lVar7 != 0)) {
          UnityEngine_Transform__SetParent(lVar7,uVar9,0);
          pUVar1 = (__this->fields).opEffect;
          if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826cbf40 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
              if (pcVar6 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cbf40 = pcVar6;
            }
            lVar7 = (*DAT_1826cbf40)(pUVar1);
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            puVar10 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_28,0);
            if (lVar7 != 0) {
              local_38 = *puVar10;
              local_30 = *(undefined4 *)(puVar10 + 1);
              if (DAT_1826ca9c0 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar6 == (code *)0x0) {
                  uVar9 = FUN_180116240(
                                       "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ca9c0 = pcVar6;
              }
              (*DAT_1826ca9c0)(lVar7,&local_38);
              pUVar1 = (__this->fields).opEffect;
              if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                UnityEngine_GameObject__SetActive(pUVar1,1,0);
                pUVar1 = (__this->fields).opEffect;
                if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                  if (DAT_1826cbf40 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                    if (pcVar6 == (code *)0x0) {
                      uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar9,0);
                    }
                    DAT_1826cbf40 = pcVar6;
                  }
                  lVar7 = (*DAT_1826cbf40)(pUVar1);
                  if ((lVar7 != 0) &&
                     (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Gang_26d88d0,0), lVar7 != 0)) {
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
                      UnityEngine_GameObject__SetActive(lVar7,*(int *)&pIVar5[1].monitor == 3,0);
                      pUVar1 = (__this->fields).opEffect;
                      if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                        if (DAT_1826cbf40 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
                          if (pcVar6 == (code *)0x0) {
                            uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar9,0);
                          }
                          DAT_1826cbf40 = pcVar6;
                        }
                        lVar7 = (*DAT_1826cbf40)(pUVar1);
                        if ((lVar7 != 0) &&
                           (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Peng_272b8e0,0),
                           lVar7 != 0)) {
                          if (DAT_1826cda70 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()"
                                                          );
                            if (pcVar6 == (code *)0x0) {
                              uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar9,0);
                            }
                            DAT_1826cda70 = pcVar6;
                          }
                          lVar7 = (*DAT_1826cda70)(lVar7);
                          if (lVar7 != 0) {
                            UnityEngine_GameObject__SetActive
                                      (lVar7,*(int *)&pIVar5[1].monitor == 2,0);
                            pUVar1 = (__this->fields).opEffect;
                            if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                              if (DAT_1826cbf40 == (code *)0x0) {
                                pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                if (pcVar6 == (code *)0x0) {
                                  uVar9 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar9,0);
                                }
                                DAT_1826cbf40 = pcVar6;
                              }
                              lVar7 = (*DAT_1826cbf40)(pUVar1);
                              if ((lVar7 != 0) &&
                                 (lVar7 = UnityEngine_Transform__Find(lVar7,STR_Hu_2717370,0),
                                 lVar7 != 0)) {
                                if (DAT_1826cda70 == (code *)0x0) {
                                  pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                  if (pcVar6 == (code *)0x0) {
                                    uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()")
                                    ;
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar9,0);
                                  }
                                  DAT_1826cda70 = pcVar6;
                                }
                                lVar7 = (*DAT_1826cda70)(lVar7);
                                if (lVar7 != 0) {
                                  UnityEngine_GameObject__SetActive
                                            (lVar7,*(int *)&pIVar5[1].monitor == 4,0);
                                  pUVar1 = (__this->fields).opEffect;
                                  if (pUVar1 != (UnityEngine_GameObject_o *)0x0) {
                                    if (DAT_1826cbf40 == (code *)0x0) {
                                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::get_transform()");
                                      if (pcVar6 == (code *)0x0) {
                                        uVar9 = FUN_180116240(
                                                  "UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar9,0);
                                      }
                                      DAT_1826cbf40 = pcVar6;
                                    }
                                    lVar7 = (*DAT_1826cbf40)(pUVar1);
                                    if ((lVar7 != 0) &&
                                       (lVar7 = UnityEngine_Transform__Find
                                                          (lVar7,STR_ZiMo_271d550,0), lVar7 != 0)) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar9 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar9,0);
                                        }
                                        DAT_1826cda70 = pcVar6;
                                      }
                                      lVar7 = (*DAT_1826cda70)(lVar7);
                                      if (lVar7 != 0) {
                                        UnityEngine_GameObject__SetActive(lVar7,0,0);
                                        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->
                                                 Instance;
                                        if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
                                          __this_00 = (pFVar3->fields).m_CoroutineManager;
                                          pCallback = (System_Action_o *)
                                                      FUN_18011e230(System_Action_TypeInfo);
                                          piVar4 = 
                                          Method_SiChuanMahjongPanel_<>c__DisplayClass112_0_<PlayOpAnim>b__0__
                                          ;
                                          (pCallback->fields).super.super.method_ptr =
                                               *
                                               Method_SiChuanMahjongPanel_<>c__DisplayClass112_0_<PlayOpAnim>b__0__
                                          ;
                                          (pCallback->fields).super.super.method = (intptr_t)piVar4;
                                          (pCallback->fields).super.super.m_target = pIVar5;
                                          if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                                            iVar11 = FrameWork_CoroutineManager__CallDelay
                                                               (__this_00,DAT_182365f50,pCallback,
                                                                (MethodInfo *)0x0);
                                            (__this->fields)._timer8 = iVar11;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$PlayOpSound @ 181d6da10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__PlayOpSound
               (SiChuanMahjongPanel_o *__this,UnityEngine_GameObject_o *player,int32_t act,
               MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  undefined8 uVar2;
  System_String_o *clipname;
  code *pcVar3;
  undefined8 uVar4;
  FrameWork_AudioManager_o *__this_00;
  undefined4 local_res18 [4];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d5958 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a90 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a94 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5958 = '\x01';
  }
  if (act == 1) {
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_00 = (pFVar1->fields).m_AudioManager;
      if (DAT_1826cef00 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cef00 = pcVar3;
      }
      local_res18[0] = (*DAT_1826cef00)(1);
      uVar2 = FUN_18011de60(int_TypeInfo,local_res18);
      uVar4 = STR_chupai__0__27167d8;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      uStack_30 = 0;
      FUN_181694ea0(&local_48,uVar2);
      local_28 = (undefined4)local_48;
      uStack_24 = local_48._4_4_;
      uStack_20 = (undefined4)uStack_40;
      uStack_1c = uStack_40._4_4_;
      local_18 = (undefined4)local_38;
      uStack_14 = local_38._4_4_;
      uStack_10 = (undefined4)uStack_30;
      uStack_c = uStack_30._4_4_;
      clipname = (System_String_o *)System_String__FormatHelper(0,uVar4,&local_28,0);
      if (__this_00 != (FrameWork_AudioManager_o *)0x0) goto LAB_181d6dade;
    }
  }
  else {
    if (act == 2) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d6dc48;
      __this_00 = (pFVar1->fields).m_AudioManager;
      uVar2 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
      uVar4 = STR_peng_26d7d10;
    }
    else if (act == 3) {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d6dc48;
      __this_00 = (pFVar1->fields).m_AudioManager;
      uVar2 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
      uVar4 = STR_gang_2727f18;
    }
    else {
      if (act != 4) {
        return;
      }
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181d6dc48;
      __this_00 = (pFVar1->fields).m_AudioManager;
      uVar2 = Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                        (Method_System_Array_Empty<object>__);
      uVar4 = STR_hu_26e4b40;
    }
    clipname = (System_String_o *)System_String__Format(uVar4,uVar2);
    if (__this_00 != (FrameWork_AudioManager_o *)0x0) {
LAB_181d6dade:
      FrameWork_AudioManager__PlaySound(__this_00,clipname,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181d6dc48:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$GetAIThinkTime @ 181d6dc50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SiChuanMahjongPanel__GetAIThinkTime(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (DAT_1826ce7a8 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Random::Range(System.Single,System.Single)");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Random::Range(System.Single,System.Single)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826ce7a8 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d6dc8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fVar3 = (float)(*DAT_1826ce7a8)(DAT_182365e44,DAT_182365fc8);
  return fVar3;
}


// ==== SiChuanMahjongPanel$$PrintCards @ 181d6dcb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__PrintCards(Mahjong_Character_o *c,MethodInfo *method)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  char cVar5;
  undefined4 uVar6;
  System_Collections_Generic_List_byte__o *pSVar7;
  System_String_o *pSVar8;
  System_String_o *pSVar9;
  System_String_o *pSVar10;
  undefined8 uVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  Mahjong_Character_o *local_res8;
  System_Collections_Generic_List_byte__o *local_res18;
  longlong local_res20;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  local_res8 = c;
  if (DAT_1826d58e4 == '\0') {
    local_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a98 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a9c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e4 = '\x01';
  }
  local_res20 = FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(local_res20,0x10);
  if (c != (Mahjong_Character_o *)0x0) {
    pSVar7 = Mahjong_Character__SelectCards(c,1,(MethodInfo *)0x0);
    lVar14 = Method_System_Collections_Generic_List<byte>_Sort__;
    if (pSVar7 != (System_Collections_Generic_List_byte__o *)0x0) {
      puVar4 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) + 0xc0)
                + 0x68);
      uVar6 = (*(code *)*puVar4)(pSVar7,puVar4);
      puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar14 + 0x18) + 0xc0) + 0x140);
      (*(code *)*puVar4)(pSVar7,0,uVar6,0,puVar4);
      uVar12 = 0;
      lVar14 = 0;
      while( true ) {
        uVar16 = 0;
        uVar1 = (pSVar7->fields)._size;
        if ((int)uVar1 <= (int)uVar12) break;
        if (uVar1 <= uVar12) goto LAB_181d6e837;
        local_res18 = (System_Collections_Generic_List_byte__o *)
                      CONCAT71(local_res18._1_7_,((pSVar7->fields)._items)->m_Items[lVar14]);
        pSVar8 = (System_String_o *)FUN_18011de60(byte_TypeInfo,&local_res18);
        pSVar9 = STR_o__2722398;
        if (DAT_1826c7a7d == '\0') {
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                        &local_50);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a7d = '\x01';
        }
        if (pSVar8 == (System_String_o *)0x0) {
          pSVar8 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar9 == (System_String_o *)0x0) {
          pSVar9 = string_TypeInfo->static_fields->Empty;
        }
        if (pSVar8 == (System_String_o *)0x0) goto LAB_181d6e73b;
        pSVar8 = (System_String_o *)
                 (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                           (pSVar8,(pSVar8->klass->vtable)._3_ToString.method);
        if (pSVar9 == (System_String_o *)0x0) goto LAB_181d6e73b;
        pSVar9 = (System_String_o *)(*(pSVar9->klass->vtable)._3_ToString.methodPtr)(pSVar9);
        if (DAT_1826c7a10 == '\0') {
          local_50 = 0;
          local_48 = 0;
          local_40 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826c7a10 = '\x01';
        }
        if (pSVar8 == (System_String_o *)0x0) {
LAB_181d6e049:
          if ((pSVar9 == (System_String_o *)0x0) || ((pSVar9->fields).m_stringLength == 0)) {
            pSVar9 = string_TypeInfo->static_fields->Empty;
          }
        }
        else {
          iVar2 = (pSVar8->fields).m_stringLength;
          if (iVar2 == 0) goto LAB_181d6e049;
          if ((pSVar9 == (System_String_o *)0x0) ||
             (iVar3 = (pSVar9->fields).m_stringLength, iVar3 == 0)) {
            pSVar9 = pSVar8;
          }
          else {
            pSVar10 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
            if (DAT_1826c7aad == '\0') {
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_50);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            cVar5 = DAT_1826c7aad;
            iVar3 = (pSVar8->fields).m_stringLength;
            if (pSVar10 == (System_String_o *)0x0) goto LAB_181d6e73b;
            if ((pSVar10->fields).m_stringLength < iVar3) {
              uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(pSVar10->fields).m_firstChar,&(pSVar8->fields).m_firstChar,iVar3 * 2);
            if (cVar5 == '\0') {
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                            &local_50);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7aad = '\x01';
            }
            if ((pSVar10->fields).m_stringLength - iVar2 < (pSVar9->fields).m_stringLength) {
              uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
              System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
            }
            System_Buffer__Memcpy
                      (&(pSVar10->fields).m_firstChar + iVar2,&(pSVar9->fields).m_firstChar);
            pSVar9 = pSVar10;
          }
        }
        if (local_res20 == 0) goto LAB_181d6e73b;
        System_Text_StringBuilder__Append(local_res20,pSVar9);
        uVar12 = uVar12 + 1;
        lVar14 = lVar14 + 1;
      }
      pSVar7 = Mahjong_Character__SelectCards(local_res8,2,(MethodInfo *)0x0);
      lVar14 = Method_System_Collections_Generic_List<byte>_Sort__;
      if (pSVar7 != (System_Collections_Generic_List_byte__o *)0x0) {
        puVar4 = *(undefined8 **)
                  (*(longlong *)
                    (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) +
                    0xc0) + 0x68);
        uVar6 = (*(code *)*puVar4)(pSVar7,puVar4);
        puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar14 + 0x18) + 0xc0) + 0x140);
        (*(code *)*puVar4)(pSVar7,0,uVar6,0,puVar4);
        uVar12 = 0;
        uVar15 = uVar16;
        while( true ) {
          uVar13 = 0;
          uVar1 = (pSVar7->fields)._size;
          if ((int)uVar1 <= (int)uVar12) break;
          if (uVar1 <= (uint)uVar16) goto LAB_181d6e837;
          local_res18 = (System_Collections_Generic_List_byte__o *)
                        CONCAT71(local_res18._1_7_,((pSVar7->fields)._items)->m_Items[uVar15]);
          pSVar8 = (System_String_o *)FUN_18011de60(byte_TypeInfo,&local_res18);
          pSVar9 = STR_i__271dee0;
          if (DAT_1826c7a7d == '\0') {
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                          &local_50);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7a7d = '\x01';
          }
          if (pSVar8 == (System_String_o *)0x0) {
            pSVar8 = string_TypeInfo->static_fields->Empty;
          }
          if (pSVar9 == (System_String_o *)0x0) {
            pSVar9 = string_TypeInfo->static_fields->Empty;
          }
          if (pSVar8 == (System_String_o *)0x0) goto LAB_181d6e73b;
          pSVar8 = (System_String_o *)
                   (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                             (pSVar8,(pSVar8->klass->vtable)._3_ToString.method);
          if (pSVar9 == (System_String_o *)0x0) goto LAB_181d6e73b;
          pSVar9 = (System_String_o *)(*(pSVar9->klass->vtable)._3_ToString.methodPtr)(pSVar9);
          if (DAT_1826c7a10 == '\0') {
            local_50 = 0;
            local_48 = 0;
            local_40 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490));
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c7a10 = '\x01';
          }
          if (pSVar8 == (System_String_o *)0x0) {
LAB_181d6e38d:
            if ((pSVar9 == (System_String_o *)0x0) || ((pSVar9->fields).m_stringLength == 0)) {
              pSVar9 = string_TypeInfo->static_fields->Empty;
            }
          }
          else {
            iVar2 = (pSVar8->fields).m_stringLength;
            if (iVar2 == 0) goto LAB_181d6e38d;
            if ((pSVar9 == (System_String_o *)0x0) ||
               (iVar3 = (pSVar9->fields).m_stringLength, iVar3 == 0)) {
              pSVar9 = pSVar8;
            }
            else {
              pSVar10 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
              if (DAT_1826c7aad == '\0') {
                local_50 = 0;
                local_48 = 0;
                local_40 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                              &local_50);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7aad = '\x01';
              }
              cVar5 = DAT_1826c7aad;
              iVar3 = (pSVar8->fields).m_stringLength;
              if (pSVar10 == (System_String_o *)0x0) goto LAB_181d6e73b;
              if ((pSVar10->fields).m_stringLength < iVar3) {
                uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
              }
              System_Buffer__Memcpy
                        (&(pSVar10->fields).m_firstChar,&(pSVar8->fields).m_firstChar,iVar3 * 2);
              if (cVar5 == '\0') {
                local_50 = 0;
                local_48 = 0;
                local_40 = 0;
                FUN_18011c660(*(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490),
                              *(undefined4 *)
                               ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 + DAT_1826bf490),
                              &local_50);
                (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                DAT_1826c7aad = '\x01';
              }
              if ((pSVar10->fields).m_stringLength - iVar2 < (pSVar9->fields).m_stringLength) {
                uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
              }
              System_Buffer__Memcpy
                        (&(pSVar10->fields).m_firstChar + iVar2,&(pSVar9->fields).m_firstChar);
              pSVar9 = pSVar10;
            }
          }
          if (local_res20 == 0) goto LAB_181d6e73b;
          System_Text_StringBuilder__Append(local_res20,pSVar9);
          uVar12 = (uint)uVar16 + 1;
          uVar16 = (ulonglong)uVar12;
          uVar15 = uVar15 + 1;
        }
        pSVar7 = Mahjong_Character__SelectCards(local_res8,3,(MethodInfo *)0x0);
        lVar14 = Method_System_Collections_Generic_List<byte>_Sort__;
        local_res18 = pSVar7;
        if (pSVar7 != (System_Collections_Generic_List_byte__o *)0x0) {
          puVar4 = *(undefined8 **)
                    (*(longlong *)
                      (*(longlong *)(Method_System_Collections_Generic_List<byte>_Sort__ + 0x18) +
                      0xc0) + 0x68);
          uVar6 = (*(code *)*puVar4)(pSVar7,puVar4);
          puVar4 = *(undefined8 **)(*(longlong *)(*(longlong *)(lVar14 + 0x18) + 0xc0) + 0x140);
          (*(code *)*puVar4)(pSVar7,0,uVar6,0,puVar4);
          uVar12 = 0;
          uVar16 = uVar13;
          do {
            uVar1 = (pSVar7->fields)._size;
            if ((int)uVar1 <= (int)uVar12) {
              return;
            }
            if (uVar1 <= (uint)uVar13) {
LAB_181d6e837:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
            local_res8 = (Mahjong_Character_o *)
                         CONCAT71(local_res8._1_7_,((pSVar7->fields)._items)->m_Items[uVar16]);
            pSVar8 = (System_String_o *)FUN_18011de60(byte_TypeInfo,&local_res8);
            pSVar9 = STR_w__26d72e8;
            if (DAT_1826c7a7d == '\0') {
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483a8 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x483ac + DAT_1826bf490),
                            &local_50);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a7d = '\x01';
            }
            if (pSVar8 == (System_String_o *)0x0) {
              pSVar8 = string_TypeInfo->static_fields->Empty;
            }
            if (pSVar9 == (System_String_o *)0x0) {
              pSVar9 = string_TypeInfo->static_fields->Empty;
            }
            if ((pSVar8 == (System_String_o *)0x0) ||
               (pSVar8 = (System_String_o *)
                         (*(pSVar8->klass->vtable)._3_ToString.methodPtr)
                                   (pSVar8,(pSVar8->klass->vtable)._3_ToString.method),
               pSVar9 == (System_String_o *)0x0)) break;
            pSVar9 = (System_String_o *)(*(pSVar9->klass->vtable)._3_ToString.methodPtr)(pSVar9);
            if (DAT_1826c7a10 == '\0') {
              local_50 = 0;
              local_48 = 0;
              local_40 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48398 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4839c + DAT_1826bf490),
                            &local_50);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826c7a10 = '\x01';
            }
            if (pSVar8 == (System_String_o *)0x0) {
LAB_181d6e6d9:
              if ((pSVar9 == (System_String_o *)0x0) || ((pSVar9->fields).m_stringLength == 0)) {
                pSVar9 = string_TypeInfo->static_fields->Empty;
              }
            }
            else {
              iVar2 = (pSVar8->fields).m_stringLength;
              if (iVar2 == 0) goto LAB_181d6e6d9;
              if ((pSVar9 == (System_String_o *)0x0) ||
                 (iVar3 = (pSVar9->fields).m_stringLength, iVar3 == 0)) {
                pSVar9 = pSVar8;
              }
              else {
                pSVar10 = (System_String_o *)FUN_180125890(iVar3 + iVar2);
                if (DAT_1826c7aad == '\0') {
                  local_50 = 0;
                  local_48 = 0;
                  local_40 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                    DAT_1826bf490),&local_50);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c7aad = '\x01';
                }
                cVar5 = DAT_1826c7aad;
                iVar3 = (pSVar8->fields).m_stringLength;
                if (pSVar10 == (System_String_o *)0x0) break;
                if ((pSVar10->fields).m_stringLength < iVar3) {
                  uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                  System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
                }
                System_Buffer__Memcpy
                          (&(pSVar10->fields).m_firstChar,&(pSVar8->fields).m_firstChar,iVar3 * 2,0)
                ;
                if (cVar5 == '\0') {
                  local_50 = 0;
                  local_48 = 0;
                  local_40 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48440 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x48444 +
                                    DAT_1826bf490),&local_50);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c7aad = '\x01';
                }
                iVar3 = (pSVar9->fields).m_stringLength;
                if ((pSVar10->fields).m_stringLength - iVar2 < iVar3) {
                  uVar11 = thunk_FUN_18011e230(System_IndexOutOfRangeException_TypeInfo);
                  System_IndexOutOfRangeException___ctor(uVar11,0);
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar11,Method_System_String_FillStringChecked__);
                }
                System_Buffer__Memcpy
                          (&(pSVar10->fields).m_firstChar + iVar2,&(pSVar9->fields).m_firstChar,
                           iVar3 * 2,0);
                pSVar9 = pSVar10;
              }
            }
            if (local_res20 == 0) break;
            System_Text_StringBuilder__Append(local_res20,pSVar9,0);
            uVar12 = (uint)uVar13 + 1;
            uVar13 = (ulonglong)uVar12;
            uVar16 = uVar16 + 1;
            pSVar7 = local_res18;
          } while( true );
        }
      }
    }
  }
LAB_181d6e73b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$InputAction @ 181d6e840

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t SiChuanMahjongPanel__InputAction
                  (SiChuanMahjongPanel_o *__this,Mahjong_Character_o *c,
                  System_Collections_Generic_List_ActionType__o *acts,Mahjong_Card_o card,
                  MethodInfo *method)

{
  longlong lVar1;
  char cVar2;
  int32_t iVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  uint local_58 [2];
  longlong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826d595c == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a74 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d595c = '\x01';
  }
  lVar4 = FUN_18011e230(System_Text_StringBuilder_TypeInfo);
  System_Text_StringBuilder___ctor(lVar4,0x10);
  if ((c != (Mahjong_Character_o *)0x0) &&
     (uVar5 = System_String__Concat((c->fields)._name,STR________27292c0,0), lVar4 != 0)) {
    System_Text_StringBuilder__Append(lVar4,uVar5,0);
    uVar10 = 0;
    if (acts != (System_Collections_Generic_List_ActionType__o *)0x0) {
      local_50 = 0x20;
      for (; (int)uVar10 < (acts->fields)._size; uVar10 = uVar10 + 1) {
        plVar6 = (longlong *)FUN_18010dcc0(object___TypeInfo,4);
        local_58[0] = uVar10;
        plVar7 = (longlong *)FUN_18011de60(int_TypeInfo,local_58);
        if (plVar6 == (longlong *)0x0) goto LAB_181d6ec6d;
        if (plVar7 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar6 + 0x40);
          lVar8 = *plVar7;
          cVar2 = FUN_180110520(lVar1,lVar8);
          if (cVar2 == '\0') {
            if ((*(byte *)(lVar8 + 0x12f) & 8) == 0) {
LAB_181d6ec73:
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
               (((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)) ||
                (lVar8 = FUN_180137c50(plVar7), lVar8 == 0)))) {
              plVar9 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar9 = plVar7;
              }
              if (plVar9 == (longlong *)0x0) goto LAB_181d6ec73;
            }
          }
        }
        if ((int)plVar6[3] == 0) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        plVar6[4] = (longlong)plVar7;
        plVar7 = STR___26dba48;
        if (STR___26dba48 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar6 + 0x40);
          lVar8 = *STR___26dba48;
          cVar2 = FUN_180110520(lVar1,lVar8);
          if (cVar2 == '\0') {
            if ((*(byte *)(lVar8 + 0x12f) & 8) == 0) {
LAB_181d6ec83:
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
               (((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)) ||
                (lVar8 = FUN_180137c50(plVar7), lVar8 == 0)))) {
              plVar9 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar9 = plVar7;
              }
              if (plVar9 == (longlong *)0x0) goto LAB_181d6ec83;
            }
          }
        }
        if (*(uint *)(plVar6 + 3) < 2) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        plVar6[5] = (longlong)STR___26dba48;
        if ((uint)(acts->fields)._size <= uVar10) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        local_58[0] = *(uint *)((longlong)((acts->fields)._items)->m_Items + local_50 + -0x20);
        plVar7 = (longlong *)FUN_18011de60(Mahjong_ActionType_TypeInfo,local_58);
        if (plVar7 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar6 + 0x40);
          lVar8 = *plVar7;
          cVar2 = FUN_180110520(lVar1,lVar8);
          if (cVar2 == '\0') {
            if ((*(byte *)(lVar8 + 0x12f) & 8) == 0) {
LAB_181d6ec93:
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
               (((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)) ||
                (lVar8 = FUN_180137c50(plVar7), lVar8 == 0)))) {
              plVar9 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar9 = plVar7;
              }
              if (plVar9 == (longlong *)0x0) goto LAB_181d6ec93;
            }
          }
        }
        if (*(uint *)(plVar6 + 3) < 3) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        plVar6[6] = (longlong)plVar7;
        plVar7 = STR___2705410;
        if (STR___2705410 != (longlong *)0x0) {
          lVar1 = *(longlong *)(*plVar6 + 0x40);
          lVar8 = *STR___2705410;
          cVar2 = FUN_180110520(lVar1,lVar8);
          if (cVar2 == '\0') {
            if ((*(byte *)(lVar8 + 0x12f) & 8) == 0) {
LAB_181d6eca3:
              uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if ((((((*(byte *)(lVar1 + 0x110) & 0x20) == 0) && (*(char *)(lVar1 + 0x2a) != '\x13'))
                 && (*(char *)(lVar1 + 0x2a) != '\x1e')) ||
                ((*(longlong *)(lVar1 + 0x70) == 0 ||
                 (*(longlong *)(*(longlong *)(lVar1 + 0x70) + 0x28) == 0)))) ||
               (lVar8 = FUN_180137c50(plVar7), lVar8 == 0)) {
              plVar9 = (longlong *)0x0;
              if (lVar1 == DAT_1826be1d8) {
                plVar9 = plVar7;
              }
              if (plVar9 == (longlong *)0x0) goto LAB_181d6eca3;
            }
          }
        }
        if (*(uint *)(plVar6 + 3) < 4) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        plVar6[7] = (longlong)STR___2705410;
        uVar5 = System_String__Concat(plVar6,0);
        System_Text_StringBuilder__Append(lVar4,uVar5,0);
        local_50 = local_50 + 4;
      }
      System_Text_StringBuilder__Remove
                (lVar4,*(int *)(lVar4 + 0x20) + *(int *)(lVar4 + 0x24) + -1,1);
      System_Text_StringBuilder__Append(lVar4,STR___26dba48,0);
      if ((c->fields)._table != (Mahjong_Table_o *)0x0) {
        if ((c->fields)._index == 3) {
          iVar3 = 0;
        }
        else {
          iVar3 = Mahjong_Character__AskAction(c,acts,card,(MethodInfo *)0x0);
        }
        return iVar3;
      }
    }
  }
LAB_181d6ec6d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$AskAction @ 181d6ecf0

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Mahjong_Character_o *
SiChuanMahjongPanel__AskAction
          (SiChuanMahjongPanel_o *__this,Mahjong_Character_o *current,Mahjong_Character_o *next,
          Mahjong_CharacterCard_o *sel,bool *mopai,bool *isUserOp,MethodInfo *method)

{
  Mahjong_Card_o card;
  uint uVar1;
  Mahjong_Table_o *pMVar2;
  Mahjong_Character_array *pMVar3;
  Mahjong_Character_o *__this_00;
  int iVar4;
  System_Collections_Generic_List_ActionType__o *acts;
  longlong lVar5;
  undefined8 uVar6;
  int act;
  uint uVar7;
  Mahjong_Character_o *pMVar8;
  int iVar9;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  iVar9 = 0;
  if (DAT_1826d5938 == '\0') {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a48 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a4c + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5938 = '\x01';
  }
  (__this->fields)._next = next;
  acts = (System_Collections_Generic_List_ActionType__o *)
         FUN_18011e230(System_Collections_Generic_List<ActionType>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (acts,Method_System_Collections_Generic_List<ActionType>__ctor__);
  lVar5 = FUN_18010dcc0(Mahjong_ActionType___TypeInfo);
  if ((current != (Mahjong_Character_o *)0x0) &&
     (pMVar2 = (current->fields)._table, sel != (Mahjong_CharacterCard_o *)0x0)) {
    card.fields._value = (Mahjong_Card_Fields)(sel->fields).card.fields._value;
    act = 0;
    uVar7 = 0;
    if (pMVar2 != (Mahjong_Table_o *)0x0) {
      do {
        pMVar3 = (pMVar2->fields)._characters;
        if (pMVar3 == (Mahjong_Character_array *)0x0) goto LAB_181d6f075;
        if ((uint)pMVar3->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        pMVar8 = pMVar3->m_Items[(int)uVar7];
        if (pMVar8 != current) {
          if (pMVar8 == (Mahjong_Character_o *)0x0) goto LAB_181d6f075;
          if ((pMVar8->fields)._resultType == 0) {
            if (acts == (System_Collections_Generic_List_ActionType__o *)0x0) goto LAB_181d6f075;
            FUN_180002ab0(acts);
            Mahjong_Character__CalcActions(pMVar8,card,acts,(MethodInfo *)0x0);
            iVar4 = (acts->fields)._size;
            if (iVar4 < 2) {
              if (iVar4 == 0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              iVar4 = ((acts->fields)._items)->m_Items[0];
            }
            else {
              SiChuanMahjongPanel__PrintCards(pMVar8,(MethodInfo *)0x0);
              if ((pMVar8->fields)._table == (Mahjong_Table_o *)0x0) goto LAB_181d6f075;
              if ((pMVar8->fields)._index == 3) {
                SiChuanMahjongPanel__SelectOp(__this,acts,(MethodInfo *)0x0);
                *isUserOp = true;
                (__this->fields)._isWaitOtherOp = true;
                return (Mahjong_Character_o *)0x0;
              }
              iVar4 = Mahjong_Character__AskAction(pMVar8,acts,card,(MethodInfo *)0x0);
            }
            if (lVar5 == 0) goto LAB_181d6f075;
            if (*(uint *)(lVar5 + 0x18) <= uVar7) {
              uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar6,0);
            }
            *(int *)(lVar5 + 0x20 + (longlong)(int)uVar7 * 4) = iVar4;
            if (act < iVar4) {
              act = iVar4;
            }
          }
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 4);
      if (act == 0) {
        *mopai = true;
        return next;
      }
      pMVar8 = (Mahjong_Character_o *)0x0;
      uVar7 = 0;
      do {
        pMVar3 = (pMVar2->fields)._characters;
        if (pMVar3 == (Mahjong_Character_array *)0x0) goto LAB_181d6f075;
        if ((uint)pMVar3->max_length <= uVar7) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        __this_00 = pMVar3->m_Items[(int)uVar7];
        if (__this_00 != current) {
          if (lVar5 == 0) goto LAB_181d6f075;
          if (*(uint *)(lVar5 + 0x18) <= uVar7) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          if (*(int *)(lVar5 + 0x20 + (longlong)(int)uVar7 * 4) == act) {
            if (__this_00 == (Mahjong_Character_o *)0x0) goto LAB_181d6f075;
            Mahjong_Character__DoAction(__this_00,sel,act,(MethodInfo *)0x0);
            pMVar8 = __this_00;
          }
        }
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < 4);
      if (act == 2) {
        *mopai = false;
      }
      else {
        if (act != 3) {
          if (act != 4) {
            return next;
          }
          pMVar2 = (__this->fields)._table;
          if (pMVar2 != (Mahjong_Table_o *)0x0) {
            uVar7 = 0;
            pMVar3 = (pMVar2->fields)._characters;
            if (pMVar3 != (Mahjong_Character_array *)0x0) {
              uVar1 = (uint)pMVar3->max_length;
              while ((int)uVar7 < (int)uVar1) {
                if (uVar1 <= uVar7) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                if (pMVar3->m_Items[(int)uVar7] == (Mahjong_Character_o *)0x0) goto LAB_181d6f075;
                if ((uint)(pMVar3->m_Items[(int)uVar7]->fields)._resultType < 4) {
                  uVar7 = uVar7 + 1;
                }
                else {
                  iVar9 = iVar9 + 1;
                  uVar7 = uVar7 + 1;
                }
              }
              if (2 < iVar9) {
                return (Mahjong_Character_o *)0x0;
              }
              *mopai = true;
              if (pMVar8 != (Mahjong_Character_o *)0x0) {
                pMVar8 = Mahjong_Character__get_NextCharacter(pMVar8,(MethodInfo *)0x0);
                return pMVar8;
              }
            }
          }
          goto LAB_181d6f075;
        }
        *mopai = true;
      }
      return pMVar8;
    }
  }
LAB_181d6f075:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$OnEsc @ 181d6f0d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__OnEsc(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *pFVar2;
  CCancellationToken_o *__this_00;
  undefined8 *puVar3;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  longlong lVar4;
  System_String_o *pSVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  
  if (DAT_1826d58e5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a78 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a7c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58e5 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((__this->fields)._isGameOver == false) {
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      pFVar2 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
      pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      if (pars != (System_Object_array *)0x0) {
        if ((STR__________________272ef28 != (Il2CppObject *)0x0) &&
           (lVar4 = FUN_18011e180(STR__________________272ef28,
                                  (((pars->obj).klass)->_1).element_class), lVar4 == 0)) {
          uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        if ((int)pars->max_length == 0) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        pars->m_Items[0] = STR__________________272ef28;
        if ((__this_01 != (LanguageTools_o *)0x0) &&
           (pSVar5 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
           objs != (System_Object_array *)0x0)) {
          if ((pSVar5 != (System_String_o *)0x0) &&
             (lVar4 = FUN_18011e180(pSVar5,(((objs->obj).klass)->_1).element_class), lVar4 == 0)) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((int)objs->max_length == 0) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[0] = (Il2CppObject *)pSVar5;
          pIVar6 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
          puVar3 = Method_SiChuanMahjongPanel_<OnEsc>b__118_0__;
          pIVar6[1].klass = (Il2CppClass *)*Method_SiChuanMahjongPanel_<OnEsc>b__118_0__;
          pIVar6[2].monitor = puVar3;
          pIVar6[2].klass = (Il2CppClass *)__this;
          lVar4 = FUN_18011e180(pIVar6,(((objs->obj).klass)->_1).element_class);
          if (lVar4 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          if ((uint)objs->max_length < 2) {
            uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
          objs->m_Items[1] = pIVar6;
          if (pFVar2 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(pFVar2,0xc,false,objs,(MethodInfo *)0x0);
            return;
          }
        }
      }
    }
  }
  else if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
          (pFVar2 = (pFVar1->fields).m_UIManager, pFVar2 != (FrameWork_UIManager_o *)0x0)) {
    FrameWork_UIManager__ExitPanel(pFVar2,0x87,(MethodInfo *)0x0);
    __this_00 = (__this->fields).ctx;
    if ((__this_00 != (CCancellationToken_o *)0x0) &&
       ((__this_00->fields).actions != (System_Collections_Generic_HashSet_Action__o *)0x0)) {
      CCancellationToken__Invoke(__this_00,(MethodInfo *)0x0);
    }
    SiChuanMahjongPanel__AddTime(__this,(MethodInfo *)0x0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$ClickBg @ 181d6f380

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__ClickBg(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  Mahjong_Character_array *pMVar2;
  undefined8 uVar3;
  
  if (DAT_1826d591c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a5c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d591c = '\x01';
  }
  if (((__this->fields)._isGameOver != false) ||
     (pMVar1 = (__this->fields)._table, pMVar1 == (Mahjong_Table_o *)0x0)) {
    return;
  }
  pMVar2 = (pMVar1->fields)._characters;
  if (pMVar2 != (Mahjong_Character_array *)0x0) {
    if ((uint)pMVar2->max_length < 4) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if (pMVar2->m_Items[3] != (Mahjong_Character_o *)0x0) {
      Mahjong_Character__ResetAllCardsPos(pMVar2->m_Items[3],STR_y_2704e18,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$UpdateTimeText @ 181d6f440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__UpdateTimeText(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  UnityEngine_UI_Text_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  int local_res18 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826d594f == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b3c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d594f = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) &&
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 != (PlayerConf_o *)0x0)) {
    iVar1 = (pPVar4->fields).Seconds;
    pUVar5 = (__this->fields).timeText;
    local_res18[0] = iVar1 / 0xe10;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res18);
    local_res18[0] = (iVar1 % 0xe10) / 0x3c;
    uVar7 = FUN_18011de60(int_TypeInfo,local_res18);
    uVar8 = STR__0_D2___1_D2__27360e8;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694f60(&local_48,uVar6,uVar7);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar8 = System_String__FormatHelper(0,uVar8,&local_28,0);
    if (pUVar5 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000181d6f5d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(pUVar5->klass->vtable)._75_set_text.methodPtr)
                (pUVar5,uVar8,(pUVar5->klass->vtable)._75_set_text.method);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$AddTime @ 181d6f5e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__AddTime(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_MessageManager_o *__this_00;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res8 [2];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5907 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a3c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5907 = '\x01';
  }
  if ((__this->fields)._isHaveAddTime != false) {
    return;
  }
  (__this->fields)._isHaveAddTime = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_MessageManager;
    pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
    local_res8[0] = 10;
    pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
    if (pParam != (System_Object_array *)0x0) {
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((int)pParam->max_length == 0) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[0] = pIVar2;
      local_res8[0] = 1;
      pIVar2 = (Il2CppObject *)FUN_18011de60(NightFunWork_TypeInfo,local_res8);
      if ((pIVar2 != (Il2CppObject *)0x0) &&
         (lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class), lVar3 == 0)) {
        uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      if ((uint)pParam->max_length < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      pParam->m_Items[1] = pIVar2;
      if (__this_00 != (FrameWork_MessageManager_o *)0x0) {
        FrameWork_MessageManager__DispatchMessageNoDelay(__this_00,0xbbd,pParam,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$CheckCatched @ 181d6f790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__CheckCatched(SiChuanMahjongPanel_o *__this,bool isJiao,MethodInfo *method)

{
  undefined8 uVar1;
  undefined4 uVar2;
  FrameWork_GameManager_o *pFVar3;
  FrameWork_PlayerManager_o *pFVar4;
  MahjongSystem_o *pMVar5;
  MahjongModel_o *pMVar6;
  FrameWork_DataManager_o *pFVar7;
  System_Collections_Generic_Dictionary_int__NightEventConfig__o *pSVar8;
  FrameWork_UIManager_o *__this_00;
  char cVar9;
  longlong lVar10;
  undefined8 *puVar11;
  System_Object_array *objs;
  undefined8 local_38;
  undefined4 local_30;
  undefined1 local_28 [16];
  undefined8 local_18;
  
  if (DAT_1826d590f == '\0') {
    local_28._0_4_ = 0.0;
    local_28._4_4_ = 0.0;
    local_28._8_8_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a50 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43a54 + DAT_1826bf490),local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d590f = '\x01';
  }
  if ((!isJiao) || ((__this->fields)._chipRatio != 0x14)) {
    return;
  }
  pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
     ((pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0 &&
      (pMVar5 = (pFVar4->fields).mahjongSystem, pMVar5 != (MahjongSystem_o *)0x0)))) {
    if ((pMVar5->fields).isCatchedToday == false) {
      return;
    }
    (__this->fields)._isHalfExit = true;
    pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar3->fields).m_PlayerManager, pFVar4 != (FrameWork_PlayerManager_o *)0x0)) &&
       (pMVar5 = (pFVar4->fields).mahjongSystem, pMVar5 != (MahjongSystem_o *)0x0)) {
      if (DAT_1826c425f == '\0') {
        local_28._0_4_ = 0.0;
        local_28._4_4_ = 0.0;
        local_28._8_8_ = 0;
        local_18 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31230 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31234 + DAT_1826bf490),local_28
                     );
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c425f = '\x01';
      }
      (pMVar5->fields).isCatchedToday = false;
      pMVar6 = (pMVar5->fields).mahjongModel;
      if (pMVar6 != (MahjongModel_o *)0x0) {
        (pMVar6->fields).play20Num = 0;
        pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (((pFVar3 != (FrameWork_GameManager_o *)0x0) &&
            (pFVar7 = (pFVar3->fields).m_DataManager, pFVar7 != (FrameWork_DataManager_o *)0x0)) &&
           ((pSVar8 = (pFVar7->fields).nightNewEventDic,
            pSVar8 != (System_Collections_Generic_Dictionary_int__NightEventConfig__o *)0x0 &&
            (lVar10 = System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                (pSVar8,0xfa1), lVar10 != 0)))) {
          uVar1 = *(undefined8 *)(lVar10 + 0xa0);
          uVar2 = *(undefined4 *)(lVar10 + 0xa8);
          if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          puVar11 = (undefined8 *)UnityEngine_Vector3__get_zero(local_28,0);
          local_38 = *puVar11;
          local_30 = *(undefined4 *)(puVar11 + 1);
          local_28._8_4_ = uVar2;
          local_28._0_8_ = uVar1;
          cVar9 = UnityEngine_Vector3__op_Inequality(local_28,&local_38);
          if (cVar9 != '\0') {
            pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar3 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar4 = (pFVar3->fields).m_PlayerManager,
               pFVar4 == (FrameWork_PlayerManager_o *)0x0)) goto LAB_181d6fa74;
            local_28._0_8_ = *(undefined8 *)(lVar10 + 0xa0);
            local_28._8_4_ = *(undefined4 *)(lVar10 + 0xa8);
            FrameWork_PlayerManager__ChangePlayerPos
                      (pFVar4,(UnityEngine_Vector3_o *)local_28,(MethodInfo *)0x0);
          }
          pFVar3 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if (pFVar3 != (FrameWork_GameManager_o *)0x0) {
            __this_00 = (pFVar3->fields).m_UIManager;
            objs = (System_Object_array *)
                   Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                             (Method_System_Array_Empty<object>__);
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0xdd,false,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
LAB_181d6fa74:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$.ctor @ 181d6fa80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel___ctor(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_GameObject__o *pSVar1;
  System_Collections_Generic_List_int__o *pSVar2;
  System_Collections_Generic_List_Card__o *pSVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5914 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b58 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b5c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5914 = '\x01';
  }
  pSVar1 = (System_Collections_Generic_List_GameObject__o *)
           FUN_18011e230(System_Collections_Generic_List<GameObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<GameObject>__ctor__);
  (__this->fields)._huTagList = pSVar1;
  (__this->fields)._thinkTime = 0.3;
  (__this->fields)._isGameOver = true;
  (__this->fields)._totalTurnTime = 0x14;
  pSVar2 = (System_Collections_Generic_List_int__o *)
           FUN_18011e230(System_Collections_Generic_List<int>_TypeInfo);
  FUN_18000a950(pSVar2);
  (__this->fields)._totalScoreList = pSVar2;
  (__this->fields)._firstScore = 0x3c;
  (__this->fields)._diFen = 1;
  (__this->fields)._maxOdd = 0x10;
  (__this->fields)._chipRatio = 1;
  pSVar3 = (System_Collections_Generic_List_Card__o *)
           FUN_18011e230(System_Collections_Generic_List<Card>_TypeInfo);
  FUN_180016be0(pSVar3);
  (__this->fields)._gangList = pSVar3;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_0 @ 181d6fbb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_0(SiChuanMahjongPanel_o *__this,MethodInfo *method)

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
  SiChuanMahjongPanel_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826d591a == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b1c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d591a = '\x01';
  }
  local_44 = 0;
  local_18 = 0;
  local_20 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_181d6fc6b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_181d6fc6b:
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
  FUN_181c9fe50(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<SiChuanMahjongPanel_<<OnInit>b__77_0>d>__
               );
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_2 @ 181d6fcd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_2(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  SiChuanMahjongPanel__OnEsc(__this,(MethodInfo *)0x0);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_4 @ 181d6fce0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_4(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  System_Collections_Generic_List_Card__o *pSVar2;
  Mahjong_Table_o *pMVar3;
  Mahjong_Character_array *pMVar4;
  Mahjong_CharacterCard_o *pMVar5;
  UnityEngine_GameObject_o *pUVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char cVar9;
  System_Collections_Generic_List_ActionType__o *acts;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  Mahjong_Card_o card;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d58be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b20 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58be = '\x01';
  }
  pSVar2 = (__this->fields)._gangList;
  if (pSVar2 != (System_Collections_Generic_List_Card__o *)0x0) {
    if ((pSVar2->fields)._size < 1) {
      card.fields._value = (Mahjong_Card_Fields)0;
LAB_181d6fd65:
      SiChuanMahjongPanel__Gang(__this,card,(MethodInfo *)0x0);
      return;
    }
    acts = (System_Collections_Generic_List_ActionType__o *)
           FUN_18011e230(System_Collections_Generic_List<ActionType>_TypeInfo);
    System_Collections_Generic_List<npcBriefConfig>___ctor
              (acts,Method_System_Collections_Generic_List<ActionType>__ctor__);
    pMVar3 = (__this->fields)._table;
    if ((pMVar3 != (Mahjong_Table_o *)0x0) &&
       (pMVar4 = (pMVar3->fields)._characters, pMVar4 != (Mahjong_Character_array *)0x0)) {
      if ((uint)pMVar4->max_length < 4) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pMVar5 = (__this->fields)._sel;
      if ((pMVar5 != (Mahjong_CharacterCard_o *)0x0) &&
         (pMVar4->m_Items[3] != (Mahjong_Character_o *)0x0)) {
        Mahjong_Character__CalcActionsForSelect
                  (pMVar4->m_Items[3],(Mahjong_Card_o)(pMVar5->fields).card.fields._value,acts,
                   (System_Collections_Generic_List_Card__o *)0x0,false,(MethodInfo *)0x0);
        if (acts != (System_Collections_Generic_List_ActionType__o *)0x0) {
          cVar9 = System_Collections_Generic_List<ParticleSystemVertexStream>__Contains(acts,3);
          if (cVar9 != '\0') {
            pSVar2 = (__this->fields)._gangList;
            pMVar5 = (__this->fields)._sel;
            if ((pMVar5 == (Mahjong_CharacterCard_o *)0x0) ||
               (pSVar2 == (System_Collections_Generic_List_Card__o *)0x0)) goto LAB_181d6ffc4;
            cVar9 = FUN_180016cc0(pSVar2,(pMVar5->fields).card.fields._value);
            if (cVar9 == '\0') {
              pSVar2 = (__this->fields)._gangList;
              pMVar5 = (__this->fields)._sel;
              if ((pMVar5 == (Mahjong_CharacterCard_o *)0x0) ||
                 (pSVar2 == (System_Collections_Generic_List_Card__o *)0x0)) goto LAB_181d6ffc4;
              FUN_180016d80(pSVar2,(pMVar5->fields).card.fields._value);
            }
          }
          pSVar2 = (__this->fields)._gangList;
          if (pSVar2 != (System_Collections_Generic_List_Card__o *)0x0) {
            iVar1 = (pSVar2->fields)._size;
            if (iVar1 < 2) {
              if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
                System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
              }
              card.fields._value =
                   (Mahjong_Card_Fields)((pSVar2->fields)._items)->m_Items[0].fields._value;
              goto LAB_181d6fd65;
            }
            pUVar6 = (__this->fields).gangTip;
            if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar6,1,0);
              pUVar6 = (__this->fields).gangTip;
              if (pUVar6 != (UnityEngine_GameObject_o *)0x0) {
                lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                                   (pUVar6,
                                    Method_UnityEngine_GameObject_GetComponent<MahjongGangTip>__);
                pSVar2 = (__this->fields)._gangList;
                if (lVar10 != 0) {
                  if (DAT_1826c42ac == '\0') {
                    local_28 = 0;
                    local_20 = 0;
                    local_18 = 0;
                    FUN_18011c660(*(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x31208 +
                                   DAT_1826bf490),
                                  *(undefined4 *)
                                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3120c +
                                   DAT_1826bf490),&local_28);
                    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                    DAT_1826c42ac = '\x01';
                  }
                  *(System_Collections_Generic_List_Card__o **)(lVar10 + 0x28) = pSVar2;
                  plVar7 = *(longlong **)(lVar10 + 0x20);
                  lVar11 = FUN_18011e230(System_Action<GameObject,_int>_TypeInfo);
                  puVar8 = Method_MahjongGangTip_ItemUpdate__;
                  *(undefined8 *)(lVar11 + 0x10) = *Method_MahjongGangTip_ItemUpdate__;
                  *(undefined8 **)(lVar11 + 0x28) = puVar8;
                  *(longlong *)(lVar11 + 0x20) = lVar10;
                  if (plVar7 != (longlong *)0x0) {
                    (**(code **)(*plVar7 + 0x1a0))(plVar7,lVar11,*(undefined8 *)(*plVar7 + 0x1a8));
                    plVar7 = *(longlong **)(lVar10 + 0x20);
                    if ((*(longlong *)(lVar10 + 0x28) != 0) && (plVar7 != (longlong *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x000181d6ffb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (**(code **)(*plVar7 + 0x1f0))
                                (plVar7,*(undefined4 *)(*(longlong *)(lVar10 + 0x28) + 0x18),
                                 *(undefined8 *)(*plVar7 + 0x1f8));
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
LAB_181d6ffc4:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_10 @ 181d6ffe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_10(SiChuanMahjongPanel_o *__this,bool t,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).musicBg;
  if (pUVar1 == (UnityEngine_AudioSource_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0(__this,CONCAT71(in_register_00000011,t));
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d7002e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar1,t);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_11 @ 181d70050

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_11(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).totalScore;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000181d700c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,1);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_13 @ 181d70100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_13(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).liuShui;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
      SiChuanMahjongPanel__UpdateLiuShui(__this,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_14 @ 181d701c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_14(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).totalScore;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000181d70231. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_15 @ 181d70270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_15(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).liuShui;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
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
                    /* WARNING: Could not recover jumptable at 0x000181d702e1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_16 @ 181d70320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_16(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_CanvasGroup_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).CanvasGroupCom;
  if (pUVar1 != (UnityEngine_CanvasGroup_o *)0x0) {
    if (DAT_1826d3d58 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.CanvasGroup::set_alpha(System.Single)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.CanvasGroup::set_alpha(System.Single)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d3d58 = pcVar4;
    }
    (*DAT_1826d3d58)(pUVar1,DAT_182365f50);
    pUVar2 = (__this->fields).helpContent;
    if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
      if (DAT_1826cc9b8 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cc9b8 = pcVar4;
      }
      cVar3 = (*DAT_1826cc9b8)(pUVar2);
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
                    /* WARNING: Could not recover jumptable at 0x000181d703de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(pUVar2,cVar3 == '\0');
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_17 @ 181d70430

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_17(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  pUVar1 = (__this->fields).helpContent;
  if (pUVar1 == (UnityEngine_GameObject_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x000181d70470. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826ccce0)(pUVar1,0);
  return;
}


// ==== SiChuanMahjongPanel$$<OnInit>b__77_18 @ 181d70490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnInit>b__77_18(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  Mahjong_Table_o *pMVar1;
  Mahjong_Character_array *pMVar2;
  System_Collections_Generic_List_HuCard__o *huCards;
  undefined8 uVar3;
  
  pMVar1 = (__this->fields)._table;
  if ((pMVar1 != (Mahjong_Table_o *)0x0) &&
     (pMVar2 = (pMVar1->fields)._characters, pMVar2 != (Mahjong_Character_array *)0x0)) {
    if ((uint)pMVar2->max_length < 4) {
      uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar3,0);
    }
    if (pMVar2->m_Items[3] != (Mahjong_Character_o *)0x0) {
      huCards = Mahjong_Character__GetAllHuCard
                          (pMVar2->m_Items[3],(Mahjong_Card_o)0x0,false,(MethodInfo *)0x0);
      SiChuanMahjongPanel__ShowJiaoTip(__this,huCards,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SiChuanMahjongPanel$$<OnEsc>b__118_0 @ 181d70500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SiChuanMahjongPanel__<OnEsc>b__118_0(SiChuanMahjongPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  
  if (DAT_1826d5945 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x43b14 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5945 = '\x01';
  }
  (__this->fields)._isHalfExit = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_UIManager__ExitPanel(__this_00,0x87,(MethodInfo *)0x0);
  return;
}


