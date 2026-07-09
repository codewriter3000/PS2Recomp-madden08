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

// Function: FUN_00399818
// Address: 0x399818 - 0x39987c
void FUN_00399818_0x399818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399818_0x399818");
#endif

    switch (ctx->pc) {
        case 0x399838u: goto label_399838;
        case 0x399844u: goto label_399844;
        case 0x399854u: goto label_399854;
        case 0x399860u: goto label_399860;
        case 0x399868u: goto label_399868;
        default: break;
    }

    ctx->pc = 0x399818u;

    // 0x399818: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x399818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39981c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39981cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399820: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x399820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x399824: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x399824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x399828: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x399828u;
    {
        const bool branch_taken_0x399828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39982Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399828u;
        // 0x39982c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399828) {
            ctx->pc = 0x399860u;
            goto label_399860;
        }
    }
    ctx->pc = 0x399830u;
    // 0x399830: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399830u;
    SET_GPR_U32(ctx, 31, 0x399838u);
    ctx->pc = 0x399834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399830u;
    // 0x399834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399830u, 0x399838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399838u;
label_399838:
    // 0x399838: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x399838u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39983c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39983Cu;
    SET_GPR_U32(ctx, 31, 0x399844u);
    ctx->pc = 0x399840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39983Cu;
    // 0x399840: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39983Cu, 0x399844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399844u;
label_399844:
    // 0x399844: 0x8f8436f8  lw          $a0, 0x36F8($gp)
    ctx->pc = 0x399844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14072)));
    // 0x399848: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x399848u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39984c: 0xc0e6504  jal         func_399410
    ctx->pc = 0x39984Cu;
    SET_GPR_U32(ctx, 31, 0x399854u);
    ctx->pc = 0x399850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39984Cu;
    // 0x399850: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399410u, 0x39984Cu, 0x399854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399854u;
label_399854:
    // 0x399854: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399858: 0xc0e0e8e  jal         func_383A38
    ctx->pc = 0x399858u;
    SET_GPR_U32(ctx, 31, 0x399860u);
    ctx->pc = 0x39985Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399858u;
    // 0x39985c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383A38u, 0x399858u, 0x399860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399860u;
label_399860:
    // 0x399860: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399860u;
    SET_GPR_U32(ctx, 31, 0x399868u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399860u, 0x399868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399868u;
label_399868:
    // 0x399868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x399868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39986c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39986cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x399870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x399874: 0x3e00008  jr          $ra
    ctx->pc = 0x399874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399874u;
        // 0x399878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39987Cu;
}
