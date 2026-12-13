// ==== RainSkyController.<ShowShanDian>d__29$$MoveNext @ 180015af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController_<ShowShanDian>d__29__MoveNext
               (RainSkyController__ShowShanDian_d__29_o *__this,MethodInfo *method)

{
  FUN_1805c48b0(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== RainSkyController$$EnableRain @ 1805c3780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__EnableRain(RainSkyController_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Material_array *pUVar2;
  UnityEngine_Material_o *pUVar3;
  bool bVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar8 = 0;
  if (DAT_1826c3ab5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c588 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c58c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab5 = '\x01';
  }
  pUVar2 = (__this->fields).materials;
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pUVar2->max_length;
      if ((int)uVar1 <= (int)uVar8) {
        return;
      }
      if (uVar1 <= uVar8) {
        uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar10,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar8];
      if (pUVar3 == (UnityEngine_Material_o *)0x0) break;
      lVar5 = UnityEngine_Object__get_name(pUVar3);
      if (lVar5 == STR_rmmk1dp_4K_Albedo_26fb0c0) {
LAB_1805c3aed:
        uVar10 = 3;
LAB_1805c3af3:
        UnityEngine_Material__SetInt(pUVar3,STR__Raindropsint_26fb958,uVar10,0);
      }
      else {
        if (((lVar5 != 0) && (STR_rmmk1dp_4K_Albedo_26fb0c0 != 0)) &&
           (iVar7 = *(int *)(lVar5 + 0x10), iVar7 == *(int *)(STR_rmmk1dp_4K_Albedo_26fb0c0 + 0x10))
           ) {
          plVar6 = (longlong *)(lVar5 + 0x14);
          plVar9 = (longlong *)(STR_rmmk1dp_4K_Albedo_26fb0c0 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar6 != *plVar9) || (plVar6[1] != plVar9[1])) || (plVar6[2] != plVar9[2])) {
              bVar4 = false;
              goto LAB_1805c38c8;
            }
            plVar6 = plVar6 + 3;
            plVar9 = plVar9 + 3;
          }
          if (0 < iVar7) {
            lVar5 = (longlong)plVar9 - (longlong)plVar6;
            do {
              if ((int)*plVar6 != *(int *)(lVar5 + (longlong)plVar6)) break;
              plVar6 = (longlong *)((longlong)plVar6 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar4 = iVar7 < 1;
LAB_1805c38c8:
          if (bVar4) goto LAB_1805c3aed;
        }
        lVar5 = UnityEngine_Object__get_name(pUVar3);
        if (lVar5 == STR_Street_symbols_01_26fbce8) {
LAB_1805c3ae5:
          uVar10 = 2;
          goto LAB_1805c3af3;
        }
        if (((lVar5 != 0) && (STR_Street_symbols_01_26fbce8 != 0)) &&
           (iVar7 = *(int *)(lVar5 + 0x10), iVar7 == *(int *)(STR_Street_symbols_01_26fbce8 + 0x10))
           ) {
          plVar6 = (longlong *)(lVar5 + 0x14);
          plVar9 = (longlong *)(STR_Street_symbols_01_26fbce8 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar6 != *plVar9) || (plVar6[1] != plVar9[1])) || (plVar6[2] != plVar9[2])) {
              bVar4 = false;
              goto LAB_1805c3978;
            }
            plVar6 = plVar6 + 3;
            plVar9 = plVar9 + 3;
          }
          if (0 < iVar7) {
            lVar5 = (longlong)plVar9 - (longlong)plVar6;
            do {
              if ((int)*plVar6 != *(int *)((longlong)plVar6 + lVar5)) break;
              plVar6 = (longlong *)((longlong)plVar6 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar4 = iVar7 < 1;
LAB_1805c3978:
          if (bVar4) goto LAB_1805c3ae5;
        }
        lVar5 = UnityEngine_Object__get_name(pUVar3);
        if (lVar5 == STR_Street_symbols_02_26fbbe0) goto LAB_1805c3ae5;
        if (((lVar5 != 0) && (STR_Street_symbols_02_26fbbe0 != 0)) &&
           (iVar7 = *(int *)(lVar5 + 0x10), iVar7 == *(int *)(STR_Street_symbols_02_26fbbe0 + 0x10))
           ) {
          plVar6 = (longlong *)(lVar5 + 0x14);
          plVar9 = (longlong *)(STR_Street_symbols_02_26fbbe0 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar6 != *plVar9) || (plVar6[1] != plVar9[1])) || (plVar6[2] != plVar9[2])) {
              bVar4 = false;
              goto LAB_1805c3a28;
            }
            plVar6 = plVar6 + 3;
            plVar9 = plVar9 + 3;
          }
          if (0 < iVar7) {
            lVar5 = (longlong)plVar9 - (longlong)plVar6;
            do {
              if ((int)*plVar6 != *(int *)((longlong)plVar6 + lVar5)) break;
              plVar6 = (longlong *)((longlong)plVar6 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar4 = iVar7 < 1;
LAB_1805c3a28:
          if (bVar4) goto LAB_1805c3ae5;
        }
        lVar5 = UnityEngine_Object__get_name(pUVar3);
        if (lVar5 == STR_Street_Water_26fbd08) {
LAB_1805c3ac4:
          uVar10 = 1;
          goto LAB_1805c3af3;
        }
        if (((lVar5 != 0) && (STR_Street_Water_26fbd08 != 0)) &&
           (iVar7 = *(int *)(lVar5 + 0x10), iVar7 == *(int *)(STR_Street_Water_26fbd08 + 0x10))) {
          plVar6 = (longlong *)(lVar5 + 0x14);
          plVar9 = (longlong *)(STR_Street_Water_26fbd08 + 0x14);
          for (; 0xb < iVar7; iVar7 = iVar7 + -0xc) {
            if (((*plVar6 != *plVar9) || (plVar6[1] != plVar9[1])) || (plVar6[2] != plVar9[2])) {
              bVar4 = false;
              goto LAB_1805c3ac0;
            }
            plVar6 = plVar6 + 3;
            plVar9 = plVar9 + 3;
          }
          if (0 < iVar7) {
            lVar5 = (longlong)plVar9 - (longlong)plVar6;
            do {
              if ((int)*plVar6 != *(int *)((longlong)plVar6 + lVar5)) break;
              plVar6 = (longlong *)((longlong)plVar6 + 4);
              iVar7 = iVar7 + -2;
            } while (0 < iVar7);
          }
          bVar4 = iVar7 < 1;
LAB_1805c3ac0:
          if (bVar4) goto LAB_1805c3ac4;
        }
      }
      uVar8 = uVar8 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RainSkyController$$DisAbleRain @ 1805c3b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__DisAbleRain(RainSkyController_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Material_array *pUVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar4 = 0;
  if (DAT_1826c3a8b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c580 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c584 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a8b = '\x01';
  }
  pUVar2 = (__this->fields).materials;
  if (pUVar2 != (UnityEngine_Material_array *)0x0) {
    while( true ) {
      uVar1 = (uint)pUVar2->max_length;
      if ((int)uVar1 <= (int)uVar4) {
        return;
      }
      if (uVar1 <= uVar4) {
        uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar3,0);
      }
      if (pUVar2->m_Items[(int)uVar4] == (UnityEngine_Material_o *)0x0) break;
      UnityEngine_Material__SetInt(pUVar2->m_Items[(int)uVar4],STR__Raindropsint_26fb958,0,0);
      uVar4 = uVar4 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RainSkyController$$Awake @ 1805c3c30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__Awake(RainSkyController_o *__this,MethodInfo *method)

{
  RainSkyController_o *pRVar1;
  char cVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aeb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c578 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c57c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aeb = '\x01';
  }
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  pRVar1 = RainSkyController_TypeInfo->static_fields->Inst;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Inequality(pRVar1,0,0);
  if (cVar2 == '\0') {
    if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(RainSkyController_TypeInfo);
    }
    RainSkyController_TypeInfo->static_fields->Inst = __this;
    RainSkyController__DisAbleRain(__this,(MethodInfo *)0x0);
    return;
  }
  if ((((Log_TypeInfo->_2).bitflags2 & 2) != 0) && ((Log_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  Log__Error(STR_______________rainskycontroller___26fbd20,(MethodInfo *)0x0);
  return;
}


// ==== RainSkyController$$CheckRainState @ 1805c3d80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__CheckRainState
               (RainSkyController_o *__this,int32_t mapType,MethodInfo *method)

{
  if ((__this->fields)._rainday != false) {
    if (mapType == 1) {
      RainSkyController__OnEnable(__this,(MethodInfo *)0x0);
      return;
    }
    if ((__this->fields)._isShowrain != false) {
      RainSkyController__set_isShowRain(__this,false,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== RainSkyController$$UpdateDay @ 1805c3db0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__UpdateDay(RainSkyController_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *__this_00;
  PlayerMoveController_o *__this_01;
  bool bVar4;
  int32_t iVar5;
  int iVar6;
  
  if (DAT_1826c3b0a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5b0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b0a = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (__this_00 = (pFVar3->fields).PlayerConf, __this_00 == (PlayerConf_o *)0x0))
  goto LAB_1805c3f5d;
  iVar5 = PlayerConf__get_Days(__this_00,(MethodInfo *)0x0);
  if (iVar5 < 9) {
    RainSkyController__set_isShowRain(__this,false,(MethodInfo *)0x0);
    (__this->fields)._rainday = false;
    (__this->fields).isBaiTian = false;
    (__this->fields).isHuangHun = false;
    (__this->fields).isNight = false;
    return;
  }
  if ((__this->fields)._rainday == false) {
    if ((__this->fields).isOpenRain == false) {
      iVar6 = UnityEngine_Random__RandomRangeInt(0);
      if (iVar6 < 0x15) {
        (__this->fields)._rainday = true;
        iVar5 = UnityEngine_Random__RandomRangeInt(1);
        (__this->fields).ContinueRainDays = iVar5;
        goto LAB_1805c3f08;
      }
LAB_1805c3e7c:
      (__this->fields)._rainday = false;
      (__this->fields).isBaiTian = false;
      (__this->fields).isHuangHun = false;
      bVar4 = false;
      goto LAB_1805c3e88;
    }
    (__this->fields)._rainday = true;
    (__this->fields).ContinueRainDays = 3;
    (__this->fields).isBaiTian = true;
    (__this->fields).isHuangHun = true;
    (__this->fields).isNight = true;
  }
  else {
    piVar1 = &(__this->fields).ContinueRainDays;
    *piVar1 = *piVar1 + -1;
    if ((__this->fields).ContinueRainDays < 1) goto LAB_1805c3e7c;
LAB_1805c3f08:
    iVar6 = UnityEngine_Random__RandomRangeInt(0,100);
    (__this->fields).isBaiTian = iVar6 < 0x32;
    (__this->fields).isHuangHun = true;
    iVar6 = UnityEngine_Random__RandomRangeInt(0);
    bVar4 = iVar6 < 0x32;
LAB_1805c3e88:
    (__this->fields).isNight = bVar4;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if ((pFVar3 == (FrameWork_PlayerManager_o *)0x0) ||
       (__this_01 = (pFVar3->fields).PlayerMove, __this_01 == (PlayerMoveController_o *)0x0)) {
      return;
    }
    PlayerMoveController__CheckMainPlayerRainState(__this_01,(MethodInfo *)0x0);
    return;
  }
LAB_1805c3f5d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RainSkyController$$get_isShowRain @ 1805c3f70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RainSkyController__get_isShowRain(RainSkyController_o *__this,MethodInfo *method)

{
  return (__this->fields)._isShowrain;
}


// ==== RainSkyController$$set_isShowRain @ 1805c3f80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__set_isShowRain(RainSkyController_o *__this,bool value,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerMoveController_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  longlong lVar4;
  code *pcVar5;
  System_Object_array *pParam;
  undefined8 uVar6;
  
  if (DAT_1826c3a9f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5c0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a9f = '\x01';
  }
  if (value != (__this->fields)._isShowrain) {
    (__this->fields)._isShowrain = value;
    if (value) {
      RainSkyController__EnableRain(__this,(MethodInfo *)0x0);
      Extension__SetVisable((__this->fields).raninEffect,true,(MethodInfo *)0x0);
      pUVar1 = (__this->fields).raninEffect;
      if (pUVar1 == (UnityEngine_GameObject_o *)0x0) goto LAB_1805c4110;
      lVar4 = UnityEngine_GameObject__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__);
      if (lVar4 == 0) goto LAB_1805c4110;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar5 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d25c0 = pcVar5;
      }
      (*DAT_1826d25c0)(lVar4,1);
    }
    else {
      RainSkyController__DisAbleRain(__this,(MethodInfo *)0x0);
      Extension__SetVisable((__this->fields).raninEffect,false,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) {
LAB_1805c4110:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if ((pFVar3 != (FrameWork_PlayerManager_o *)0x0) &&
       (__this_00 = (pFVar3->fields).PlayerMove, __this_00 != (PlayerMoveController_o *)0x0)) {
      PlayerMoveController__CheckMainPlayerRainState(__this_00,(MethodInfo *)0x0);
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
       (__this_01 = (pFVar2->fields).m_MessageManager,
       __this_01 != (FrameWork_MessageManager_o *)0x0)) {
      pParam = (System_Object_array *)
               Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                         (Method_System_Array_Empty<object>__);
      FrameWork_MessageManager__DelayDispatchMessage(__this_01,0x13aa,pParam,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== RainSkyController$$OnEnable @ 1805c4120

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__OnEnable(RainSkyController_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  
  if (DAT_1826c3ab7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5a0 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ab7 = '\x01';
  }
  if ((__this->fields)._rainday == false) {
    if ((__this->fields)._isShowrain == false) {
      return;
    }
    RainSkyController__set_isShowRain(__this,false,(MethodInfo *)0x0);
    return;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar2 != (FrameWork_GameManager_o *)0x0) &&
     (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 != (FrameWork_PlayerManager_o *)0x0)) {
    if ((pFVar3->fields)._curmaptype != 1) {
      return;
    }
    pPVar4 = (pFVar3->fields).PlayerConf;
    if (pPVar4 != (PlayerConf_o *)0x0) {
      iVar1 = (pPVar4->fields).hour;
      if (6 < iVar1) {
        if (iVar1 < 0x11) {
          RainSkyController__SetRainEffect(__this,(__this->fields).isBaiTian,(MethodInfo *)0x0);
          return;
        }
        if (iVar1 < 0x15) {
          RainSkyController__SetRainEffect(__this,(__this->fields).isHuangHun,(MethodInfo *)0x0);
          return;
        }
      }
      RainSkyController__SetRainEffect(__this,(__this->fields).isNight,(MethodInfo *)0x0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RainSkyController$$isRain @ 1805c4240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RainSkyController__isRain(RainSkyController_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3ac7 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5bc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ac7 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
      (pFVar3 = (pFVar2->fields).m_PlayerManager, pFVar3 == (FrameWork_PlayerManager_o *)0x0)) ||
     (pPVar4 = (pFVar3->fields).PlayerConf, pPVar4 == (PlayerConf_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  iVar1 = (pPVar4->fields).hour;
  if (6 < iVar1) {
    if (iVar1 < 0x11) {
      return (__this->fields).isBaiTian;
    }
    if (iVar1 < 0x15) {
      return (__this->fields).isHuangHun;
    }
  }
  return (__this->fields).isNight;
}


// ==== RainSkyController$$GoSmallisCheckRain @ 1805c4310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RainSkyController__GoSmallisCheckRain(RainSkyController_o *__this,MethodInfo *method)

{
  int iVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_PlayerManager_o *pFVar3;
  PlayerConf_o *pPVar4;
  char cVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3af6 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c590 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c594 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af6 = '\x01';
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pFVar2,0,0);
  if (cVar5 != '\0') {
    return false;
  }
  pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar2 != (FrameWork_GameManager_o *)0x0) {
    pFVar3 = (pFVar2->fields).m_PlayerManager;
    if (pFVar3 == (FrameWork_PlayerManager_o *)0x0) {
      return false;
    }
    pPVar4 = (pFVar3->fields).PlayerConf;
    if (pPVar4 != (PlayerConf_o *)0x0) {
      iVar1 = (pPVar4->fields).hour;
      if (6 < iVar1) {
        if (iVar1 < 0x11) {
          return (__this->fields).isBaiTian;
        }
        if (iVar1 < 0x15) {
          return (__this->fields).isHuangHun;
        }
      }
      return (__this->fields).isNight;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RainSkyController$$SetRainEffect @ 1805c4440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__SetRainEffect(RainSkyController_o *__this,bool timeRange,MethodInfo *method)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  bVar1 = (__this->fields)._isShowrain;
  if (timeRange) {
    if (bVar1 == false) {
      RainSkyController__set_isShowRain(__this,true,(MethodInfo *)0x0);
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
      iVar2 = (*DAT_1826cef00)(0x1e);
      (__this->fields).rangetime = (float)iVar2;
    }
  }
  else if (bVar1 != false) {
    RainSkyController__set_isShowRain(__this,false,(MethodInfo *)0x0);
    return;
  }
  return;
}


// ==== RainSkyController$$Update @ 1805c44d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__Update(RainSkyController_o *__this,MethodInfo *method)

{
  int iVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  longlong *local_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 local_54;
  longlong *local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  RainSkyController_o *local_30;
  undefined8 local_28;
  
  if ((__this->fields)._isShowrain == false) {
    return;
  }
  fVar6 = (__this->fields).rangetime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  fVar6 = fVar6 - fVar5;
  (__this->fields).rangetime = fVar6;
  if (0.0 < fVar6) {
    return;
  }
  if (DAT_1826cef00 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cef00 = pcVar2;
  }
  iVar1 = (*DAT_1826cef00)(0x1e);
  (__this->fields).rangetime = (float)iVar1;
  if (DAT_1826c3aa6 == '\0') {
    local_78 = (longlong *)0x0;
    uStack_70 = 0;
    uStack_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5ac + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa6 = '\x01';
  }
  local_54 = 0;
  local_28 = 0;
  local_30 = __this;
  lVar3 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (((*(longlong *)(lVar3 + 0x40) != 0) &&
      (local_50 = *(longlong **)(*(longlong *)(lVar3 + 0x40) + 0x18), local_50 != (longlong *)0x0))
     || (local_50 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0),
        local_50 != (longlong *)0x0)) {
    (**(code **)(*local_50 + 400))(local_50,*(undefined8 *)(*local_50 + 0x198));
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  local_58 = 0xffffffff;
  local_78 = local_50;
  FUN_181c9dc90(&local_78,&local_58,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RainSkyController_<ShowShanDian>d__29>__
               );
  return;
}


// ==== RainSkyController$$ShowShanDian @ 1805c46c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__ShowShanDian(RainSkyController_o *__this,MethodInfo *method)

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
  RainSkyController_o *local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa6 == '\0') {
    local_68 = (longlong *)0x0;
    uStack_60 = 0;
    uStack_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c5ac + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa6 = '\x01';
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
    if (plVar2 == (longlong *)0x0) goto LAB_1805c477b;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1805c477b:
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
  FUN_181c9dc90(&local_68,&local_48,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<RainSkyController_<ShowShanDian>d__29>__
               );
  return;
}


// ==== RainSkyController$$OnDisable @ 1805c47e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__OnDisable(RainSkyController_o *__this,MethodInfo *method)

{
  RainSkyController__set_isShowRain(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== RainSkyController$$Release @ 1805c47f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__Release(RainSkyController_o *__this,MethodInfo *method)

{
  (__this->fields)._rainday = false;
  (__this->fields).isBaiTian = false;
  (__this->fields).isHuangHun = false;
  (__this->fields).isNight = false;
  RainSkyController__set_isShowRain(__this,false,(MethodInfo *)0x0);
  return;
}


// ==== RainSkyController$$OnDestroy @ 1805c4810

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RainSkyController__OnDestroy(RainSkyController_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b14 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c598 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c59c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b14 = '\x01';
  }
  if ((((RainSkyController_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((RainSkyController_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050(RainSkyController_TypeInfo);
  }
  RainSkyController_TypeInfo->static_fields->Inst = (RainSkyController_o *)0x0;
  return;
}


