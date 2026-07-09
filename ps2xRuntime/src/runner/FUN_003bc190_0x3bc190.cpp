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

// Function: FUN_003bc190
// Address: 0x3bc190 - 0x3bc1b0
void FUN_003bc190_0x3bc190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc190_0x3bc190");
#endif

    switch (ctx->pc) {
        case 0x3bc1a4u: goto label_3bc1a4;
        default: break;
    }

    ctx->pc = 0x3bc190u;

    // 0x3bc190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bc190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bc194: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bc194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bc198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc19c: 0xc0ed846  jal         func_3B6118
    ctx->pc = 0x3BC19Cu;
    SET_GPR_U32(ctx, 31, 0x3BC1A4u);
    ctx->pc = 0x3BC1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC19Cu;
    // 0x3bc1a0: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6118u, 0x3BC19Cu, 0x3BC1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC1A4u;
label_3bc1a4:
    // 0x3bc1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC1A8u;
        // 0x3bc1ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC1B0u;
}
