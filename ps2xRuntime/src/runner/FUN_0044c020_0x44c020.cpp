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

// Function: FUN_0044c020
// Address: 0x44c020 - 0x44c050
void FUN_0044c020_0x44c020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c020_0x44c020");
#endif

    switch (ctx->pc) {
        case 0x44c044u: goto label_44c044;
        default: break;
    }

    ctx->pc = 0x44c020u;

    // 0x44c020: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44c020u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44c024: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c024u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44c028: 0x2442fb78  addiu       $v0, $v0, -0x488
    ctx->pc = 0x44c028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966136));
    // 0x44c02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44c02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44c030: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44c030u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44c034: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44C034u;
    {
        const bool branch_taken_0x44c034 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C034u;
        // 0x44c038: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c034) {
            ctx->pc = 0x44C044u;
            goto label_44c044;
        }
    }
    ctx->pc = 0x44C03Cu;
    // 0x44c03c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44C03Cu;
    SET_GPR_U32(ctx, 31, 0x44C044u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44C03Cu, 0x44C044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C044u;
label_44c044:
    // 0x44c044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44c048: 0x3e00008  jr          $ra
    ctx->pc = 0x44C048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C048u;
        // 0x44c04c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C050u;
}
