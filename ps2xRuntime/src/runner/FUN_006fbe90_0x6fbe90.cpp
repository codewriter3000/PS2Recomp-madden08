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

// Function: FUN_006fbe90
// Address: 0x6fbe90 - 0x6fbed8
void FUN_006fbe90_0x6fbe90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbe90_0x6fbe90");
#endif

    switch (ctx->pc) {
        case 0x6fbea0u: goto label_6fbea0;
        case 0x6fbeb8u: goto label_6fbeb8;
        default: break;
    }

    ctx->pc = 0x6fbe90u;

    // 0x6fbe90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fbe90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fbe94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbe94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbe98: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6FBE98u;
    SET_GPR_U32(ctx, 31, 0x6FBEA0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6FBE98u, 0x6FBEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBEA0u;
label_6fbea0:
    // 0x6fbea0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6fbea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fbea4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6fbea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fbea8: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FBEA8u;
    {
        const bool branch_taken_0x6fbea8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FBEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBEA8u;
        // 0x6fbeac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbea8) {
            ctx->pc = 0x6FBECCu;
            goto label_6fbecc;
        }
    }
    ctx->pc = 0x6FBEB0u;
    // 0x6fbeb0: 0xc1bf01c  jal         func_6FC070
    ctx->pc = 0x6FBEB0u;
    SET_GPR_U32(ctx, 31, 0x6FBEB8u);
    ctx->pc = 0x6FC070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FC070u, 0x6FBEB0u, 0x6FBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBEB8u;
label_6fbeb8:
    // 0x6fbeb8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6fbeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6fbebc: 0x8c838254  lw          $v1, -0x7DAC($a0)
    ctx->pc = 0x6fbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x938254u));
    // 0x6fbec0: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FBEC0u;
    {
        const bool branch_taken_0x6fbec0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FBEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBEC0u;
        // 0x6fbec4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbec0) {
            ctx->pc = 0x6FBECCu;
            goto label_6fbecc;
        }
    }
    ctx->pc = 0x6FBEC8u;
    // 0x6fbec8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6fbec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6fbecc:
    // 0x6fbecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbeccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbed0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBED0u;
        // 0x6fbed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBED8u;
}
