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

// Function: FUN_0066ecc8
// Address: 0x66ecc8 - 0x66ece8
void FUN_0066ecc8_0x66ecc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066ecc8_0x66ecc8");
#endif

    switch (ctx->pc) {
        case 0x66ecdcu: goto label_66ecdc;
        default: break;
    }

    ctx->pc = 0x66ecc8u;

    // 0x66ecc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66ecc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66eccc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x66ecccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ecd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66ecd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66ecd4: 0xc1fdd5c  jal         func_7F7570
    ctx->pc = 0x66ECD4u;
    SET_GPR_U32(ctx, 31, 0x66ECDCu);
    ctx->pc = 0x66ECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66ECD4u;
    // 0x66ecd8: 0xaf82a4e8  sw          $v0, -0x5B18($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943976), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7570u, 0x66ECD4u, 0x66ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66ECDCu;
label_66ecdc:
    // 0x66ecdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66ecdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66ece0: 0x3e00008  jr          $ra
    ctx->pc = 0x66ECE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66ECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66ECE0u;
        // 0x66ece4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66ECE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66ECE8u;
}
