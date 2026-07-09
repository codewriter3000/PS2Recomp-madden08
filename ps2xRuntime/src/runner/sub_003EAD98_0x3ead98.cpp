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

// Function: sub_003EAD98
// Address: 0x3ead98 - 0x3eadb8
void sub_003EAD98_0x3ead98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EAD98_0x3ead98");
#endif

    switch (ctx->pc) {
        case 0x3eada8u: goto label_3eada8;
        default: break;
    }

    ctx->pc = 0x3ead98u;

    // 0x3ead98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ead98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3ead9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ead9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3eada0: 0xc101d3c  jal         func_4074F0
    ctx->pc = 0x3EADA0u;
    SET_GPR_U32(ctx, 31, 0x3EADA8u);
    ctx->pc = 0x3EADA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EADA0u;
    // 0x3eada4: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4074F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4074F0u, 0x3EADA0u, 0x3EADA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EADA8u;
label_3eada8:
    // 0x3eada8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3eada8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3eadac: 0x3e00008  jr          $ra
    ctx->pc = 0x3EADACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EADB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EADACu;
        // 0x3eadb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EADACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EADB4u;
    // 0x3eadb4: 0x0  nop
    ctx->pc = 0x3eadb4u;
    // NOP
}
