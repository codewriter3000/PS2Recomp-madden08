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

// Function: FUN_003c77e8
// Address: 0x3c77e8 - 0x3c7954
void FUN_003c77e8_0x3c77e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c77e8_0x3c77e8");
#endif

    switch (ctx->pc) {
        case 0x3c77e8u: goto label_3c77e8;
        case 0x3c77ecu: goto label_3c77ec;
        case 0x3c77f0u: goto label_3c77f0;
        case 0x3c77f4u: goto label_3c77f4;
        case 0x3c77f8u: goto label_3c77f8;
        case 0x3c77fcu: goto label_3c77fc;
        case 0x3c7800u: goto label_3c7800;
        case 0x3c7804u: goto label_3c7804;
        case 0x3c7808u: goto label_3c7808;
        case 0x3c780cu: goto label_3c780c;
        case 0x3c7810u: goto label_3c7810;
        case 0x3c7814u: goto label_3c7814;
        case 0x3c7818u: goto label_3c7818;
        case 0x3c781cu: goto label_3c781c;
        case 0x3c7820u: goto label_3c7820;
        case 0x3c7824u: goto label_3c7824;
        case 0x3c7828u: goto label_3c7828;
        case 0x3c782cu: goto label_3c782c;
        case 0x3c7830u: goto label_3c7830;
        case 0x3c7834u: goto label_3c7834;
        case 0x3c7838u: goto label_3c7838;
        case 0x3c783cu: goto label_3c783c;
        case 0x3c7840u: goto label_3c7840;
        case 0x3c7844u: goto label_3c7844;
        case 0x3c7848u: goto label_3c7848;
        case 0x3c784cu: goto label_3c784c;
        case 0x3c7850u: goto label_3c7850;
        case 0x3c7854u: goto label_3c7854;
        case 0x3c7858u: goto label_3c7858;
        case 0x3c785cu: goto label_3c785c;
        case 0x3c7860u: goto label_3c7860;
        case 0x3c7864u: goto label_3c7864;
        case 0x3c7868u: goto label_3c7868;
        case 0x3c786cu: goto label_3c786c;
        case 0x3c7870u: goto label_3c7870;
        case 0x3c7874u: goto label_3c7874;
        case 0x3c7878u: goto label_3c7878;
        case 0x3c787cu: goto label_3c787c;
        case 0x3c7880u: goto label_3c7880;
        case 0x3c7884u: goto label_3c7884;
        case 0x3c7888u: goto label_3c7888;
        case 0x3c788cu: goto label_3c788c;
        case 0x3c7890u: goto label_3c7890;
        case 0x3c7894u: goto label_3c7894;
        case 0x3c7898u: goto label_3c7898;
        case 0x3c789cu: goto label_3c789c;
        case 0x3c78a0u: goto label_3c78a0;
        case 0x3c78a4u: goto label_3c78a4;
        case 0x3c78a8u: goto label_3c78a8;
        case 0x3c78acu: goto label_3c78ac;
        case 0x3c78b0u: goto label_3c78b0;
        case 0x3c78b4u: goto label_3c78b4;
        case 0x3c78b8u: goto label_3c78b8;
        case 0x3c78bcu: goto label_3c78bc;
        case 0x3c78c0u: goto label_3c78c0;
        case 0x3c78c4u: goto label_3c78c4;
        case 0x3c78c8u: goto label_3c78c8;
        case 0x3c78ccu: goto label_3c78cc;
        case 0x3c78d0u: goto label_3c78d0;
        case 0x3c78d4u: goto label_3c78d4;
        case 0x3c78d8u: goto label_3c78d8;
        case 0x3c78dcu: goto label_3c78dc;
        case 0x3c78e0u: goto label_3c78e0;
        case 0x3c78e4u: goto label_3c78e4;
        case 0x3c78e8u: goto label_3c78e8;
        case 0x3c78ecu: goto label_3c78ec;
        case 0x3c78f0u: goto label_3c78f0;
        case 0x3c78f4u: goto label_3c78f4;
        case 0x3c78f8u: goto label_3c78f8;
        case 0x3c78fcu: goto label_3c78fc;
        case 0x3c7900u: goto label_3c7900;
        case 0x3c7904u: goto label_3c7904;
        case 0x3c7908u: goto label_3c7908;
        case 0x3c790cu: goto label_3c790c;
        case 0x3c7910u: goto label_3c7910;
        case 0x3c7914u: goto label_3c7914;
        case 0x3c7918u: goto label_3c7918;
        case 0x3c791cu: goto label_3c791c;
        case 0x3c7920u: goto label_3c7920;
        case 0x3c7924u: goto label_3c7924;
        case 0x3c7928u: goto label_3c7928;
        case 0x3c792cu: goto label_3c792c;
        case 0x3c7930u: goto label_3c7930;
        case 0x3c7934u: goto label_3c7934;
        case 0x3c7938u: goto label_3c7938;
        case 0x3c793cu: goto label_3c793c;
        case 0x3c7940u: goto label_3c7940;
        case 0x3c7944u: goto label_3c7944;
        case 0x3c7948u: goto label_3c7948;
        case 0x3c794cu: goto label_3c794c;
        case 0x3c7950u: goto label_3c7950;
        default: break;
    }

    ctx->pc = 0x3c77e8u;

