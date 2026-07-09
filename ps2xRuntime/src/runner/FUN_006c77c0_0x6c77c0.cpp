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

// Function: FUN_006c77c0
// Address: 0x6c77c0 - 0x6c7a58
void FUN_006c77c0_0x6c77c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c77c0_0x6c77c0");
#endif

    switch (ctx->pc) {
        case 0x6c7808u: goto label_6c7808;
        case 0x6c7818u: goto label_6c7818;
        case 0x6c7828u: goto label_6c7828;
        case 0x6c7838u: goto label_6c7838;
        case 0x6c7848u: goto label_6c7848;
        case 0x6c785cu: goto label_6c785c;
        case 0x6c786cu: goto label_6c786c;
        case 0x6c787cu: goto label_6c787c;
        case 0x6c788cu: goto label_6c788c;
        case 0x6c78a8u: goto label_6c78a8;
        case 0x6c78b8u: goto label_6c78b8;
        case 0x6c78c8u: goto label_6c78c8;
        case 0x6c78d8u: goto label_6c78d8;
        case 0x6c78f4u: goto label_6c78f4;
        case 0x6c7904u: goto label_6c7904;
        case 0x6c7914u: goto label_6c7914;
        case 0x6c7934u: goto label_6c7934;
        case 0x6c7950u: goto label_6c7950;
        case 0x6c7974u: goto label_6c7974;
        case 0x6c7988u: goto label_6c7988;
        case 0x6c799cu: goto label_6c799c;
        case 0x6c79b4u: goto label_6c79b4;
        case 0x6c79c4u: goto label_6c79c4;
        case 0x6c79d4u: goto label_6c79d4;
        case 0x6c79e4u: goto label_6c79e4;
        case 0x6c79f4u: goto label_6c79f4;
        case 0x6c7a34u: goto label_6c7a34;
        default: break;
    }

    ctx->pc = 0x6c77c0u;

    // 0x6c77c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6c77c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6c77c4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6c77c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6c77c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6c77c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6c77cc: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6c77ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6c77d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c77d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c77d4: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6c77d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c77d8: 0x2c62001e  sltiu       $v0, $v1, 0x1E
    ctx->pc = 0x6c77d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x6c77dc: 0x10400097  beqz        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x6C77DCu;
    {
        const bool branch_taken_0x6c77dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C77E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C77DCu;
        // 0x6c77e0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c77dc) {
            ctx->pc = 0x6C7A3Cu;
            goto label_6c7a3c;
        }
    }
    ctx->pc = 0x6C77E4u;
    // 0x6c77e4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6c77e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6c77e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c77e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c77ec: 0x24426d30  addiu       $v0, $v0, 0x6D30
    ctx->pc = 0x6c77ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27952));
    // 0x6c77f0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c77f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c77f4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6c77f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c77f8: 0x800008  jr          $a0
    ctx->pc = 0x6C77F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6C7800u: goto label_6c7800;
            case 0x6C7810u: goto label_6c7810;
            case 0x6C7820u: goto label_6c7820;
            case 0x6C7830u: goto label_6c7830;
            case 0x6C7840u: goto label_6c7840;
            case 0x6C7850u: goto label_6c7850;
            case 0x6C7864u: goto label_6c7864;
            case 0x6C7874u: goto label_6c7874;
            case 0x6C7884u: goto label_6c7884;
            case 0x6C7894u: goto label_6c7894;
            case 0x6C78B0u: goto label_6c78b0;
            case 0x6C78C0u: goto label_6c78c0;
            case 0x6C78D0u: goto label_6c78d0;
            case 0x6C78E0u: goto label_6c78e0;
            case 0x6C78FCu: goto label_6c78fc;
            case 0x6C790Cu: goto label_6c790c;
            case 0x6C791Cu: goto label_6c791c;
            case 0x6C793Cu: goto label_6c793c;
            case 0x6C7958u: goto label_6c7958;
            case 0x6C797Cu: goto label_6c797c;
            case 0x6C7990u: goto label_6c7990;
            case 0x6C79A4u: goto label_6c79a4;
            case 0x6C79BCu: goto label_6c79bc;
            case 0x6C79CCu: goto label_6c79cc;
            case 0x6C79DCu: goto label_6c79dc;
            case 0x6C79ECu: goto label_6c79ec;
            case 0x6C79FCu: goto label_6c79fc;
            case 0x6C7A08u: goto label_6c7a08;
            case 0x6C7A3Cu: goto label_6c7a3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C77F8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6C7800u;
