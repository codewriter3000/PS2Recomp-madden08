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

// Function: FUN_0058c828
// Address: 0x58c828 - 0x58c850
void FUN_0058c828_0x58c828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c828_0x58c828");
#endif

    switch (ctx->pc) {
        case 0x58c844u: goto label_58c844;
        default: break;
    }

    ctx->pc = 0x58c828u;

    // 0x58c828: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58c828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58c82c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58c82cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58c830: 0x24422800  addiu       $v0, $v0, 0x2800
    ctx->pc = 0x58c830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10240));
    // 0x58c834: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c834u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c838: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x58c838u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x58c83c: 0xc16314c  jal         func_58C530
    ctx->pc = 0x58C83Cu;
    SET_GPR_U32(ctx, 31, 0x58C844u);
    ctx->pc = 0x58C840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C83Cu;
    // 0x58c840: 0xa0850000  sb          $a1, 0x0($a0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C530u, 0x58C83Cu, 0x58C844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C844u;
label_58c844:
    // 0x58c844: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c848: 0x3e00008  jr          $ra
    ctx->pc = 0x58C848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C848u;
        // 0x58c84c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C850u;
}
