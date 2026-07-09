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

// Function: FUN_0066e970
// Address: 0x66e970 - 0x66e990
void FUN_0066e970_0x66e970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066e970_0x66e970");
#endif

    switch (ctx->pc) {
        case 0x66e984u: goto label_66e984;
        default: break;
    }

    ctx->pc = 0x66e970u;

    // 0x66e970: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66e974: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x66e974u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x66e978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66e978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66e97c: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66E97Cu;
    SET_GPR_U32(ctx, 31, 0x66E984u);
    ctx->pc = 0x66E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66E97Cu;
    // 0x66e980: 0x34845453  ori         $a0, $a0, 0x5453 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21587);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66E97Cu, 0x66E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66E984u;
label_66e984:
    // 0x66e984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66e984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66e988: 0x3e00008  jr          $ra
    ctx->pc = 0x66E988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66E98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66E988u;
        // 0x66e98c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66E988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66E990u;
}
