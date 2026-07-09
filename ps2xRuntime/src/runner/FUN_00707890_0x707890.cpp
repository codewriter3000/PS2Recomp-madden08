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

// Function: FUN_00707890
// Address: 0x707890 - 0x7078d0
void FUN_00707890_0x707890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00707890_0x707890");
#endif

    switch (ctx->pc) {
        case 0x7078a8u: goto label_7078a8;
        case 0x7078b0u: goto label_7078b0;
        case 0x7078b8u: goto label_7078b8;
        default: break;
    }

    ctx->pc = 0x707890u;

    // 0x707890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x707890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x707894: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x707894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x707898: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70789c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70789Cu;
    {
        const bool branch_taken_0x70789c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7078A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70789Cu;
        // 0x7078a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70789c) {
            ctx->pc = 0x7078B0u;
            goto label_7078b0;
        }
    }
    ctx->pc = 0x7078A4u;
    // 0x7078a4: 0x0  nop
    ctx->pc = 0x7078a4u;
    // NOP
label_7078a8:
    // 0x7078a8: 0xc1f2c42  jal         func_7CB108
    ctx->pc = 0x7078A8u;
    SET_GPR_U32(ctx, 31, 0x7078B0u);
    ctx->pc = 0x7CB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CB108u, 0x7078A8u, 0x7078B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7078B0u;
label_7078b0:
    // 0x7078b0: 0xc1c212a  jal         func_7084A8
    ctx->pc = 0x7078B0u;
    SET_GPR_U32(ctx, 31, 0x7078B8u);
    ctx->pc = 0x7078B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7078B0u;
    // 0x7078b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7084A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7084A8u, 0x7078B0u, 0x7078B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7078B8u;
label_7078b8:
    // 0x7078b8: 0x0  nop
    ctx->pc = 0x7078b8u;
    // NOP
    // 0x7078bc: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7078BCu;
    {
        const bool branch_taken_0x7078bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7078C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7078BCu;
        // 0x7078c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7078bc) {
            ctx->pc = 0x7078A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7078a8;
        }
    }
    ctx->pc = 0x7078C4u;
    // 0x7078c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7078c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7078c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7078C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7078CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7078C8u;
        // 0x7078cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7078C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7078D0u;
}
