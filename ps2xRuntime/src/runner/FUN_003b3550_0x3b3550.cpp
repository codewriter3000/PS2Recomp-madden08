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

// Function: FUN_003b3550
// Address: 0x3b3550 - 0x3b3580
void FUN_003b3550_0x3b3550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3550_0x3b3550");
#endif

    switch (ctx->pc) {
        case 0x3b3574u: goto label_3b3574;
        default: break;
    }

    ctx->pc = 0x3b3550u;

    // 0x3b3550: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3b3550u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3b3554: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b3554u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b3558: 0x24421b18  addiu       $v0, $v0, 0x1B18
    ctx->pc = 0x3b3558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6936));
    // 0x3b355c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b355cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b3560: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3b3560u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3b3564: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B3564u;
    {
        const bool branch_taken_0x3b3564 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3564u;
        // 0x3b3568: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3564) {
            ctx->pc = 0x3B3574u;
            goto label_3b3574;
        }
    }
    ctx->pc = 0x3B356Cu;
    // 0x3b356c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3B356Cu;
    SET_GPR_U32(ctx, 31, 0x3B3574u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3B356Cu, 0x3B3574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3574u;
label_3b3574:
    // 0x3b3574: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b3578: 0x3e00008  jr          $ra
    ctx->pc = 0x3B3578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B357Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3578u;
        // 0x3b357c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3580u;
}