label_3c77e8:
    // 0x3c77e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c77e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3c77ec:
    // 0x3c77ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c77ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3c77f0:
    // 0x3c77f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3c77f4:
    // 0x3c77f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c77f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c77f8:
    // 0x3c77f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c77f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c77fc:
    // 0x3c77fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c77fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3c7800:
    // 0x3c7800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c7800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c7804:
    // 0x3c7804: 0xc115d5a  jal         func_457568
label_3c7808:
    if (ctx->pc == 0x3C7808u) {
        ctx->pc = 0x3C7808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7804u;
        // 0x3c7808: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C780Cu;
        goto label_3c780c;
    }
    ctx->pc = 0x3C7804u;
    SET_GPR_U32(ctx, 31, 0x3C780Cu);
    ctx->pc = 0x3C7808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7804u;
    // 0x3c7808: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C7804u, 0x3C780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C780Cu;
label_3c780c:
    // 0x3c780c: 0xc115ad6  jal         func_456B58
label_3c7810:
    if (ctx->pc == 0x3C7810u) {
        ctx->pc = 0x3C7810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C780Cu;
        // 0x3c7810: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7814u;
        goto label_3c7814;
    }
    ctx->pc = 0x3C780Cu;
    SET_GPR_U32(ctx, 31, 0x3C7814u);
    ctx->pc = 0x3C7810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C780Cu;
    // 0x3c7810: 0xae200028  sw          $zero, 0x28($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3C780Cu, 0x3C7814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7814u;
label_3c7814:
    // 0x3c7814: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3c7814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3c7818:
    // 0x3c7818: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3c7818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3c781c:
    // 0x3c781c: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3c781cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3c7820:
    // 0x3c7820: 0xa0f809  jalr        $a1
label_3c7824:
    if (ctx->pc == 0x3C7824u) {
        ctx->pc = 0x3C7824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7820u;
        // 0x3c7824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7828u;
        goto label_3c7828;
    }
    ctx->pc = 0x3C7820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C7828u);
        ctx->pc = 0x3C7824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7820u;
        // 0x3c7824: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7820u, 0x3C7828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7828u;
label_3c7828:
    // 0x3c7828: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c7828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c782c:
    // 0x3c782c: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x3c782cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_3c7830:
    // 0x3c7830: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x3c7830u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3c7834:
    // 0x3c7834: 0xa0f809  jalr        $a1
label_3c7838:
    if (ctx->pc == 0x3C7838u) {
        ctx->pc = 0x3C7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7834u;
        // 0x3c7838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C783Cu;
        goto label_3c783c;
    }
    ctx->pc = 0x3C7834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C783Cu);
        ctx->pc = 0x3C7838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7834u;
        // 0x3c7838: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7834u, 0x3C783Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C783Cu;
