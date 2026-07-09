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

// Function: FUN_003a49a8
// Address: 0x3a49a8 - 0x3a49d0
void FUN_003a49a8_0x3a49a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a49a8_0x3a49a8");
#endif

    switch (ctx->pc) {
        case 0x3a49c4u: goto label_3a49c4;
        default: break;
    }

    ctx->pc = 0x3a49a8u;

    // 0x3a49a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a49a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a49ac: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3a49acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3a49b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3a49b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3a49b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a49b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a49b8: 0xaf824170  sw          $v0, 0x4170($gp)
    ctx->pc = 0x3a49b8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16752), GPR_U32(ctx, 2));
    // 0x3a49bc: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3A49BCu;
    SET_GPR_U32(ctx, 31, 0x3A49C4u);
    ctx->pc = 0x3A49C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A49BCu;
    // 0x3a49c0: 0x24a56c18  addiu       $a1, $a1, 0x6C18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3A49BCu, 0x3A49C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A49C4u;
label_3a49c4:
    // 0x3a49c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a49c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a49c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A49C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A49CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A49C8u;
        // 0x3a49cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A49C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A49D0u;
}