label_6c7800:
    // 0x6c7800: 0xc1b1574  jal         func_6C55D0
    ctx->pc = 0x6C7800u;
    SET_GPR_U32(ctx, 31, 0x6C7808u);
    ctx->pc = 0x6C55D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C55D0u, 0x6C7800u, 0x6C7808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7808u;
label_6c7808:
    // 0x6c7808: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x6C7808u;
    {
        const bool branch_taken_0x6c7808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C780Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7808u;
        // 0x6c780c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7808) {
            ctx->pc = 0x6C7A48u;
            goto label_6c7a48;
        }
    }
    ctx->pc = 0x6C7810u;
label_6c7810:
    // 0x6c7810: 0xc1b15a6  jal         func_6C5698
    ctx->pc = 0x6C7810u;
    SET_GPR_U32(ctx, 31, 0x6C7818u);
    ctx->pc = 0x6C5698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5698u, 0x6C7810u, 0x6C7818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7818u;
label_6c7818:
    // 0x6c7818: 0x1000008b  b           . + 4 + (0x8B << 2)
    ctx->pc = 0x6C7818u;
    {
        const bool branch_taken_0x6c7818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7818u;
        // 0x6c781c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7818) {
            ctx->pc = 0x6C7A48u;
            goto label_6c7a48;
        }
    }
    ctx->pc = 0x6C7820u;
label_6c7820:
    // 0x6c7820: 0xc1b15ce  jal         func_6C5738
    ctx->pc = 0x6C7820u;
    SET_GPR_U32(ctx, 31, 0x6C7828u);
    ctx->pc = 0x6C7824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7820u;
    // 0x6c7824: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5738u, 0x6C7820u, 0x6C7828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7828u;
