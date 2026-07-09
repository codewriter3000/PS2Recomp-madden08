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

// Function: FUN_006fb280
// Address: 0x6fb280 - 0x6fb2b8
void FUN_006fb280_0x6fb280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb280_0x6fb280");
#endif

    switch (ctx->pc) {
        case 0x6fb290u: goto label_6fb290;
        case 0x6fb298u: goto label_6fb298;
        default: break;
    }

    ctx->pc = 0x6fb280u;

    // 0x6fb280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fb280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fb284: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fb284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fb288: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fb288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fb28c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6fb28cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fb290:
    // 0x6fb290: 0xc1becae  jal         func_6FB2B8
    ctx->pc = 0x6FB290u;
    SET_GPR_U32(ctx, 31, 0x6FB298u);
    ctx->pc = 0x6FB294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB290u;
    // 0x6fb294: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FB2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FB2B8u, 0x6FB290u, 0x6FB298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB298u;
label_6fb298:
    // 0x6fb298: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6fb298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6fb29c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x6fb29cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fb2a0: 0x0  nop
    ctx->pc = 0x6fb2a0u;
    // NOP
    // 0x6fb2a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FB2A4u;
    {
        const bool branch_taken_0x6fb2a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB2A4u;
        // 0x6fb2a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb2a4) {
            ctx->pc = 0x6FB290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fb290;
        }
    }
    ctx->pc = 0x6FB2ACu;
    // 0x6fb2ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fb2acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fb2b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB2B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB2B0u;
        // 0x6fb2b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB2B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB2B8u;
}
