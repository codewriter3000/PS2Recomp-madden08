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

// Function: FUN_0043e060
// Address: 0x43e060 - 0x43e0b0
void FUN_0043e060_0x43e060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043e060_0x43e060");
#endif

    switch (ctx->pc) {
        case 0x43e074u: goto label_43e074;
        case 0x43e094u: goto label_43e094;
        default: break;
    }

    ctx->pc = 0x43e060u;

    // 0x43e060: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43e060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43e064: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43e064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43e068: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43e068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43e06c: 0xc10f6a2  jal         func_43DA88
    ctx->pc = 0x43E06Cu;
    SET_GPR_U32(ctx, 31, 0x43E074u);
    ctx->pc = 0x43DA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA88u, 0x43E06Cu, 0x43E074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E074u;
label_43e074:
    // 0x43e074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x43e074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e078: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x43e078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x43e07c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43e07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e080: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x43e080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e084: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x43e084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x43e088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43e08c: 0xc19e3ba  jal         func_678EE8
    ctx->pc = 0x43E08Cu;
    SET_GPR_U32(ctx, 31, 0x43E094u);
    ctx->pc = 0x43E090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43E08Cu;
    // 0x43e090: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x678EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x678EE8u, 0x43E08Cu, 0x43E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43E094u;
label_43e094:
    // 0x43e094: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x43e094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43e098: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43e098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43e09c: 0x203802b  sltu        $s0, $s0, $v1
    ctx->pc = 0x43e09cu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x43e0a0: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x43e0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x43e0a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43e0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43e0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x43E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43E0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43E0A8u;
        // 0x43e0ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43E0B0u;
}
