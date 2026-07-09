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

// Function: FUN_00328dc8
// Address: 0x328dc8 - 0x328df8
void FUN_00328dc8_0x328dc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00328dc8_0x328dc8");
#endif

    switch (ctx->pc) {
        case 0x328decu: goto label_328dec;
        default: break;
    }

    ctx->pc = 0x328dc8u;

    // 0x328dc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x328dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x328dcc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x328dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x328dd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x328dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x328dd4: 0x244275e8  addiu       $v0, $v0, 0x75E8
    ctx->pc = 0x328dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30184));
    // 0x328dd8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x328dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x328ddc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x328DDCu;
    {
        const bool branch_taken_0x328ddc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x328DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328DDCu;
        // 0x328de0: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328ddc) {
            ctx->pc = 0x328DECu;
            goto label_328dec;
        }
    }
    ctx->pc = 0x328DE4u;
    // 0x328de4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x328DE4u;
    SET_GPR_U32(ctx, 31, 0x328DECu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x328DE4u, 0x328DECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328DECu;
label_328dec:
    // 0x328dec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328decu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x328df0: 0x3e00008  jr          $ra
    ctx->pc = 0x328DF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328DF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328DF0u;
        // 0x328df4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x328DF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328DF8u;
}
