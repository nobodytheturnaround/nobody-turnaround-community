// ==== NetBarNpcTable$$Start @ 18050e7a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__Start(NetBarNpcTable_o *__this,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).Display;
  if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826ce748 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826ce748 = pcVar2;
    }
    lVar3 = (*DAT_1826ce748)(pUVar1);
    if (lVar3 != 0) {
      if (*(uint *)(lVar3 + 0x18) < 2) {
        uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar4,0);
      }
      (__this->fields).nowDis = *(UnityEngine_Material_o **)(lVar3 + 0x28);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarNpcTable$$ChangeStateToService @ 18050e830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__ChangeStateToService(NetBarNpcTable_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3717 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34910 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34914 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3717 = '\x01';
  }
  uVar3 = STR_change_2710a18;
  pUVar1 = (__this->fields).m_anima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826d1a40 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0(
                                  "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                  );
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826d1a40 = pcVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x00018050e8dd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826d1a40)(pUVar1,uVar3,1);
  return;
}


// ==== NetBarNpcTable$$ChangeStateToIdle @ 18050e900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__ChangeStateToIdle(NetBarNpcTable_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  UnityEngine_MeshRenderer_o *pUVar2;
  UnityEngine_Material_o *pUVar3;
  code *pcVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36d9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34908 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3490c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d9 = '\x01';
  }
  uVar7 = STR_change_2710a18;
  pUVar1 = (__this->fields).m_anima;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826d1a40 = pcVar4;
    }
    (*DAT_1826d1a40)(pUVar1,uVar7,0);
    pUVar2 = (__this->fields).Display;
    if (pUVar2 != (UnityEngine_MeshRenderer_o *)0x0) {
      if (DAT_1826ce748 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce748 = pcVar4;
      }
      plVar5 = (longlong *)(*DAT_1826ce748)(pUVar2);
      pUVar3 = (__this->fields).nowDis;
      if (plVar5 != (longlong *)0x0) {
        if (pUVar3 != (UnityEngine_Material_o *)0x0) {
          lVar6 = FUN_18011e180(pUVar3,*(undefined8 *)(*plVar5 + 0x40));
          if (lVar6 == 0) {
            uVar7 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar7,0);
          }
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar7,0);
        }
        plVar5[5] = (longlong)pUVar3;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarNpcTable$$BlueScreenOfDeath @ 18050ea80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__BlueScreenOfDeath(NetBarNpcTable_o *__this,int32_t state,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  UnityEngine_Material_o *pUVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  if (state != 2) {
    return;
  }
  pUVar1 = (__this->fields).Display;
  if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826ce748 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce748 = pcVar3;
    }
    plVar4 = (longlong *)(*DAT_1826ce748)(pUVar1);
    pUVar2 = (__this->fields).blueDis;
    if (plVar4 != (longlong *)0x0) {
      if ((pUVar2 != (UnityEngine_Material_o *)0x0) &&
         (lVar5 = FUN_18011e180(pUVar2,*(undefined8 *)(*plVar4 + 0x40)), lVar5 == 0)) {
        uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      if (*(uint *)(plVar4 + 3) < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      plVar4[5] = (longlong)pUVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarNpcTable$$BSODSuccess @ 18050eb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__BSODSuccess(NetBarNpcTable_o *__this,MethodInfo *method)

{
  UnityEngine_MeshRenderer_o *pUVar1;
  UnityEngine_Material_o *pUVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar1 = (__this->fields).Display;
  if (pUVar1 != (UnityEngine_MeshRenderer_o *)0x0) {
    if (DAT_1826ce748 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Renderer::GetMaterialArray()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Renderer::GetMaterialArray()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ce748 = pcVar3;
    }
    plVar4 = (longlong *)(*DAT_1826ce748)(pUVar1);
    pUVar2 = (__this->fields).nowDis;
    if (plVar4 != (longlong *)0x0) {
      if (pUVar2 != (UnityEngine_Material_o *)0x0) {
        lVar5 = FUN_18011e180(pUVar2,*(undefined8 *)(*plVar4 + 0x40));
        if (lVar5 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
      }
      if (*(uint *)(plVar4 + 3) < 2) {
        uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar6,0);
      }
      plVar4[5] = (longlong)pUVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarNpcTable$$ResetNeed @ 18050ec00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__ResetNeed(NetBarNpcTable_o *__this,MethodInfo *method)

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36ac == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34918 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3491c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36ac = '\x01';
  }
  (__this->fields).uineed = (NetBarUIGuestNeeds_o *)0x0;
  lVar1 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x1c) = 0xffffffff;
  return;
}


// ==== NetBarNpcTable$$AddNeed @ 18050eca0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNpcTable__AddNeed
               (NetBarNpcTable_o *__this,NetBarUIGuestNeeds_o *need,int32_t state,MethodInfo *method
               )

{
  longlong lVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36cd == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34900 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34904 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36cd = '\x01';
  }
  if (need != (NetBarUIGuestNeeds_o *)0x0) {
    (need->fields).npc = __this;
    (__this->fields).uineed = need;
    lVar1 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
    if (lVar1 != 0) {
      *(int32_t *)(lVar1 + 0x1c) = state;
      lVar1 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
      if (lVar1 != 0) {
        *(undefined4 *)(lVar1 + 0x18) = 1;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


