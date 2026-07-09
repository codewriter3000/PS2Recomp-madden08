#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_002db700
// Address: 0x2db700 - 0x2db7b8
void FUN_002db700_0x2db700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002db700_0x2db700");
#endif

    switch (ctx->pc) {
        case 0x2db700u: goto label_2db700;
        case 0x2db704u: goto label_2db704;
        case 0x2db708u: goto label_2db708;
        case 0x2db70cu: goto label_2db70c;
        case 0x2db710u: goto label_2db710;
        case 0x2db714u: goto label_2db714;
        case 0x2db718u: goto label_2db718;
        case 0x2db71cu: goto label_2db71c;
        case 0x2db720u: goto label_2db720;
        case 0x2db724u: goto label_2db724;
        case 0x2db728u: goto label_2db728;
        case 0x2db72cu: goto label_2db72c;
        case 0x2db730u: goto label_2db730;
        case 0x2db734u: goto label_2db734;
        case 0x2db738u: goto label_2db738;
        case 0x2db73cu: goto label_2db73c;
        case 0x2db740u: goto label_2db740;
        case 0x2db744u: goto label_2db744;
        case 0x2db748u: goto label_2db748;
        case 0x2db74cu: goto label_2db74c;
        case 0x2db750u: goto label_2db750;
        case 0x2db754u: goto label_2db754;
        case 0x2db758u: goto label_2db758;
        case 0x2db75cu: goto label_2db75c;
        case 0x2db760u: goto label_2db760;
        case 0x2db764u: goto label_2db764;
        case 0x2db768u: goto label_2db768;
        case 0x2db76cu: goto label_2db76c;
        case 0x2db770u: goto label_2db770;
        case 0x2db774u: goto label_2db774;
        case 0x2db778u: goto label_2db778;
        case 0x2db77cu: goto label_2db77c;
        case 0x2db780u: goto label_2db780;
        case 0x2db784u: goto label_2db784;
        case 0x2db788u: goto label_2db788;
        case 0x2db78cu: goto label_2db78c;
        case 0x2db790u: goto label_2db790;
        case 0x2db794u: goto label_2db794;
        case 0x2db798u: goto label_2db798;
        case 0x2db79cu: goto label_2db79c;
        case 0x2db7a0u: goto label_2db7a0;
        case 0x2db7a4u: goto label_2db7a4;
        case 0x2db7a8u: goto label_2db7a8;
        case 0x2db7acu: goto label_2db7ac;
        case 0x2db7b0u: goto label_2db7b0;
        case 0x2db7b4u: goto label_2db7b4;
        default: break;
    }

    ctx->pc = 0x2db700u;

label_2db700:
    // 0x2db700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2db700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2db704:
    // 0x2db704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2db704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2db708:
    // 0x2db708: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2db708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2db70c:
    // 0x2db70c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2db70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2db710:
    // 0x2db710: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2db710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2db714:
    // 0x2db714: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2db714u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2db718:
    // 0x2db718: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2db718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2db71c:
    // 0x2db71c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2db71cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2db720:
    // 0x2db720: 0xc0c81fc  jal         func_3207F0
label_2db724:
    if (ctx->pc == 0x2DB724u) {
        ctx->pc = 0x2DB724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB720u;
        // 0x2db724: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB728u;
        goto label_2db728;
    }
    ctx->pc = 0x2DB720u;
    SET_GPR_U32(ctx, 31, 0x2DB728u);
    ctx->pc = 0x2DB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB720u;
    // 0x2db724: 0x24a57d60  addiu       $a1, $a1, 0x7D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3207F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3207F0u, 0x2DB720u, 0x2DB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB728u;
label_2db728:
    // 0x2db728: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2db728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db72c:
    // 0x2db72c: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2db72cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2db730:
    // 0x2db730: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2db730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2db734:
    // 0x2db734: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2db734u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2db738:
    // 0x2db738: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2db738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2db73c:
    // 0x2db73c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db73cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db740:
    // 0x2db740: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db744:
    // 0x2db744: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db744u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db748:
    // 0x2db748: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db74c:
    if (ctx->pc == 0x2DB74Cu) {
        ctx->pc = 0x2DB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB748u;
        // 0x2db74c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB750u;
        goto label_2db750;
    }
    ctx->pc = 0x2DB748u;
    {
        const bool branch_taken_0x2db748 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB748u;
        // 0x2db74c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db748) {
            ctx->pc = 0x2DB764u;
            goto label_2db764;
        }
    }
    ctx->pc = 0x2DB750u;
label_2db750:
    // 0x2db750: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db754:
    // 0x2db754: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db758:
    // 0x2db758: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db75c:
    // 0x2db75c: 0xa0f809  jalr        $a1
label_2db760:
    if (ctx->pc == 0x2DB760u) {
        ctx->pc = 0x2DB764u;
        goto label_2db764;
    }
    ctx->pc = 0x2DB75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB764u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB75Cu, 0x2DB764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB764u;
label_2db764:
    // 0x2db764: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2db764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2db768:
    // 0x2db768: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x2db768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
label_2db76c:
    // 0x2db76c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2db76cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2db770:
    // 0x2db770: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2db770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2db774:
    // 0x2db774: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2db774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2db778:
    // 0x2db778: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2db77c:
    if (ctx->pc == 0x2DB77Cu) {
        ctx->pc = 0x2DB77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB778u;
        // 0x2db77c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB780u;
        goto label_2db780;
    }
    ctx->pc = 0x2DB778u;
    {
        const bool branch_taken_0x2db778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DB77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB778u;
        // 0x2db77c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2db778) {
            ctx->pc = 0x2DB794u;
            goto label_2db794;
        }
    }
    ctx->pc = 0x2DB780u;
label_2db780:
    // 0x2db780: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2db780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2db784:
    // 0x2db784: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2db784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2db788:
    // 0x2db788: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2db788u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2db78c:
    // 0x2db78c: 0xa0f809  jalr        $a1
label_2db790:
    if (ctx->pc == 0x2DB790u) {
        ctx->pc = 0x2DB794u;
        goto label_2db794;
    }
    ctx->pc = 0x2DB78Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DB794u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB78Cu, 0x2DB794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DB794u;
label_2db794:
    // 0x2db794: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2db794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2db798:
    // 0x2db798: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2db798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2db79c:
    // 0x2db79c: 0xc0b6ce2  jal         func_2DB388
label_2db7a0:
    if (ctx->pc == 0x2DB7A0u) {
        ctx->pc = 0x2DB7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB79Cu;
        // 0x2db7a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB7A4u;
        goto label_2db7a4;
    }
    ctx->pc = 0x2DB79Cu;
    SET_GPR_U32(ctx, 31, 0x2DB7A4u);
    ctx->pc = 0x2DB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DB79Cu;
    // 0x2db7a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DB388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DB388u, 0x2DB79Cu, 0x2DB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DB7A4u;
label_2db7a4:
    // 0x2db7a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2db7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2db7a8:
    // 0x2db7a8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2db7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2db7ac:
    // 0x2db7ac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2db7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2db7b0:
    // 0x2db7b0: 0x3e00008  jr          $ra
label_2db7b4:
    if (ctx->pc == 0x2DB7B4u) {
        ctx->pc = 0x2DB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB7B0u;
        // 0x2db7b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DB7B8u;
        goto label_fallthrough_0x2db7b0;
    }
    ctx->pc = 0x2DB7B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DB7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DB7B0u;
        // 0x2db7b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DB7B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2db7b0:
    ctx->pc = 0x2DB7B8u;
}
