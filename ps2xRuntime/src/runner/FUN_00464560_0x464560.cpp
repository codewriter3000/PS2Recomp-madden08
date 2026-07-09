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

// Function: FUN_00464560
// Address: 0x464560 - 0x464590
void FUN_00464560_0x464560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00464560_0x464560");
#endif

    switch (ctx->pc) {
        case 0x464584u: goto label_464584;
        default: break;
    }

    ctx->pc = 0x464560u;

    // 0x464560: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x464560u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x464564: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x464564u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x464568: 0x24426828  addiu       $v0, $v0, 0x6828
    ctx->pc = 0x464568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26664));
    // 0x46456c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x464570: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x464570u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x464574: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x464574u;
    {
        const bool branch_taken_0x464574 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x464578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464574u;
        // 0x464578: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x464574) {
            ctx->pc = 0x464584u;
            goto label_464584;
        }
    }
    ctx->pc = 0x46457Cu;
    // 0x46457c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x46457Cu;
    SET_GPR_U32(ctx, 31, 0x464584u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x46457Cu, 0x464584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x464584u;
label_464584:
    // 0x464584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x464584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x464588: 0x3e00008  jr          $ra
    ctx->pc = 0x464588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46458Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x464588u;
        // 0x46458c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x464588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x464590u;
}