label_3c783c:
    // 0x3c783c: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c783cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3c7840:
    // 0x3c7840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c7840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c7844:
    // 0x3c7844: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x3c7844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
label_3c7848:
    // 0x3c7848: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_3c784c:
    if (ctx->pc == 0x3C784Cu) {
        ctx->pc = 0x3C784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7848u;
        // 0x3c784c: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7850u;
        goto label_3c7850;
    }
    ctx->pc = 0x3C7848u;
    {
        const bool branch_taken_0x3c7848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7848u;
        // 0x3c784c: 0x3c020019  lui         $v0, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7848) {
            ctx->pc = 0x3C7928u;
            goto label_3c7928;
        }
    }
    ctx->pc = 0x3C7850u;
label_3c7850:
    // 0x3c7850: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c7850u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3c7854:
    // 0x3c7854: 0x2442a920  addiu       $v0, $v0, -0x56E0
    ctx->pc = 0x3c7854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945056));
label_3c7858:
    // 0x3c7858: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c7858u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3c785c:
    // 0x3c785c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c785cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3c7860:
    // 0x3c7860: 0x800008  jr          $a0
label_3c7864:
    if (ctx->pc == 0x3C7864u) {
        ctx->pc = 0x3C7868u;
        goto label_3c7868;
    }
    ctx->pc = 0x3C7860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C7868u: goto label_3c7868;
            case 0x3C78B8u: goto label_3c78b8;
            case 0x3C78E0u: goto label_3c78e0;
            case 0x3C78F4u: goto label_3c78f4;
            case 0x3C7908u: goto label_3c7908;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7860u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C7868u;
label_3c7868:
    // 0x3c7868: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3c7868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3c786c:
    // 0x3c786c: 0xc0f32aa  jal         func_3CCAA8
label_3c7870:
    if (ctx->pc == 0x3C7870u) {
        ctx->pc = 0x3C7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C786Cu;
        // 0x3c7870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7874u;
        goto label_3c7874;
    }
    ctx->pc = 0x3C786Cu;
    SET_GPR_U32(ctx, 31, 0x3C7874u);
    ctx->pc = 0x3C7870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C786Cu;
    // 0x3c7870: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAA8u, 0x3C786Cu, 0x3C7874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7874u;
label_3c7874:
    // 0x3c7874: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3c7874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c7878:
    // 0x3c7878: 0x84440168  lh          $a0, 0x168($v0)
    ctx->pc = 0x3c7878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 360)));
label_3c787c:
    // 0x3c787c: 0x8c43016c  lw          $v1, 0x16C($v0)
    ctx->pc = 0x3c787cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 364)));
label_3c7880:
    // 0x3c7880: 0x60f809  jalr        $v1
label_3c7884:
    if (ctx->pc == 0x3C7884u) {
        ctx->pc = 0x3C7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7880u;
        // 0x3c7884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7888u;
        goto label_3c7888;
    }
    ctx->pc = 0x3C7880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C7888u);
        ctx->pc = 0x3C7884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7880u;
        // 0x3c7884: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7880u, 0x3C7888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C7888u;
label_3c7888:
    // 0x3c7888: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c7888u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c788c:
    // 0x3c788c: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x3c788cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3c7890:
    // 0x3c7890: 0x84c40158  lh          $a0, 0x158($a2)
    ctx->pc = 0x3c7890u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 344)));
label_3c7894:
    // 0x3c7894: 0x8cc2015c  lw          $v0, 0x15C($a2)
    ctx->pc = 0x3c7894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 348)));
label_3c7898:
    // 0x3c7898: 0x40f809  jalr        $v0
label_3c789c:
    if (ctx->pc == 0x3C789Cu) {
        ctx->pc = 0x3C789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7898u;
        // 0x3c789c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78A0u;
        goto label_3c78a0;
    }
    ctx->pc = 0x3C7898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C78A0u);
        ctx->pc = 0x3C789Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7898u;
        // 0x3c789c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7898u, 0x3C78A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C78A0u;
label_3c78a0:
    // 0x3c78a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c78a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c78a4:
    // 0x3c78a4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3c78a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_3c78a8:
    // 0x3c78a8: 0xc115d5a  jal         func_457568
