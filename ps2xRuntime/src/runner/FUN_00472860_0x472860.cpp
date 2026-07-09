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

// Function: FUN_00472860
// Address: 0x472860 - 0x4728a0
void FUN_00472860_0x472860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00472860_0x472860");
#endif

    switch (ctx->pc) {
        case 0x472874u: goto label_472874;
        case 0x472890u: goto label_472890;
        default: break;
    }

    ctx->pc = 0x472860u;

    // 0x472860: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x472860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x472864: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x472864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x472868: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x472868u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47286c: 0xc11c9de  jal         func_472778
    ctx->pc = 0x47286Cu;
    SET_GPR_U32(ctx, 31, 0x472874u);
    ctx->pc = 0x472870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47286Cu;
    // 0x472870: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x47286Cu, 0x472874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472874u;
label_472874:
    // 0x472874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x472874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472878: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x472878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x47287c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47287cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x472880: 0x50820004  beql        $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x472880u;
    {
        const bool branch_taken_0x472880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x472880) {
            ctx->pc = 0x472884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x472880u;
            // 0x472884: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x472894u;
            goto label_472894;
        }
    }
    ctx->pc = 0x472888u;
    // 0x472888: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472888u;
    SET_GPR_U32(ctx, 31, 0x472890u);
    ctx->pc = 0x47288Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472888u;
    // 0x47288c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472888u, 0x472890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472890u;
label_472890:
    // 0x472890: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x472890u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_472894:
    // 0x472894: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x472894u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x472898: 0x3e00008  jr          $ra
    ctx->pc = 0x472898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47289Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472898u;
        // 0x47289c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x472898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4728A0u;
}