label_6c7828:
    // 0x6c7828: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x6C7828u;
    {
        const bool branch_taken_0x6c7828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7828u;
        // 0x6c782c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7828) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7830u;
label_6c7830:
    // 0x6c7830: 0xc1b15e8  jal         func_6C57A0
    ctx->pc = 0x6C7830u;
    SET_GPR_U32(ctx, 31, 0x6C7838u);
    ctx->pc = 0x6C57A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C57A0u, 0x6C7830u, 0x6C7838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7838u;
label_6c7838:
    // 0x6c7838: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x6C7838u;
    {
        const bool branch_taken_0x6c7838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7838u;
        // 0x6c783c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7838) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7840u;
label_6c7840:
    // 0x6c7840: 0xc1b1620  jal         func_6C5880
    ctx->pc = 0x6C7840u;
    SET_GPR_U32(ctx, 31, 0x6C7848u);
    ctx->pc = 0x6C5880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5880u, 0x6C7840u, 0x6C7848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7848u;
label_6c7848:
    // 0x6c7848: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x6C7848u;
    {
        const bool branch_taken_0x6c7848 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7848u;
        // 0x6c784c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7848) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7850u;
label_6c7850:
    // 0x6c7850: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x6c7850u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c7854: 0xc1b162c  jal         func_6C58B0
    ctx->pc = 0x6C7854u;
    SET_GPR_U32(ctx, 31, 0x6C785Cu);
    ctx->pc = 0x6C7858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7854u;
    // 0x6c7858: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C58B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C58B0u, 0x6C7854u, 0x6C785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C785Cu;
label_6c785c:
    // 0x6c785c: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x6C785Cu;
    {
        const bool branch_taken_0x6c785c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C785Cu;
        // 0x6c7860: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c785c) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7864u;
label_6c7864:
    // 0x6c7864: 0xc1b176c  jal         func_6C5DB0
    ctx->pc = 0x6C7864u;
    SET_GPR_U32(ctx, 31, 0x6C786Cu);
    ctx->pc = 0x6C5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5DB0u, 0x6C7864u, 0x6C786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C786Cu;
label_6c786c:
    // 0x6c786c: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x6C786Cu;
    {
        const bool branch_taken_0x6c786c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C786Cu;
        // 0x6c7870: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c786c) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7874u;
label_6c7874:
    // 0x6c7874: 0xc1b176e  jal         func_6C5DB8
    ctx->pc = 0x6C7874u;
    SET_GPR_U32(ctx, 31, 0x6C787Cu);
    ctx->pc = 0x6C5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5DB8u, 0x6C7874u, 0x6C787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C787Cu;
label_6c787c:
    // 0x6c787c: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x6C787Cu;
    {
        const bool branch_taken_0x6c787c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C787Cu;
        // 0x6c7880: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c787c) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7884u;
label_6c7884:
    // 0x6c7884: 0xc1b1770  jal         func_6C5DC0
    ctx->pc = 0x6C7884u;
    SET_GPR_U32(ctx, 31, 0x6C788Cu);
    ctx->pc = 0x6C5DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5DC0u, 0x6C7884u, 0x6C788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C788Cu;
label_6c788c:
    // 0x6c788c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x6C788Cu;
    {
        const bool branch_taken_0x6c788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C788Cu;
        // 0x6c7890: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c788c) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7894u;
label_6c7894:
    // 0x6c7894: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6c7894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c7898: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6c7898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c789c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6c789cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c78a0: 0xc1b1772  jal         func_6C5DC8
    ctx->pc = 0x6C78A0u;
    SET_GPR_U32(ctx, 31, 0x6C78A8u);
    ctx->pc = 0x6C78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C78A0u;
    // 0x6c78a4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5DC8u, 0x6C78A0u, 0x6C78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C78A8u;
label_6c78a8:
    // 0x6c78a8: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x6C78A8u;
    {
        const bool branch_taken_0x6c78a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C78A8u;
        // 0x6c78ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c78a8) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C78B0u;
label_6c78b0:
    // 0x6c78b0: 0xc1b17b0  jal         func_6C5EC0
    ctx->pc = 0x6C78B0u;
    SET_GPR_U32(ctx, 31, 0x6C78B8u);
    ctx->pc = 0x6C78B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C78B0u;
    // 0x6c78b4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5EC0u, 0x6C78B0u, 0x6C78B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C78B8u;
label_6c78b8:
    // 0x6c78b8: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x6C78B8u;
    {
        const bool branch_taken_0x6c78b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C78B8u;
        // 0x6c78bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c78b8) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C78C0u;
label_6c78c0:
    // 0x6c78c0: 0xc1b17d2  jal         func_6C5F48
    ctx->pc = 0x6C78C0u;
    SET_GPR_U32(ctx, 31, 0x6C78C8u);
    ctx->pc = 0x6C5F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5F48u, 0x6C78C0u, 0x6C78C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C78C8u;
label_6c78c8:
    // 0x6c78c8: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x6C78C8u;
    {
        const bool branch_taken_0x6c78c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C78C8u;
        // 0x6c78cc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c78c8) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C78D0u;
label_6c78d0:
    // 0x6c78d0: 0xc1b17d4  jal         func_6C5F50
    ctx->pc = 0x6C78D0u;
    SET_GPR_U32(ctx, 31, 0x6C78D8u);
    ctx->pc = 0x6C78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C78D0u;
    // 0x6c78d4: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5F50u, 0x6C78D0u, 0x6C78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C78D8u;
label_6c78d8:
    // 0x6c78d8: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x6C78D8u;
    {
        const bool branch_taken_0x6c78d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C78D8u;
        // 0x6c78dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c78d8) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C78E0u;
label_6c78e0:
    // 0x6c78e0: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6c78e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c78e4: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6c78e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c78e8: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6c78e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c78ec: 0xc1b17e0  jal         func_6C5F80
    ctx->pc = 0x6C78ECu;
    SET_GPR_U32(ctx, 31, 0x6C78F4u);
    ctx->pc = 0x6C78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C78ECu;
    // 0x6c78f0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5F80u, 0x6C78ECu, 0x6C78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C78F4u;
label_6c78f4:
    // 0x6c78f4: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x6C78F4u;
    {
        const bool branch_taken_0x6c78f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C78F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C78F4u;
        // 0x6c78f8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c78f4) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C78FCu;
label_6c78fc:
    // 0x6c78fc: 0xc1b17f6  jal         func_6C5FD8
    ctx->pc = 0x6C78FCu;
    SET_GPR_U32(ctx, 31, 0x6C7904u);
    ctx->pc = 0x6C5FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5FD8u, 0x6C78FCu, 0x6C7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7904u;
label_6c7904:
    // 0x6c7904: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x6C7904u;
    {
        const bool branch_taken_0x6c7904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7904u;
        // 0x6c7908: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7904) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C790Cu;
label_6c790c:
    // 0x6c790c: 0xc1b17f8  jal         func_6C5FE0
    ctx->pc = 0x6C790Cu;
    SET_GPR_U32(ctx, 31, 0x6C7914u);
    ctx->pc = 0x6C7910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C790Cu;
    // 0x6c7910: 0x8d240000  lw          $a0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C5FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C5FE0u, 0x6C790Cu, 0x6C7914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7914u;
label_6c7914:
    // 0x6c7914: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x6C7914u;
    {
        const bool branch_taken_0x6c7914 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7914u;
        // 0x6c7918: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7914) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C791Cu;
label_6c791c:
    // 0x6c791c: 0x8d220008  lw          $v0, 0x8($t1)
    ctx->pc = 0x6c791cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6c7920: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x6c7920u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c7924: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6c7924u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c7928: 0x95240000  lhu         $a0, 0x0($t1)
    ctx->pc = 0x6c7928u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c792c: 0xc1b180a  jal         func_6C6028
    ctx->pc = 0x6C792Cu;
    SET_GPR_U32(ctx, 31, 0x6C7934u);
    ctx->pc = 0x6C7930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C792Cu;
    // 0x6c7930: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6028u, 0x6C792Cu, 0x6C7934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7934u;
label_6c7934:
    // 0x6c7934: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6C7934u;
    {
        const bool branch_taken_0x6c7934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7934u;
        // 0x6c7938: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7934) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C793Cu;
label_6c793c:
    // 0x6c793c: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x6c793cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c7940: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6c7940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c7944: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6c7944u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c7948: 0xc1b1858  jal         func_6C6160
    ctx->pc = 0x6C7948u;
    SET_GPR_U32(ctx, 31, 0x6C7950u);
    ctx->pc = 0x6C794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7948u;
    // 0x6c794c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6160u, 0x6C7948u, 0x6C7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7950u;
label_6c7950:
    // 0x6c7950: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6C7950u;
    {
        const bool branch_taken_0x6c7950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7950u;
        // 0x6c7954: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7950) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7958u;
label_6c7958:
    // 0x6c7958: 0x8d22000c  lw          $v0, 0xC($t1)
    ctx->pc = 0x6c7958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 12)));
    // 0x6c795c: 0x95260008  lhu         $a2, 0x8($t1)
    ctx->pc = 0x6c795cu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x6c7960: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x6c7960u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c7964: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x6c7964u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c7968: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x6c7968u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c796c: 0xc1b1870  jal         func_6C61C0
    ctx->pc = 0x6C796Cu;
    SET_GPR_U32(ctx, 31, 0x6C7974u);
    ctx->pc = 0x6C7970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C796Cu;
    // 0x6c7970: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C61C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C61C0u, 0x6C796Cu, 0x6C7974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7974u;
label_6c7974:
    // 0x6c7974: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x6C7974u;
    {
        const bool branch_taken_0x6c7974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7974u;
        // 0x6c7978: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7974) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C797Cu;
label_6c797c:
    // 0x6c797c: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x6c797cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c7980: 0xc1b1902  jal         func_6C6408
    ctx->pc = 0x6C7980u;
    SET_GPR_U32(ctx, 31, 0x6C7988u);
    ctx->pc = 0x6C7984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7980u;
    // 0x6c7984: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6408u, 0x6C7980u, 0x6C7988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7988u;
label_6c7988:
    // 0x6c7988: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x6C7988u;
    {
        const bool branch_taken_0x6c7988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C798Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7988u;
        // 0x6c798c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7988) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7990u;
label_6c7990:
    // 0x6c7990: 0x95250004  lhu         $a1, 0x4($t1)
    ctx->pc = 0x6c7990u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x6c7994: 0xc1b1928  jal         func_6C64A0
    ctx->pc = 0x6C7994u;
    SET_GPR_U32(ctx, 31, 0x6C799Cu);
    ctx->pc = 0x6C7998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7994u;
    // 0x6c7998: 0x95240000  lhu         $a0, 0x0($t1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C64A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C64A0u, 0x6C7994u, 0x6C799Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C799Cu;
label_6c799c:
    // 0x6c799c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6C799Cu;
    {
        const bool branch_taken_0x6c799c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C79A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C799Cu;
        // 0x6c79a0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c799c) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C79A4u;
label_6c79a4:
    // 0x6c79a4: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x6c79a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c79a8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x6c79a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6c79ac: 0xc1b1da4  jal         func_6C7690
    ctx->pc = 0x6C79ACu;
    SET_GPR_U32(ctx, 31, 0x6C79B4u);
    ctx->pc = 0x6C79B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C79ACu;
    // 0x6c79b0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7690u, 0x6C79ACu, 0x6C79B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C79B4u;
label_6c79b4:
    // 0x6c79b4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x6C79B4u;
    {
        const bool branch_taken_0x6c79b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C79B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C79B4u;
        // 0x6c79b8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c79b4) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C79BCu;
label_6c79bc:
    // 0x6c79bc: 0xc1b1538  jal         func_6C54E0
    ctx->pc = 0x6C79BCu;
    SET_GPR_U32(ctx, 31, 0x6C79C4u);
    ctx->pc = 0x6C54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C54E0u, 0x6C79BCu, 0x6C79C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C79C4u;
label_6c79c4:
    // 0x6c79c4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6C79C4u;
    {
        const bool branch_taken_0x6c79c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C79C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C79C4u;
        // 0x6c79c8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c79c4) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C79CCu;
label_6c79cc:
    // 0x6c79cc: 0xc1b1dea  jal         func_6C77A8
    ctx->pc = 0x6C79CCu;
    SET_GPR_U32(ctx, 31, 0x6C79D4u);
    ctx->pc = 0x6C77A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C77A8u, 0x6C79CCu, 0x6C79D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C79D4u;
label_6c79d4:
    // 0x6c79d4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x6C79D4u;
    {
        const bool branch_taken_0x6c79d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C79D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C79D4u;
        // 0x6c79d8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c79d4) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C79DCu;
label_6c79dc:
    // 0x6c79dc: 0xc1b1da6  jal         func_6C7698
    ctx->pc = 0x6C79DCu;
    SET_GPR_U32(ctx, 31, 0x6C79E4u);
    ctx->pc = 0x6C7698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7698u, 0x6C79DCu, 0x6C79E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C79E4u;
label_6c79e4:
    // 0x6c79e4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C79E4u;
    {
        const bool branch_taken_0x6c79e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C79E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C79E4u;
        // 0x6c79e8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c79e4) {
            ctx->pc = 0x6C7A48u;
            goto label_6c7a48;
        }
    }
    ctx->pc = 0x6C79ECu;
label_6c79ec:
    // 0x6c79ec: 0xc1b1db0  jal         func_6C76C0
    ctx->pc = 0x6C79ECu;
    SET_GPR_U32(ctx, 31, 0x6C79F4u);
    ctx->pc = 0x6C76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C76C0u, 0x6C79ECu, 0x6C79F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C79F4u;
label_6c79f4:
    // 0x6c79f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6C79F4u;
    {
        const bool branch_taken_0x6c79f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C79F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C79F4u;
        // 0x6c79f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c79f4) {
            ctx->pc = 0x6C7A48u;
            goto label_6c7a48;
        }
    }
    ctx->pc = 0x6C79FCu;
label_6c79fc:
    // 0x6c79fc: 0x8f82bc54  lw          $v0, -0x43AC($gp)
    ctx->pc = 0x6c79fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c7a00: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6C7A00u;
    {
        const bool branch_taken_0x6c7a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7A00u;
        // 0x6c7a04: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7a00) {
            ctx->pc = 0x6C7A44u;
            goto label_6c7a44;
        }
    }
    ctx->pc = 0x6C7A08u;
label_6c7a08:
    // 0x6c7a08: 0x91230000  lbu         $v1, 0x0($t1)
    ctx->pc = 0x6c7a08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x6c7a0c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c7a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c7a10: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7A10u;
    {
        const bool branch_taken_0x6c7a10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C7A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7A10u;
        // 0x6c7a14: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7a10) {
            ctx->pc = 0x6C7A24u;
            goto label_6c7a24;
        }
    }
    ctx->pc = 0x6C7A18u;
    // 0x6c7a18: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c7a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c7a1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C7A1Cu;
    {
        const bool branch_taken_0x6c7a1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7A1Cu;
        // 0x6c7a20: 0x2444c9c8  addiu       $a0, $v0, -0x3638 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7a1c) {
            ctx->pc = 0x6C7A28u;
            goto label_6c7a28;
        }
    }
    ctx->pc = 0x6C7A24u;
label_6c7a24:
    // 0x6c7a24: 0x2444c9b8  addiu       $a0, $v0, -0x3648
    ctx->pc = 0x6c7a24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953400));
label_6c7a28:
    // 0x6c7a28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6c7a28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7a2c: 0xc0988da  jal         func_262368
    ctx->pc = 0x6C7A2Cu;
    SET_GPR_U32(ctx, 31, 0x6C7A34u);
    ctx->pc = 0x6C7A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7A2Cu;
    // 0x6c7a30: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x6C7A2Cu, 0x6C7A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7A34u;
label_6c7a34:
    // 0x6c7a34: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7A34u;
    {
        const bool branch_taken_0x6c7a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7A34u;
        // 0x6c7a38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7a34) {
            ctx->pc = 0x6C7A48u;
            goto label_6c7a48;
        }
    }
    ctx->pc = 0x6C7A3Cu;
label_6c7a3c:
    // 0x6c7a3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C7A3Cu;
    {
        const bool branch_taken_0x6c7a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7A3Cu;
        // 0x6c7a40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7a3c) {
            ctx->pc = 0x6C7A48u;
            goto label_6c7a48;
        }
    }
    ctx->pc = 0x6C7A44u;
label_6c7a44:
    // 0x6c7a44: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c7a48:
    // 0x6c7a48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6c7a48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c7a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7a50: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7A50u;
        // 0x6c7a54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7A58u;
}
