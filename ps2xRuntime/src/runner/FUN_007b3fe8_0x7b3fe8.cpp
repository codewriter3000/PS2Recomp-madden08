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

// Function: FUN_007b3fe8
// Address: 0x7b3fe8 - 0x7b4018
void FUN_007b3fe8_0x7b3fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b3fe8_0x7b3fe8");
#endif

    switch (ctx->pc) {
        case 0x7b4004u: goto label_7b4004;
        default: break;
    }

    ctx->pc = 0x7b3fe8u;

    // 0x7b3fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b3fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7b3fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b3fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b3ff0: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x7b3ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x7b3ff4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B3FF4u;
    {
        const bool branch_taken_0x7b3ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B3FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B3FF4u;
        // 0x7b3ff8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b3ff4) {
            ctx->pc = 0x7B4008u;
            goto label_7b4008;
        }
    }
    ctx->pc = 0x7B3FFCu;
    // 0x7b3ffc: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7B3FFCu;
    SET_GPR_U32(ctx, 31, 0x7B4004u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7B3FFCu, 0x7B4004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B4004u;
label_7b4004:
    // 0x7b4004: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7b4004u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b4008:
    // 0x7b4008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b4008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b400c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7b400cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b4010: 0x3e00008  jr          $ra
    ctx->pc = 0x7B4010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B4014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B4010u;
        // 0x7b4014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B4010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B4018u;
}