label_3c78ac:
    if (ctx->pc == 0x3C78ACu) {
        ctx->pc = 0x3C78ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78A8u;
        // 0x3c78ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78B0u;
        goto label_3c78b0;
    }
    ctx->pc = 0x3C78A8u;
    SET_GPR_U32(ctx, 31, 0x3C78B0u);
    ctx->pc = 0x3C78ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C78A8u;
    // 0x3c78ac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C78A8u, 0x3C78B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C78B0u;
label_3c78b0:
    // 0x3c78b0: 0x10000023  b           . + 4 + (0x23 << 2)
label_3c78b4:
    if (ctx->pc == 0x3C78B4u) {
        ctx->pc = 0x3C78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78B0u;
        // 0x3c78b4: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78B8u;
        goto label_3c78b8;
    }
    ctx->pc = 0x3C78B0u;
    {
        const bool branch_taken_0x3c78b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C78B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78B0u;
        // 0x3c78b4: 0xae300030  sw          $s0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c78b0) {
            ctx->pc = 0x3C7940u;
            goto label_3c7940;
        }
    }
    ctx->pc = 0x3C78B8u;
label_3c78b8:
    // 0x3c78b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3c78b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3c78bc:
    // 0x3c78bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c78bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c78c0:
    // 0x3c78c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c78c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c78c4:
    // 0x3c78c4: 0x24a52488  addiu       $a1, $a1, 0x2488
    ctx->pc = 0x3c78c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9352));
label_3c78c8:
    // 0x3c78c8: 0xc0e3cea  jal         func_38F3A8
label_3c78cc:
    if (ctx->pc == 0x3C78CCu) {
        ctx->pc = 0x3C78CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78C8u;
        // 0x3c78cc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78D0u;
        goto label_3c78d0;
    }
    ctx->pc = 0x3C78C8u;
    SET_GPR_U32(ctx, 31, 0x3C78D0u);
    ctx->pc = 0x3C78CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C78C8u;
    // 0x3c78cc: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C78C8u, 0x3C78D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C78D0u;
label_3c78d0:
    // 0x3c78d0: 0xc0f32ac  jal         func_3CCAB0
label_3c78d4:
    if (ctx->pc == 0x3C78D4u) {
        ctx->pc = 0x3C78D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78D0u;
        // 0x3c78d4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78D8u;
        goto label_3c78d8;
    }
    ctx->pc = 0x3C78D0u;
    SET_GPR_U32(ctx, 31, 0x3C78D8u);
    ctx->pc = 0x3C78D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C78D0u;
    // 0x3c78d4: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CCAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CCAB0u, 0x3C78D0u, 0x3C78D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C78D8u;
label_3c78d8:
    // 0x3c78d8: 0x1000001a  b           . + 4 + (0x1A << 2)
label_3c78dc:
    if (ctx->pc == 0x3C78DCu) {
        ctx->pc = 0x3C78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78D8u;
        // 0x3c78dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78E0u;
        goto label_3c78e0;
    }
    ctx->pc = 0x3C78D8u;
    {
        const bool branch_taken_0x3c78d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78D8u;
        // 0x3c78dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c78d8) {
            ctx->pc = 0x3C7944u;
            goto label_3c7944;
        }
    }
    ctx->pc = 0x3C78E0u;
label_3c78e0:
    // 0x3c78e0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c78e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c78e4:
    // 0x3c78e4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c78e4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c78e8:
    // 0x3c78e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c78e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c78ec:
    // 0x3c78ec: 0x1000000a  b           . + 4 + (0xA << 2)
label_3c78f0:
    if (ctx->pc == 0x3C78F0u) {
        ctx->pc = 0x3C78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78ECu;
        // 0x3c78f0: 0x24a5a8e0  addiu       $a1, $a1, -0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944992));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C78F4u;
        goto label_3c78f4;
    }
    ctx->pc = 0x3C78ECu;
    {
        const bool branch_taken_0x3c78ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C78F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C78ECu;
        // 0x3c78f0: 0x24a5a8e0  addiu       $a1, $a1, -0x5720 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c78ec) {
            ctx->pc = 0x3C7918u;
            goto label_3c7918;
        }
    }
    ctx->pc = 0x3C78F4u;
