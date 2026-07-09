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

// Function: FUN_00558968
// Address: 0x558968 - 0x558990
void FUN_00558968_0x558968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00558968_0x558968");
#endif

    ctx->pc = 0x558968u;

    // 0x558968: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x558968u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x55896c: 0x2444c678  addiu       $a0, $v0, -0x3988
    ctx->pc = 0x55896cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    // 0x558970: 0x8c830754  lw          $v1, 0x754($a0)
    ctx->pc = 0x558970u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91CDCCu));
    // 0x558974: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x558974u;
    {
        const bool branch_taken_0x558974 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x558974) {
            ctx->pc = 0x558988u;
            goto label_558988;
        }
    }
    ctx->pc = 0x55897Cu;
    // 0x55897c: 0x9082075e  lbu         $v0, 0x75E($a0)
    ctx->pc = 0x55897cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1886)));
    // 0x558980: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x558980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x558984: 0xa082075e  sb          $v0, 0x75E($a0)
    ctx->pc = 0x558984u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1886), (uint8_t)GPR_U32(ctx, 2));
label_558988:
    // 0x558988: 0x3e00008  jr          $ra
    ctx->pc = 0x558988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55898Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558988u;
        // 0x55898c: 0x8082075e  lb          $v0, 0x75E($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 1886)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558990u;
}
