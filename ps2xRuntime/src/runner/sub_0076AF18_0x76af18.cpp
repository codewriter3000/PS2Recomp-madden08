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

// Function: sub_0076AF18
// Address: 0x76af18 - 0x76af50
void sub_0076AF18_0x76af18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076AF18_0x76af18");
#endif

    switch (ctx->pc) {
        case 0x76af28u: goto label_76af28;
        default: break;
    }

    ctx->pc = 0x76af18u;

    // 0x76af18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x76af18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76af1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76af1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76af20: 0xc2065d6  jal         func_819758
    ctx->pc = 0x76AF20u;
    SET_GPR_U32(ctx, 31, 0x76AF28u);
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x76AF20u, 0x76AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76AF28u;
label_76af28:
    // 0x76af28: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x76af28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x76af2c: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x76AF2Cu;
    {
        const bool branch_taken_0x76af2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76af2c) {
            ctx->pc = 0x76AF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76AF2Cu;
            // 0x76af30: 0xa380d26d  sb          $zero, -0x2D93($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294955629), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76AF3Cu;
            goto label_76af3c;
        }
    }
    ctx->pc = 0x76AF34u;
    // 0x76af34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x76af34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76af38: 0xa382d26d  sb          $v0, -0x2D93($gp)
    ctx->pc = 0x76af38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955629), (uint8_t)GPR_U32(ctx, 2));
label_76af3c:
    // 0x76af3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76af3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76af40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x76af40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76af44: 0x3e00008  jr          $ra
    ctx->pc = 0x76AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76AF44u;
        // 0x76af48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76AF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76AF4Cu;
    // 0x76af4c: 0x0  nop
    ctx->pc = 0x76af4cu;
    // NOP
}