label_3c78f4:
    // 0x3c78f4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c78f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c78f8:
    // 0x3c78f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c78f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c78fc:
    // 0x3c78fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c78fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7900:
    // 0x3c7900: 0x10000005  b           . + 4 + (0x5 << 2)
label_3c7904:
    if (ctx->pc == 0x3C7904u) {
        ctx->pc = 0x3C7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7900u;
        // 0x3c7904: 0x24a5a8f0  addiu       $a1, $a1, -0x5710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945008));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7908u;
        goto label_3c7908;
    }
    ctx->pc = 0x3C7900u;
    {
        const bool branch_taken_0x3c7900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7900u;
        // 0x3c7904: 0x24a5a8f0  addiu       $a1, $a1, -0x5710 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7900) {
            ctx->pc = 0x3C7918u;
            goto label_3c7918;
        }
    }
    ctx->pc = 0x3C7908u;
label_3c7908:
    // 0x3c7908: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7908u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c790c:
    // 0x3c790c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c790cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7910:
    // 0x3c7910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7914:
    // 0x3c7914: 0x24a5a900  addiu       $a1, $a1, -0x5700
    ctx->pc = 0x3c7914u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945024));
label_3c7918:
    // 0x3c7918: 0xc0e3cea  jal         func_38F3A8
label_3c791c:
    if (ctx->pc == 0x3C791Cu) {
        ctx->pc = 0x3C791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7918u;
        // 0x3c791c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7920u;
        goto label_3c7920;
    }
    ctx->pc = 0x3C7918u;
    SET_GPR_U32(ctx, 31, 0x3C7920u);
    ctx->pc = 0x3C791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7918u;
    // 0x3c791c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7918u, 0x3C7920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7920u;
label_3c7920:
    // 0x3c7920: 0x10000008  b           . + 4 + (0x8 << 2)
label_3c7924:
    if (ctx->pc == 0x3C7924u) {
        ctx->pc = 0x3C7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7920u;
        // 0x3c7924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7928u;
        goto label_3c7928;
    }
    ctx->pc = 0x3C7920u;
    {
        const bool branch_taken_0x3c7920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7920u;
        // 0x3c7924: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7920) {
            ctx->pc = 0x3C7944u;
            goto label_3c7944;
        }
    }
    ctx->pc = 0x3C7928u;
label_3c7928:
    // 0x3c7928: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c7928u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3c792c:
    // 0x3c792c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c792cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3c7930:
    // 0x3c7930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c7930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3c7934:
    // 0x3c7934: 0x24a5a910  addiu       $a1, $a1, -0x56F0
    ctx->pc = 0x3c7934u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945040));
label_3c7938:
    // 0x3c7938: 0xc0e3cea  jal         func_38F3A8
label_3c793c:
    if (ctx->pc == 0x3C793Cu) {
        ctx->pc = 0x3C793Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7938u;
        // 0x3c793c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7940u;
        goto label_3c7940;
    }
    ctx->pc = 0x3C7938u;
    SET_GPR_U32(ctx, 31, 0x3C7940u);
    ctx->pc = 0x3C793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7938u;
    // 0x3c793c: 0x24c62480  addiu       $a2, $a2, 0x2480 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C7938u, 0x3C7940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7940u;
label_3c7940:
    // 0x3c7940: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c7940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c7944:
    // 0x3c7944: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c7944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7948:
    // 0x3c7948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c794c:
    // 0x3c794c: 0x3e00008  jr          $ra
label_3c7950:
    if (ctx->pc == 0x3C7950u) {
        ctx->pc = 0x3C7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C794Cu;
        // 0x3c7950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C7954u;
        goto label_fallthrough_0x3c794c;
    }
    ctx->pc = 0x3C794Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C794Cu;
        // 0x3c7950: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C794Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c794c:
    ctx->pc = 0x3C7954u;
}
