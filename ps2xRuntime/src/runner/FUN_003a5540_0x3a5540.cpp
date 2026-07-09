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

// Function: FUN_003a5540
// Address: 0x3a5540 - 0x3a5570
void FUN_003a5540_0x3a5540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a5540_0x3a5540");
#endif

    switch (ctx->pc) {
        case 0x3a5564u: goto label_3a5564;
        default: break;
    }

    ctx->pc = 0x3a5540u;

    // 0x3a5540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a5540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a5544: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a5544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a5548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a5548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a554c: 0x2442f0f8  addiu       $v0, $v0, -0xF08
    ctx->pc = 0x3a554cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963448));
    // 0x3a5550: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3a5550u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3a5554: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5554u;
    {
        const bool branch_taken_0x3a5554 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5554u;
        // 0x3a5558: 0xac820100  sw          $v0, 0x100($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5554) {
            ctx->pc = 0x3A5564u;
            goto label_3a5564;
        }
    }
    ctx->pc = 0x3A555Cu;
    // 0x3a555c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A555Cu;
    SET_GPR_U32(ctx, 31, 0x3A5564u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A555Cu, 0x3A5564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5564u;
label_3a5564:
    // 0x3a5564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a5568: 0x3e00008  jr          $ra
    ctx->pc = 0x3A5568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5568u;
        // 0x3a556c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A5568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5570u;
}
