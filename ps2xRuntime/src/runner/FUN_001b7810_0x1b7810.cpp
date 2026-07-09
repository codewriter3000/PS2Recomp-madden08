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

// Function: FUN_001b7810
// Address: 0x1b7810 - 0x1b7910
void FUN_001b7810_0x1b7810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b7810_0x1b7810");
#endif

    switch (ctx->pc) {
        case 0x1b783cu: goto label_1b783c;
        case 0x1b7854u: goto label_1b7854;
        case 0x1b7868u: goto label_1b7868;
        case 0x1b78c4u: goto label_1b78c4;
        case 0x1b78e0u: goto label_1b78e0;
        case 0x1b78f4u: goto label_1b78f4;
        default: break;
    }

    ctx->pc = 0x1b7810u;

    // 0x1b7810: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1b7810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1b7814: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1b7814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1b7818: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1b7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1b781c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1b781cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7820: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1b7820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7824: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b7824u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b7828: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1b7828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1b782c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b782cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7830: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1b7830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1b7834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B7834u;
    SET_GPR_U32(ctx, 31, 0x1B783Cu);
    ctx->pc = 0x1B7838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7834u;
    // 0x1b7838: 0x24a5dc40  addiu       $a1, $a1, -0x23C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B7834u, 0x1B783Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B783Cu;
label_1b783c:
    // 0x1b783c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b783cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7840: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1B7840u;
    {
        const bool branch_taken_0x1b7840 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b7840) {
            ctx->pc = 0x1B7844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B7840u;
            // 0x1b7844: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B786Cu;
            goto label_1b786c;
        }
    }
    ctx->pc = 0x1B7848u;
    // 0x1b7848: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b7848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b784c: 0xc074018  jal         func_1D0060
    ctx->pc = 0x1B784Cu;
    SET_GPR_U32(ctx, 31, 0x1B7854u);
    ctx->pc = 0x1B7850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B784Cu;
    // 0x1b7850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0060u, 0x1B784Cu, 0x1B7854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7854u;
label_1b7854:
    // 0x1b7854: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b7854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7858: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B7858u;
    {
        const bool branch_taken_0x1b7858 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7858u;
        // 0x1b785c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7858) {
            ctx->pc = 0x1B786Cu;
            goto label_1b786c;
        }
    }
    ctx->pc = 0x1B7860u;
    // 0x1b7860: 0xc06d900  jal         func_1B6400
    ctx->pc = 0x1B7860u;
    SET_GPR_U32(ctx, 31, 0x1B7868u);
    ctx->pc = 0x1B7864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7860u;
    // 0x1b7864: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6400u, 0x1B7860u, 0x1B7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7868u;
label_1b7868:
    // 0x1b7868: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b7868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b786c:
    // 0x1b786c: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1B786Cu;
    {
        const bool branch_taken_0x1b786c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B786Cu;
        // 0x1b7870: 0x3c050088  lui         $a1, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b786c) {
            ctx->pc = 0x1B78CCu;
            goto label_1b78cc;
        }
    }
    ctx->pc = 0x1B7874u;
    // 0x1b7874: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x1b7874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x1b7878: 0x24a536d0  addiu       $a1, $a1, 0x36D0
    ctx->pc = 0x1b7878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14032));
    // 0x1b787c: 0x24080100  addiu       $t0, $zero, 0x100
    ctx->pc = 0x1b787cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x1b7880: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1b7880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1b7884: 0x24060011  addiu       $a2, $zero, 0x11
    ctx->pc = 0x1b7884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1b7888: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1b7888u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x1b788c: 0x24090010  addiu       $t1, $zero, 0x10
    ctx->pc = 0x1b788cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1b7890: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1b7890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1b7894: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1b7894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7898: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1b7898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1b789c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x1b789cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1b78a0: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x1b78a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x1b78a4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1b78a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1b78a8: 0xa7a80016  sh          $t0, 0x16($sp)
    ctx->pc = 0x1b78a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 8));
    // 0x1b78ac: 0xa7a60018  sh          $a2, 0x18($sp)
    ctx->pc = 0x1b78acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 6));
    // 0x1b78b0: 0xa7a7001a  sh          $a3, 0x1A($sp)
    ctx->pc = 0x1b78b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 7));
    // 0x1b78b4: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x1b78b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1b78b8: 0xa7a9001c  sh          $t1, 0x1C($sp)
    ctx->pc = 0x1b78b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 9));
    // 0x1b78bc: 0xc06d8d8  jal         func_1B6360
    ctx->pc = 0x1B78BCu;
    SET_GPR_U32(ctx, 31, 0x1B78C4u);
    ctx->pc = 0x1B78C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78BCu;
    // 0x1b78c0: 0xa3a20014  sb          $v0, 0x14($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 20), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6360u, 0x1B78BCu, 0x1B78C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78C4u;
label_1b78c4:
    // 0x1b78c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B78C4u;
    {
        const bool branch_taken_0x1b78c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B78C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78C4u;
        // 0x1b78c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b78c4) {
            ctx->pc = 0x1B78D0u;
            goto label_1b78d0;
        }
    }
    ctx->pc = 0x1B78CCu;
label_1b78cc:
    // 0x1b78cc: 0x24100088  addiu       $s0, $zero, 0x88
    ctx->pc = 0x1b78ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_1b78d0:
    // 0x1b78d0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B78D0u;
    {
        const bool branch_taken_0x1b78d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b78d0) {
            ctx->pc = 0x1B78E4u;
            goto label_1b78e4;
        }
    }
    ctx->pc = 0x1B78D8u;
    // 0x1b78d8: 0xc06dc06  jal         func_1B7018
    ctx->pc = 0x1B78D8u;
    SET_GPR_U32(ctx, 31, 0x1B78E0u);
    ctx->pc = 0x1B78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78D8u;
    // 0x1b78dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7018u, 0x1B78D8u, 0x1B78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78E0u;
label_1b78e0:
    // 0x1b78e0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1b78e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b78e4:
    // 0x1b78e4: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B78E4u;
    {
        const bool branch_taken_0x1b78e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B78E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B78E4u;
        // 0x1b78e8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b78e4) {
            ctx->pc = 0x1B78F8u;
            goto label_1b78f8;
        }
    }
    ctx->pc = 0x1B78ECu;
    // 0x1b78ec: 0xc06d950  jal         func_1B6540
    ctx->pc = 0x1B78ECu;
    SET_GPR_U32(ctx, 31, 0x1B78F4u);
    ctx->pc = 0x1B78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B78ECu;
    // 0x1b78f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6540u, 0x1B78ECu, 0x1B78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B78F4u;
label_1b78f4:
    // 0x1b78f4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1b78f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1b78f8:
    // 0x1b78f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1b78f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b78fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1b78fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b7900: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1b7900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b7904: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1b7904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b7908: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B790Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7908u;
        // 0x1b790c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7910u;
}
